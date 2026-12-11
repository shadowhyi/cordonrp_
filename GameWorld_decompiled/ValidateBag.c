// Function: ValidateBag
// Signature: private void ValidateBag(Bag bag, HashSet<string> ids, float allowedExcess = 0, int allowedSlots = 0, int maxSlots = 100, float maxWeight = 500) { }
// Resolved:  0x0100E818 (via va)
// Source:    RVA 0x100E818, Offset 0x100A818, VA 0x100E818

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$ValidateBag(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_Collections_Generic_HashSet_string__o *ids,
        float allowedExcess,
        int32_t allowedSlots,
        int32_t maxSlots,
        float maxWeight,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v14; // x20
  System_Collections_Generic_List_Stack__o *items; // x8
  __int64 v16; // x9
  float v17; // s10
  float v18; // s0
  _BOOL8 v19; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x22
  System_Collections_Generic_Dictionary_object__object__o *v22; // x0
  _BOOL8 v23; // x0
  int klass; // w8
  _BOOL8 IsNullOrEmpty; // x0
  long double v26; // q0
  unsigned int monitor; // s10
  float v28; // s0
  int32_t klass_high; // w23
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  __int64 v32; // x0
  Il2CppClass *v33; // x23
  System_Func_TSource__bool__o *v34; // x24
  _BOOL8 v35; // x0
  const MethodInfo *v36; // x2
  Il2CppClass *v37; // x8
  long double v38; // q0
  Il2CppObject *v39; // x23
  const MethodInfo *v40; // x2
  int v41; // w23
  __int64 v42; // x0
  _BOOL8 v43; // x0
  Cordon_Domain_Catalog_o *v44; // x8
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  __int64 v46; // x0
  System_InvalidOperationException_o *v47; // x21
  System_String_o *v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  System_InvalidOperationException_o *v51; // x21
  System_String_o *v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  System_InvalidOperationException_o *v55; // x21
  System_String_o *v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  System_InvalidOperationException_o *v59; // x21
  System_String_o *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  System_InvalidOperationException_o *v63; // x21
  System_String_o *v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  System_InvalidOperationException_o *v67; // x21
  System_String_o *v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  System_InvalidOperationException_o *v71; // x21
  System_String_o *v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  System_InvalidOperationException_o *v75; // x19
  void *v76; // x0
  __int64 v77; // x0
  System_String_o *v78; // x0
  __int64 v79; // x0
  Cordon_Domain_Bag_o *baga; // [xsp+8h] [xbp-C8h]
  System_Collections_Generic_List_Enumerator_T__o v81; // [xsp+10h] [xbp-C0h] BYREF
  Il2CppObject *v82; // [xsp+28h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v83; // [xsp+30h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+58h] [xbp-78h] BYREF

  v14 = this;
  if ( (byte_2076FE1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateBag>b__164_0()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_7591);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6798);
    byte_2076FE1 = 1;
  }
  memset(&v83, 0, sizeof(v83));
  value = nullptr;
  v82 = nullptr;
  if ( bag == nullptr )
    goto LABEL_87;
  items = bag->fields.items;
  if ( items == nullptr )
    goto LABEL_87;
  v16 = bag->fields.maxSlots;
  if ( (int)v16 > maxSlots || (int)v16 < 1 || v16 + allowedSlots < items->fields._size )
    goto LABEL_88;
  v17 = bag->fields.maxWeight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&allowedExcess);
  if ( (unsigned __int8)(LODWORD(v17) >> 23) == 255 || (v18 = bag->fields.maxWeight) < 0.0 || v18 > maxWeight )
  {
LABEL_88:
    v74 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v75 = (System_InvalidOperationException_o *)sub_CB6D70(v74);
    v76 = &StringLiteral_1976;
    goto LABEL_90;
  }
  this = (Cordon_Domain_GameWorld_o *)bag->fields.items;
  baga = bag;
  if ( this == nullptr )
