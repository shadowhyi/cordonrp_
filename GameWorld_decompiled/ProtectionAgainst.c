// Function: ProtectionAgainst
// Signature: private float ProtectionAgainst(Player p, string hit, bool head = False, float penetration = 0) { }
// Resolved:  0x00FB2AC8 (via va)
// Source:    RVA 0xFB2AC8, Offset 0xFAEAC8, VA 0xFB2AC8

float Cordon.Domain.GameWorld$$ProtectionAgainst(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *hit,
        bool head,
        float penetration,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass47_0_o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0
  Cordon_Domain_GameWorld___c__DisplayClass47_0_Fields *p_fields; // x24
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v16; // x23
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x2
  Cordon_Domain_Bag_o *v19; // x8
  System_Collections_Generic_List_object__o *v20; // x22
  System_Predicate_T__o *v21; // x23
  Il2CppObject *v22; // x0
  const MethodInfo *v23; // x2
  System_Collections_Generic_IEnumerable_TSource__o *artifactBelt; // x22
  Cordon_Domain_ProtectionPiece_o *v25; // x1
  long double v26; // q0
  _QWORD *v27; // x22
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  long double v31; // q0
  Cordon_Domain_GameWorld___c_c *v32; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__47_2; // x23
  Cordon_Domain_GameWorld___c_o *v35; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v36; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x22
  System_Func_TSource__TResult__o *v38; // x23
  System_Collections_Generic_IEnumerable_TResult__o *v39; // x0
  long double v40; // q0
  Cordon_Domain_GameWorld___c_c *v41; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v43; // x9
  System_Func_TSource__bool__o *_9__47_4; // x23
  Cordon_Domain_GameWorld___c_o *v45; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v46; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  long double v48; // q0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x22
  Cordon_Domain_GameWorld___c_c *v52; // x0
  Cordon_Domain_ArtifactProtectionDef_array *artifactProtections; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v54; // x8
  System_Func_TSource__TResult__o *_9__47_5; // x23
  Cordon_Domain_GameWorld___c_o *v56; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v57; // x0
  System_Collections_Generic_IEnumerable_TResult__o *v58; // x0
  System_String_o *v59; // x23
  System_Collections_Generic_IEnumerable_string__o *v60; // x24
  System_Func_TSource__float__o *v61; // x25
  long double v62; // q0
  float v63; // s9
  Cordon_Domain_ProtectionPiece_o helmet; // [xsp+10h] [xbp-6A0h] BYREF
  Cordon_Domain_ProtectionPiece_o armor; // [xsp+A0h] [xbp-610h] BYREF
  Cordon_Domain_ProtectionPiece_o src; // [xsp+130h] [xbp-580h] BYREF
  Cordon_Domain_ProtectionPiece_o v68; // [xsp+1C0h] [xbp-4F0h] BYREF
  _BYTE v69[144]; // [xsp+250h] [xbp-460h] BYREF
  _BYTE v70[144]; // [xsp+2E0h] [xbp-3D0h] BYREF
  _BYTE v71[144]; // [xsp+370h] [xbp-340h] BYREF
  _BYTE v72[144]; // [xsp+400h] [xbp-2B0h] BYREF
  _BYTE dest[144]; // [xsp+490h] [xbp-220h] BYREF
  _BYTE v74[144]; // [xsp+520h] [xbp-190h] BYREF
  _BYTE s[144]; // [xsp+5B0h] [xbp-100h] BYREF

  if ( (byte_2076FB5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>()_33218192);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, float>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, Stack>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProtectionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass47_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2076FB5 = 1;
  }
  memset(s, 0, sizeof(s));
  memset(v74, 0, sizeof(v74));
  memset(dest, 0, sizeof(dest));
  memset(v72, 0, sizeof(v72));
  memset(v71, 0, sizeof(v71));
  memset(v70, 0, sizeof(v70));
  memset(v69, 0, sizeof(v69));
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass47_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass47_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass47_0$$.ctor`(v11, nullptr);
  if ( v11 != nullptr )
  {
    v11->fields.p = p;
    p_fields = &v11->fields;
    sub_CB6AC8(&v11->fields, p);
    v11->fields.hit = hit;
    sub_CB6AC8(&v11->fields.hit, hit);
    if ( v11->fields.p != nullptr )
    {
      bag = v11->fields.p->fields.bag;
      if ( bag != nullptr )
      {
        items = (System_Collections_Generic_List_object__o *)bag->fields.items;
        v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
        v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Predicate<object>$$.ctor(
                                                                     v16,
                                                                     v11,
                                                                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__0()`,
                                                                     0);
        if ( items != nullptr )
        {
          v17 = System.Collections.Generic.List<object>$$Find(
                  items,
                  v16,
                  (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
          v12 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$ProtectionItem(
                                                                       &v68,
                                                                       this,
                                                                       (Cordon_Domain_Stack_o *)v17,
                                                                       v18);
          if ( p_fields->p != nullptr )
          {
            v19 = p_fields->p->fields.bag;
            if ( v19 != nullptr )
            {
              v20 = (System_Collections_Generic_List_object__o *)v19->fields.items;
              v21 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
              v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Predicate<object>$$.ctor(
                                                                           v21,
                                                                           v11,
                                                                           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__1()`,
                                                                           0);
              if ( v20 != nullptr )
              {
                v22 = System.Collections.Generic.List<object>$$Find(
                        v20,
                        v21,
                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
                Cordon.Domain.GameWorld$$ProtectionItem(&src, this, (Cordon_Domain_Stack_o *)v22, v23);
                v12 = (System_Collections_Generic_IEnumerable_TSource__o *)memcpy(s, &src, sizeof(s));
                if ( p_fields->p != nullptr )
                {
                  artifactBelt = (System_Collections_Generic_IEnumerable_TSource__o *)p_fields->p->fields.artifactBelt;
                  if ( artifactBelt != nullptr )
                  {
                    v25 = &v68;
                  }
                  else
                  {
                    memcpy(dest, &v68, sizeof(dest));
                    v27 = Method$System.Array.Empty<string>();
                    v28 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
                    if ( v28 == 0 )
                    {
                      sub_CEE064(Method$System.Array.Empty<string>());
                      v28 = v27[7];
                    }
                    v29 = *(_QWORD *)(v28 + 16);
                    if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
                      v29 = sub_CEE008(v26);
                    if ( *(_DWORD *)(v29 + 228) == 0 )
                      *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
                    v30 = *(_QWORD *)(v27[7] + 16LL);
                    if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
                      v30 = sub_CEE008(v26);
                    v25 = (Cordon_Domain_ProtectionPiece_o *)dest;
                    artifactBelt = **(System_Collections_Generic_IEnumerable_TSource__o ***)(v30 + 184);
                  }
                  memcpy(v74, v25, sizeof(v74));
                  v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v31 = j_il2cpp_runtime_class_init(v31);
                    v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  static_fields = v32->static_fields;
                  _9__47_2 = (System_Func_TSource__bool__o *)static_fields->__9__47_2;
                  if ( _9__47_2 == nullptr )
                  {
                    if ( *(&v32->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v31);
                      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v35 = static_fields->__9;
                    _9__47_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__47_2,
                      v35,
                      `Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_2()`,
                      0);
                    v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    v36->__9__47_2 = (System_Func_string__bool__o *)_9__47_2;
                    sub_CB6AC8(&v36->__9__47_2, _9__47_2);
                  }
                  memcpy(v72, v74, sizeof(v72));
                  v37 = System.Linq.Enumerable$$Where<object>(
                          artifactBelt,
                          _9__47_2,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
                  v38 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, Stack>_TypeInfo);
                  System.Func<object, object>$$.ctor(
                    v38,
                    v11,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__3()`,
                    0);
                  v39 = System.Linq.Enumerable$$Select<object, object>(
                          v37,
                          v38,
                          (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, Stack>());
                  v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v42 = (System_Collections_Generic_IEnumerable_TSource__o *)v39;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
                    v41 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v43 = v41->static_fields;
                  _9__47_4 = (System_Func_TSource__bool__o *)v43->__9__47_4;
                  if ( _9__47_4 == nullptr )
                  {
                    if ( *(&v41->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v40);
                      v43 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v45 = v43->__9;
                    _9__47_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      _9__47_4,
                      v45,
                      `Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_4()`,
                      0);
                    v46 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    v46->__9__47_4 = (System_Func_Stack__bool__o *)_9__47_4;
                    sub_CB6AC8(&v46->__9__47_4, _9__47_4);
                  }
                  memcpy(v71, v72, sizeof(v71));
                  v47 = System.Linq.Enumerable$$Where<object>(
                          v42,
                          _9__47_4,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                  v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                               v47,
                                                                               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
                  Catalog = this->fields.Catalog;
                  if ( Catalog != nullptr )
                  {
                    Content = Catalog->fields.Content;
                    if ( Content != nullptr )
                    {
                      v51 = v12;
                      v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      artifactProtections = Content->fields.artifactProtections;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
                        v52 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v54 = v52->static_fields;
                      _9__47_5 = (System_Func_TSource__TResult__o *)v54->__9__47_5;
                      if ( _9__47_5 == nullptr )
                      {
                        if ( *(&v52->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v48);
                          v54 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v56 = v54->__9;
                        _9__47_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
                        System.Func<object, object>$$.ctor(
                          _9__47_5,
                          v56,
                          `Method$Cordon.Domain.GameWorld.<>c.<ProtectionAgainst>b__47_5()`,
                          0);
                        v57 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        v57->__9__47_5 = (System_Func_Stack__string__o *)_9__47_5;
                        sub_CB6AC8(&v57->__9__47_5, _9__47_5);
                      }
                      memcpy(v70, s, sizeof(v70));
                      memcpy(v69, v71, sizeof(v69));
                      v58 = System.Linq.Enumerable$$Select<object, object>(
                              v51,
                              _9__47_5,
                              (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, string>());
                      v59 = v11->fields.hit;
                      v60 = (System_Collections_Generic_IEnumerable_string__o *)v58;
                      v61 = (System_Func_TSource__float__o *)sub_CB6D70(System.Func<Stack, float>_TypeInfo);
                      System.Func<object, float>$$.ctor(
                        v61,
                        v11,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass47_0.<ProtectionAgainst>b__6()`,
                        0);
                      *(float *)&v62 = System.Linq.Enumerable$$Sum<object>_20049000(
                                         v51,
                                         v61,
                                         (const MethodInfo_131EC68 *)Method$System.Linq.Enumerable.Sum<Stack>()_33218192);
                      v63 = *(float *)&v62;
                      if ( *(&Cordon.Domain.ProtectionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v62);
                      memcpy(&armor, v69, sizeof(armor));
                      memcpy(&helmet, v70, sizeof(helmet));
                      return Cordon.Domain.ProtectionRules$$Reduction(
                               &armor,
                               &helmet,
                               artifactProtections,
                               v60,
                               v59,
                               head,
                               penetration,
                               v63,
                               nullptr);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v12);
}

