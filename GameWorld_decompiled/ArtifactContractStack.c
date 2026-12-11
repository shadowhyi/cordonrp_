// Function: ArtifactContractStack
// Signature: private Stack ArtifactContractStack(Player p, QuestDef q) { }
// Resolved:  0x0108ACE4 (via va)
// Source:    RVA 0x108ACE4, Offset 0x1086CE4, VA 0x108ACE4

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$ArtifactContractStack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x22
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Stack_o *v8; // x19
  int v9; // w26
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x4
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  Cordon_Domain_ObjectiveDef_o *v13; // x8
  Il2CppObject *current; // x23
  const MethodInfo *v15; // x2
  int32_t v16; // w0
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+20h] [xbp-70h] BYREF

  v6 = this;
  if ( (byte_207722D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    byte_207722D = 1;
  }
  memset(&v21, 0, sizeof(v21));
  if ( p == nullptr
    || (bag = p->fields.bag) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)bag->fields.items) == nullptr )
  {
    sub_CB6D80(this);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v20,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
  v8 = nullptr;
  v9 = 0x7FFFFFFF;
  v21 = v20;
  v20.fields._list = nullptr;
  *(_QWORD *)&v20.fields._index = &v21;
  while ( 1 )
  {
    v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v21,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    if ( !v10 )
      break;
    if ( q == nullptr )
      sub_CB6D80(v10);
    objectives = q->fields.objectives;
    if ( objectives == nullptr )
      sub_CB6D80(v10);
    if ( LODWORD(objectives->max_length) == 0 )
      sub_CB6D88(v10);
    v13 = objectives->m_Items[0];
    if ( v13 == nullptr )
      sub_CB6D80(v10);
    current = v21.fields._current;
    if ( Cordon.Domain.GameWorld$$ArtifactContractItem(
           v6,
           p,
           (Cordon_Domain_Stack_o *)v21.fields._current,
           v13->fields.target,
           v11) )
    {
      v16 = Cordon.Domain.GameWorld$$ReferencePrice(v6, (Cordon_Domain_Stack_o *)current, v15);
      if ( v8 == nullptr || v16 < v9 )
      {
        v9 = v16;
        v8 = (Cordon_Domain_Stack_o *)current;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v21,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  return v8;
}

