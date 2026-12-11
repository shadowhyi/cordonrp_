// Function: WriteFlash
// Signature: private Result WriteFlash(Player p, string instance, string entry) { }
// Resolved:  0x00FB654C (via va)
// Source:    RVA 0xFB654C, Offset 0xFB254C, VA 0xFB654C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$WriteFlash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        System_String_o *entry,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass72_0_o *v9; // x23
  __int64 IsFlash; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v13; // x24
  const MethodInfo *v14; // x1
  Il2CppObject *v15; // x23
  long double v16; // q0
  long double v17; // q0
  Il2CppClass *klass; // x8
  Il2CppObject *v19; // x22
  Il2CppClass *v20; // x8
  __int64 *v21; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v24; // x2
  __int64 *v25; // x8
  __int64 *v26; // x9
  System_String_array *v27; // x24
  float v28; // s0
  Cordon_Domain_Catalog_o *v29; // x8
  float v30; // s8
  Cordon_Domain_Bag_o *v31; // x9
  __int64 v32; // x1
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  int namespaze; // [xsp+4h] [xbp-5Ch] BYREF
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  if ( (byte_2076FC8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass72_0.<WriteFlash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass72_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_12702);
    sub_CB6B1C(&StringLiteral_7278);
    sub_CB6B1C(&StringLiteral_14767);
    sub_CB6B1C(&StringLiteral_12786);
    sub_CB6B1C(&StringLiteral_13194);
    sub_CB6B1C(&StringLiteral_12920);
    sub_CB6B1C(&StringLiteral_10438);
    sub_CB6B1C(&StringLiteral_12642);
    sub_CB6B1C(&StringLiteral_7924);
    sub_CB6B1C(&StringLiteral_6679);
    byte_2076FC8 = 1;
  }
  value = nullptr;
  namespaze = 0;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass72_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass72_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass72_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_45;
  v9->fields.instance = instance;
  sub_CB6AC8(&v9->fields, instance);
  if ( p == nullptr )
    goto LABEL_45;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_45;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsFlash = System.Predicate<object>$$.ctor(
              v13,
              v9,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass72_0.<WriteFlash>b__0()`,
              0);
  if ( items == nullptr )
    goto LABEL_45;
  v15 = System.Collections.Generic.List<object>$$Find(
          items,
          v13,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  IsFlash = Cordon.Domain.GameWorld$$IsFlash((Cordon_Domain_Stack_o *)v15, v14);
  if ( (IsFlash & 1) == 0 )
  {
    v21 = &StringLiteral_13194;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7924, (System_String_o *)*v21, nullptr);
  }
  if ( v15 == nullptr )
    goto LABEL_45;
  v19 = v15 + 4;
  klass = v15[4].klass;
  if ( klass == nullptr )
    goto LABEL_45;
  if ( klass->_1.namespaze != nullptr )
  {
LABEL_18:
    v21 = &StringLiteral_12702;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7924, (System_String_o *)*v21, nullptr);
  }
  IsFlash = (__int64)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  v20 = v15[3].klass;
  if ( v20 == nullptr )
    goto LABEL_45;
  if ( v20->_1.namespaze != nullptr || v15[3].monitor != nullptr )
    goto LABEL_18;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_45;
  IsFlash = (__int64)Catalog->fields.Items;
  if ( IsFlash == 0 )
    goto LABEL_45;
  IsFlash = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)IsFlash,
              (Il2CppObject *)StringLiteral_7591,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( (IsFlash & 1) == 0 )
  {
LABEL_28:
    v25 = &StringLiteral_7924;
    v26 = &StringLiteral_12786;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  if ( value == nullptr )
    goto LABEL_45;
  if ( HIDWORD(value[16].klass) != 1 || LOBYTE(value[14].monitor) != 0 || BYTE1(value[14].monitor) != 0 )
    goto LABEL_28;
  v27 = Cordon.Domain.GameWorld$$KnownCodex(this, p, v24);
  if ( System.String$$op_Inequality(entry, (System_String_o *)StringLiteral_6679, nullptr)
    && !System.Linq.Enumerable$$Contains<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v27,
          (Il2CppObject *)entry,
          (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
  {
    v25 = &StringLiteral_7278;
    v26 = &StringLiteral_12642;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  v28 = Cordon.Domain.Inventory$$Weight(p->fields.bag, this->fields.Catalog, nullptr);
  v29 = this->fields.Catalog;
  if ( v29 == nullptr )
    goto LABEL_45;
  IsFlash = (__int64)v29->fields.Items;
  if ( IsFlash == 0 )
    goto LABEL_45;
  v30 = v28;
  IsFlash = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                       (System_Collections_Generic_Dictionary_object__object__o *)IsFlash,
                       (Il2CppObject *)v15[1].monitor,
                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( IsFlash == 0 )
    goto LABEL_45;
  if ( value == nullptr )
    goto LABEL_45;
  v31 = p->fields.bag;
  if ( v31 == nullptr )
    goto LABEL_45;
  if ( (float)((float)(v30 - *(float *)(IsFlash + 236)) + *((float *)&value[14].monitor + 1)) > (float)(v31->fields.maxWeight + 0.0001f) )
  {
    v25 = &StringLiteral_10438;
    v26 = &StringLiteral_12920;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  v32 = StringLiteral_7591;
  v15[1].monitor = (void *)StringLiteral_7591;
  sub_CB6AC8(&v15[1].monitor, v32);
  if ( !System.String$$op_Equality(entry, (System_String_o *)StringLiteral_6679, nullptr) )
  {
    IsFlash = sub_CB6BC4(`string[]_TypeInfo`, 1);
    if ( IsFlash == 0 )
      goto LABEL_45;
    v27 = (System_String_array *)IsFlash;
    sub_BBE6BC(IsFlash, 0, entry);
  }
  v19->klass = (Il2CppClass *)v27;
  sub_CB6AC8(&v15[4], v27);
  if ( v19->klass == nullptr )
LABEL_45:
    sub_CB6D80(IsFlash);
  namespaze = (int)v19->klass->_1.namespaze;
  v33 = System.Int32$$ToString((int32_t)&namespaze, nullptr);
  v34 = System.String$$Concat((System_String_o *)StringLiteral_14767, v33, nullptr);
  return Cordon.Domain.Result$$Good(v34, nullptr);
}

