// Function: NightVisionLevel
// Signature: public int NightVisionLevel(Player p) { }
// Resolved:  0x010AE6BC (via va)
// Source:    RVA 0x10AE6BC, Offset 0x10AA6BC, VA 0x10AE6BC

int32_t Cordon.Domain.GameWorld$$NightVisionLevel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x21
  int32_t v5; // w19
  Cordon_Domain_Bag_o *bag; // x8
  int32_t v8; // w0
  _BOOL8 v9; // x0
  Il2CppObject *current; // x22
  _BOOL8 IsNullOrEmpty; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  _BOOL8 v14; // x0
  _BOOL8 v15; // x0
  int32_t v16; // w22
  long double v17; // q0
  System_Collections_Generic_List_Enumerator_T__o v18; // [xsp+0h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+20h] [xbp-70h] BYREF

  v4 = this;
  if ( (byte_20773D6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_6780);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8127);
    byte_20773D6 = 1;
  }
  memset(&v20, 0, sizeof(v20));
  value = nullptr;
  if ( p == nullptr || p->fields.health <= 0.0 || p->fields.starterSelectionPending )
    return 0;
  bag = p->fields.bag;
  if ( bag == nullptr || (this = (Cordon_Domain_GameWorld_o *)bag->fields.items) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v18,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
  v20 = v18;
  v8 = 0;
  v18.fields._list = nullptr;
  *(_QWORD *)&v18.fields._index = &v20;
LABEL_11:
  v5 = v8;
  while ( 1 )
  {
    v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v20,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    if ( !v9 )
      break;
    current = v20.fields._current;
    if ( v20.fields._current == nullptr )
      sub_CB6D80(v9);
    if ( LODWORD(v20.fields._current[2].klass) == 1 )
    {
      IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)v20.fields._current[5].klass, nullptr);
      if ( IsNullOrEmpty )
      {
        Catalog = v4->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(IsNullOrEmpty);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        v14 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                Items,
                (Il2CppObject *)current[1].monitor,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( v14 )
        {
          if ( value == nullptr )
            sub_CB6D80(v14);
          v15 = System.String$$op_Equality(
                  (System_String_o *)value[2].monitor,
                  (System_String_o *)StringLiteral_6780,
                  nullptr);
          if ( v15 )
          {
            v15 = System.String$$op_Equality((System_String_o *)current[1].klass, p->fields.armor, nullptr);
            if ( v15 )
              goto LABEL_25;
          }
          if ( value == nullptr )
            sub_CB6D80(v15);
          if ( System.String$$op_Equality(
                 (System_String_o *)value[2].monitor,
                 (System_String_o *)StringLiteral_8127,
                 nullptr)
            && System.String$$op_Equality((System_String_o *)current[1].klass, p->fields.helmet, nullptr) )
          {
LABEL_25:
            v16 = Cordon.Domain.NightVisionRules$$Level(
                    (Cordon_Domain_ItemDef_o *)value,
                    *(float *)&current[5].monitor,
                    (System_String_array *)current[7].monitor,
                    nullptr);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v17);
            v8 = System.Math$$Max_27420712(v5, v16, nullptr);
            goto LABEL_11;
          }
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v20,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  return v5;
}

