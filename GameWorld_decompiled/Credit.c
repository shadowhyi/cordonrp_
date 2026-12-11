// Function: Credit
// Signature: private void Credit(Player p, string kind, string target, int amount = 1, Npc npc) { }
// Resolved:  0x010332C8 (via va)
// Source:    RVA 0x10332C8, Offset 0x102F2C8, VA 0x10332C8

void Cordon.Domain.GameWorld$$Credit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        System_String_o *target,
        int32_t amount,
        Cordon_Domain_Npc_o *npc,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  Il2CppObject *current; // x25
  _BOOL8 v13; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Quests; // x0
  Cordon_Domain_QuestDef_o *v16; // x26
  const MethodInfo *v17; // x3
  __int64 v18; // x0
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  unsigned int v20; // w23
  unsigned int max_length; // w9
  Cordon_Domain_ObjectiveDef_o *v22; // x27
  long double v23; // q0
  const MethodInfo *v24; // x4
  Il2CppClass *klass; // x8
  Il2CppClass *v26; // x24
  char *v27; // x28
  int32_t count; // w27
  _DWORD *v29; // x28
  int v30; // w29
  int v31; // t1
  Cordon_Domain_Player_o *v33; // [xsp+8h] [xbp-A8h]
  Cordon_Domain_GameWorld_o *v34; // [xsp+10h] [xbp-A0h]
  System_Collections_Generic_List_Enumerator_T__o v35; // [xsp+18h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v36; // [xsp+30h] [xbp-80h] BYREF

  v34 = this;
  if ( (byte_207731E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<QuestProgress>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_6748);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_8482);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207731E = 1;
  }
  memset(&v36, 0, sizeof(v36));
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)p->fields.quests, v33 = p, this == nullptr) )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v35,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<QuestProgress>.GetEnumerator());
  v36 = v35;
  v35.fields._list = nullptr;
  *(_QWORD *)&v35.fields._index = &v36;
  while ( 1 )
  {
    v11 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v36,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.MoveNext());
    if ( !v11 )
      break;
    current = v36.fields._current;
    if ( v36.fields._current == nullptr )
      sub_CB6D80(v11);
    v13 = System.String$$op_Inequality(
            (System_String_o *)v36.fields._current[1].monitor,
            (System_String_o *)StringLiteral_6588,
            nullptr);
    if ( !v13 )
    {
      Catalog = v34->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v13);
      Quests = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Quests;
      if ( Quests == nullptr )
        sub_CB6D80(0);
      v16 = (Cordon_Domain_QuestDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                          Quests,
                                          (Il2CppObject *)current[1].klass,
                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Item());
      v18 = Cordon.Domain.GameWorld$$CareerMember(v34, v33, v16, v17);
      if ( (v18 & 1) != 0 )
      {
        if ( v16 == nullptr )
          sub_CB6D80(v18);
        objectives = v16->fields.objectives;
        if ( objectives == nullptr )
LABEL_34:
          sub_CB6D80(v18);
        v20 = 0;
        while ( 1 )
        {
          max_length = objectives->max_length;
          if ( (int)v20 >= (int)max_length )
            break;
          if ( v20 >= max_length )
            sub_CB6D88(v18);
          v22 = objectives->m_Items[v20];
          if ( v22 == nullptr )
            sub_CB6D80(v18);
          v18 = System.String$$op_Equality(v22->fields.kind, kind, nullptr);
          if ( (v18 & 1) != 0
            && (System.String$$op_Equality(v22->fields.target, target, nullptr)
             || ((v18 = System.String$$op_Equality(v22->fields.target, (System_String_o *)StringLiteral_6748, nullptr))
               & 1) != 0) )
          {
            v18 = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8482, nullptr);
            if ( (v18 & 1) == 0 )
              goto LABEL_27;
            v18 = System.String$$op_Inequality(
                    (System_String_o *)current[4].klass,
                    (System_String_o *)StringLiteral_1,
                    nullptr);
            if ( (v18 & 1) == 0 )
              goto LABEL_27;
            klass = current[2].klass;
            if ( klass == nullptr )
              sub_CB6D80(v18);
            if ( v20 >= LODWORD(klass->_1.namespaze) )
              sub_CB6D88(v18);
            if ( *((_DWORD *)&klass->_1.byval_arg.data + (int)v20) >= v22->fields.count
              || ((v18 = Cordon.Domain.GameWorld$$OperationKillAllowed(
                           v34,
                           v33,
                           (Cordon_Domain_QuestProgress_o *)current,
                           npc,
                           v24))
                & 1) != 0 )
            {
LABEL_27:
              v26 = current[2].klass;
              if ( v26 == nullptr )
                sub_CB6D80(v18);
              if ( v20 >= LODWORD(v26->_1.namespaze) )
                sub_CB6D88(v18);
              v27 = (char *)v26 + 4 * (int)v20;
              count = v22->fields.count;
              v31 = *((_DWORD *)v27 + 8);
              v29 = v27 + 32;
              v30 = v31;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v23);
              v18 = System.Math$$Min_27420944(count, v30 + amount, nullptr);
              if ( v20 >= LODWORD(v26->_1.namespaze) )
                sub_CB6D88(v18);
              *v29 = v18;
            }
          }
          objectives = v16->fields.objectives;
          ++v20;
          if ( objectives == nullptr )
            goto LABEL_34;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v36,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<QuestProgress>.Dispose());
}

