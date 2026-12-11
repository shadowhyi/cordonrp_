// Function: JournalAdaptiveAppliedChanges
// Signature: private void JournalAdaptiveAppliedChanges(long now, int[] before, string reason) { }
// Resolved:  0x0104CBA4 (via va)
// Source:    RVA 0x104CBA4, Offset 0x1048BA4, VA 0x104CBA4

void Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        System_Int32_array *before,
        System_String_o *reason,
        const MethodInfo *method)
{
  _QWORD *p_image; // x0
  const MethodInfo *v10; // x7
  long double v11; // q0
  __int64 v12; // x8
  _QWORD *v13; // x23
  unsigned __int64 v14; // x24
  char *v15; // x27
  int32_t *m_Items; // x28
  __int64 v17; // x8

  if ( (byte_2077051 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_6768);
    byte_2077051 = 1;
  }
  p_image = Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, (const MethodInfo *)now);
  if ( p_image == nullptr )
    goto LABEL_20;
  v12 = p_image[3];
  v13 = p_image;
  if ( (int)v12 >= 1 )
  {
    v14 = 0;
    v15 = (char *)(p_image + 4);
    m_Items = before->m_Items;
    while ( before != nullptr )
    {
      if ( v14 >= LODWORD(before->max_length) || v14 >= (unsigned int)v12 )
LABEL_19:
        sub_CB6D88(p_image);
      if ( m_Items[v14] != *(_DWORD *)&v15[4 * v14] )
      {
        p_image = &Cordon.Domain.AdaptiveWorldRules_TypeInfo->_1.image;
        if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v11);
          p_image = &Cordon.Domain.AdaptiveWorldRules_TypeInfo->_1.image;
        }
        v17 = *(_QWORD *)p_image[23];
        if ( v17 == 0 )
          break;
        if ( v14 >= *(unsigned int *)(v17 + 24)
          || v14 >= LODWORD(before->max_length)
          || v14 >= *((unsigned int *)v13 + 6) )
        {
          goto LABEL_19;
        }
        Cordon.Domain.GameWorld$$AdaptiveJournal(
          this,
          now,
          *(System_String_o **)(v17 + 8 * v14 + 32),
          (System_String_o *)StringLiteral_6768,
          m_Items[v14],
          *(_DWORD *)&v15[4 * v14],
          reason,
          v10);
      }
      LODWORD(v12) = *((_DWORD *)v13 + 6);
      if ( (__int64)++v14 >= (int)v12 )
        return;
    }
LABEL_20:
    sub_CB6D80(p_image);
  }
}

