// Function: DetectorMultiplier
// Signature: private float DetectorMultiplier(Player p) { }
// Resolved:  0x00FB5FC0 (via va)
// Source:    RVA 0xFB5FC0, Offset 0xFB1FC0, VA 0xFB5FC0

float Cordon.Domain.GameWorld$$DetectorMultiplier(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_ItemDef_o *v5; // x0
  Cordon_Domain_ItemDef_o *v6; // x21
  long double v7; // q0
  float detectorMultiplier; // s8
  Cordon_Domain_Bag_o *bag; // x8
  float v11; // s0
  float v12; // s8
  _BOOL8 v13; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v16; // x0
  Il2CppObject *v17; // x20
  long double v18; // q0
  float v19; // s9
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+20h] [xbp-70h] BYREF

  v4 = this;
  if ( (byte_20773A9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7582);
    byte_20773A9 = 1;
  }
  memset(&v21, 0, sizeof(v21));
  if ( p == nullptr )
    goto LABEL_28;
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.detector, v4->fields.Catalog, nullptr);
  if ( v5 != nullptr )
  {
    v6 = v5;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          v5->fields.slot,
                                          (System_String_o *)StringLiteral_7582,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      detectorMultiplier = v6->fields.detectorMultiplier;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v7);
      return System.Math$$Max_27420736(1.0, detectorMultiplier, nullptr);
    }
  }
  else
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          nullptr,
                                          (System_String_o *)StringLiteral_7582,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      goto LABEL_28;
  }
  bag = p->fields.bag;
  if ( bag == nullptr || (this = (Cordon_Domain_GameWorld_o *)bag->fields.items) == nullptr )
LABEL_28:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v20,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
  v21 = v20;
  v11 = 1.0;
  v20.fields._list = nullptr;
  *(_QWORD *)&v20.fields._index = &v21;
LABEL_13:
  v12 = v11;
  while ( 1 )
  {
    v13 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v21,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    if ( !v13 )
      break;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v13);
    if ( v21.fields._current == nullptr )
      sub_CB6D80(v13);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
    if ( Items == nullptr )
      sub_CB6D80(0);
    v16 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            Items,
            (Il2CppObject *)v21.fields._current[1].monitor,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    v17 = v16;
    if ( v16 == nullptr )
      sub_CB6D80(0);
    if ( System.String$$op_Equality((System_String_o *)v16[2].monitor, (System_String_o *)StringLiteral_7582, nullptr) )
    {
      v19 = *(float *)&v17[5].klass;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v18);
      v11 = System.Math$$Max_27420736(v12, v19, nullptr);
      goto LABEL_13;
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v21,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  return v12;
}