LABEL_87:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v81,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
  v83 = v81;
  v81.fields._list = nullptr;
  *(_QWORD *)&v81.fields._index = &v83;
  while ( 1 )
  {
    v19 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v83,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    if ( !v19 )
      break;
    Catalog = v14->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v19);
    current = v83.fields._current;
    if ( v83.fields._current == nullptr )
      sub_CB6D80(v19);
    v22 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
    if ( v22 == nullptr )
      sub_CB6D80(0);
    v23 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            v22,
            (Il2CppObject *)v83.fields._current[1].monitor,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( !v23 )
      goto LABEL_69;
    klass = (int)current[2].klass;
    if ( klass < 1 )
      goto LABEL_69;
    if ( value == nullptr )
      sub_CB6D80(v23);
    if ( klass > SHIDWORD(value[16].klass) )
      goto LABEL_69;
    if ( (unsigned int)(LODWORD(current[2].monitor) - 10000001) < 0xFF67697E )
      goto LABEL_69;
    IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)current[1].klass, nullptr);
    if ( IsNullOrEmpty )
      goto LABEL_69;
    if ( ids == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)current[1].klass,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
      goto LABEL_69;
    monitor = (unsigned int)current[5].monitor;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v26);
    if ( (unsigned __int8)(monitor >> 23) == 255
      || (v28 = *(float *)&current[5].monitor) < 0.0
      || v28 > 1.0
      || (klass_high = HIDWORD(current[2].klass)) < 0
      || klass_high > Cordon.Domain.WeaponTreeProfiles$$Capacity(
                        (Cordon_Domain_ItemDef_o *)value,
                        (Cordon_Domain_Stack_o *)current,
                        nullptr)
      || HIDWORD(current[5].monitor) > 3
      || LODWORD(current[6].klass) > 3
      || HIDWORD(current[6].klass) >= 4 )
    {
LABEL_69:
      v50 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v51 = (System_InvalidOperationException_o *)sub_CB6D70(v50);
      v52 = (System_String_o *)sub_CB6B30(&StringLiteral_3605);
      System.InvalidOperationException$$.ctor_27416484(v51, v52, nullptr);
      v53 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
      sub_CB6C44(v51, v53);
    }
    v30 = (System_Collections_Generic_IEnumerable_TSource__o *)current[4].klass;
    if ( v30 == nullptr )
      goto LABEL_71;
    v31 = System.Linq.Enumerable$$Distinct<object>(
            v30,
            (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
    v32 = System.Linq.Enumerable$$Count<object>(
            v31,
            (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
    v33 = current[4].klass;
    if ( v33 == nullptr )
      sub_CB6D80(v32);
    if ( (_DWORD)v32 != LODWORD(v33->_1.namespaze) )
      goto LABEL_71;
    v34 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v34, v14, `Method$Cordon.Domain.GameWorld.<ValidateBag>b__164_0()`, 0);
    v35 = System.Linq.Enumerable$$Any<object>_19928772(
            (System_Collections_Generic_IEnumerable_TSource__o *)v33,
            v34,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>());
    if ( v35 )
      goto LABEL_71;
    v37 = current[4].klass;
    if ( v37 == nullptr )
      sub_CB6D80(v35);
    if ( v37->_1.namespaze != nullptr
      && System.String$$op_Inequality(
           (System_String_o *)current[1].monitor,
           (System_String_o *)StringLiteral_7591,
           nullptr) )
    {
LABEL_71:
      v58 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v59 = (System_InvalidOperationException_o *)sub_CB6D70(v58);
      v60 = (System_String_o *)sub_CB6B30(&StringLiteral_3477);
      System.InvalidOperationException$$.ctor_27416484(v59, v60, nullptr);
      v61 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
      sub_CB6C44(v59, v61);
    }
    Cordon.Domain.GameWorld$$ValidateScienceFlash(v14, (Cordon_Domain_Stack_o *)current, v36);
    v39 = value;
    if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v38);
    if ( !Cordon.Domain.WorkshopRules$$Valid((Cordon_Domain_ItemDef_o *)v39, (Cordon_Domain_Stack_o *)current, nullptr)
      || !Cordon.Domain.ArmorUpgradeRules$$Valid(
            (Cordon_Domain_ItemDef_o *)value,
            (Cordon_Domain_Stack_o *)current,
            nullptr) )
    {
      v66 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v67 = (System_InvalidOperationException_o *)sub_CB6D70(v66);
      v68 = (System_String_o *)sub_CB6B30(&StringLiteral_3671);
      System.InvalidOperationException$$.ctor_27416484(v67, v68, nullptr);
      v69 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
      sub_CB6C44(v67, v69);
    }
    v41 = (int)current[4].monitor;
    if ( v41 < -1 )
      goto LABEL_72;
    v42 = Cordon.Domain.GameWorld$$MaxArtifactCharges(v14, (System_String_o *)current[1].monitor, v40);
    if ( v41 > (int)v42 )
      goto LABEL_72;
    if ( ((__int64)current[4].monitor & 0x80000000) == 0 )
    {
      if ( value == nullptr )
        sub_CB6D80(v42);
      v42 = System.String$$op_Inequality(
              (System_String_o *)value[2].klass,
              (System_String_o *)StringLiteral_6798,
              nullptr);
      if ( (v42 & 1) != 0 )
      {
LABEL_72:
        v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v63 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
        v64 = (System_String_o *)sub_CB6B30(&StringLiteral_3368);
        System.InvalidOperationException$$.ctor_27416484(v63, v64, nullptr);
        v65 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
        sub_CB6C44(v63, v65);
      }
    }
    if ( HIDWORD(current[4].monitor) != 0 )
    {
      if ( value == nullptr )
        sub_CB6D80(v42);
      v43 = System.String$$op_Inequality(
              (System_String_o *)value[2].klass,
              (System_String_o *)StringLiteral_6798,
              nullptr);
      if ( v43 )
        goto LABEL_70;
      if ( value == nullptr )
        sub_CB6D80(v43);
      if ( BYTE4(value[23].monitor) != 0 || BYTE1(value[14].monitor) != 0 || LOBYTE(value[14].monitor) != 0 )
        goto LABEL_70;
      v44 = v14->fields.Catalog;
      if ( v44 == nullptr )
        sub_CB6D80(v43);
      Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v44->fields.Artifacts;
      if ( Artifacts == nullptr )
        sub_CB6D80(0);
      if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Artifacts,
              (Il2CppObject *)current[1].monitor,
              &v82,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue())
        || !Cordon.Domain.ArtifactSelectionRules$$Stored(
              (Cordon_Domain_ArtifactAbilityDef_o *)v82,
              HIDWORD(current[4].monitor),
              nullptr) )
      {
LABEL_70:
        v54 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v55 = (System_InvalidOperationException_o *)sub_CB6D70(v54);
        v56 = (System_String_o *)sub_CB6B30(&StringLiteral_3374);
        System.InvalidOperationException$$.ctor_27416484(v55, v56, nullptr);
        v57 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
        sub_CB6C44(v55, v57);
      }
    }
    if ( !Cordon.Domain.AmmoRules$$Valid(
            (Cordon_Domain_ItemDef_o *)value,
            (Cordon_Domain_Stack_o *)current,
            v14->fields.Catalog,
            nullptr) )
    {
      v70 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v71 = (System_InvalidOperationException_o *)sub_CB6D70(v70);
      v72 = (System_String_o *)sub_CB6B30(&StringLiteral_3603);
      System.InvalidOperationException$$.ctor_27416484(v71, v72, nullptr);
      v73 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
      sub_CB6C44(v71, v73);
    }
    if ( !Cordon.Domain.WeaponAddonRules$$Valid((Cordon_Domain_Stack_o *)current, v14->fields.Catalog, nullptr) )
    {
      v46 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v47 = (System_InvalidOperationException_o *)sub_CB6D70(v46);
      v48 = (System_String_o *)sub_CB6B30(&StringLiteral_3611);
      System.InvalidOperationException$$.ctor_27416484(v47, v48, nullptr);
      v49 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
      sub_CB6C44(v47, v49);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v83,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
  if ( Cordon.Domain.Inventory$$Weight(baga, v14->fields.Catalog, nullptr) > (float)((float)(baga->fields.maxWeight
                                                                                           + allowedExcess)
                                                                                   + 0.01f) )
  {
    v77 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v75 = (System_InvalidOperationException_o *)sub_CB6D70(v77);
    v76 = &StringLiteral_1977;
LABEL_90:
    v78 = (System_String_o *)sub_CB6B30(v76);
    System.InvalidOperationException$$.ctor_27416484(v75, v78, nullptr);
    v79 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBag());
    sub_CB6C44(v75, v79);
  }
}

