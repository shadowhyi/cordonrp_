// Function: ToggleArtifact
// Signature: private Result ToggleArtifact(Player p, string instance) { }
// Resolved:  0x010ABCF8 (via va)
// Source:    RVA 0x10ABCF8, Offset 0x10A7CF8, VA 0x10ABCF8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ToggleArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  __int64 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x4
  __int64 v11; // x0
  unsigned __int64 v12; // x22
  System_String_array *artifactBelt; // x8
  const MethodInfo *v14; // x2
  System_String_o *v15; // x0
  const MethodInfo *v16; // x4
  int v17; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_20773AC & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1136);
    sub_CB6B1C(&StringLiteral_13115);
    sub_CB6B1C(&StringLiteral_6953);
    byte_20773AC = 1;
  }
  v17 = 0;
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, p, (const MethodInfo *)instance);
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( (Cordon.Domain.EquipmentRules$$Index(p->fields.artifactBelt, instance, nullptr) & 0x80000000) == 0 )
    return Cordon.Domain.GameWorld$$ChangeBelt(this, p, instance, (System_String_o *)StringLiteral_1136, v9);
  v11 = Cordon.Domain.GameWorld$$BeltCapacity(this, p, v8);
  if ( (int)v11 < 1 )
  {
    LODWORD(v12) = 0;
LABEL_14:
    v17 = v12;
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6953,
             (System_String_o *)StringLiteral_13115,
             nullptr);
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      artifactBelt = p->fields.artifactBelt;
      if ( artifactBelt == nullptr )
      {
        v17 = v12;
        sub_CB6D80(v11);
      }
      if ( v12 >= LODWORD(artifactBelt->max_length) )
      {
        v17 = v12;
        sub_CB6D88(v11);
      }
      if ( System.String$$IsNullOrEmpty(artifactBelt->m_Items[v12], nullptr) )
        break;
      ++v12;
      v11 = Cordon.Domain.GameWorld$$BeltCapacity(this, p, v14);
      if ( (__int64)v12 >= (int)v11 )
        goto LABEL_14;
    }
    v17 = v12;
    v15 = System.Int32$$ToString((int32_t)&v17, nullptr);
    return Cordon.Domain.GameWorld$$ChangeBelt(this, p, instance, v15, v16);
  }
}

