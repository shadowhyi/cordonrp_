// Function: BaseTechnician
// Signature: private TraderDef BaseTechnician(FactionBase b) { }
// Resolved:  0x01098EE8 (via va)
// Source:    RVA 0x1098EE8, Offset 0x1094EE8, VA 0x1098EE8

Cordon_Domain_TraderDef_o *Cordon.Domain.GameWorld$$BaseTechnician(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1755_0_o *v5; // x21
  System_Collections_Generic_Dictionary_TKey__TValue__o *HasConnectedTechnician; // x0
  Cordon_Domain_Point_o **p_fields; // x20
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x2
  Cordon_Domain_Point_o *v10; // x8
  __int64 v11; // x21
  float v14; // s5
  Cordon_Domain_Point_o v15; // x8
  const MethodInfo_15E47EC *v16; // x2
  Il2CppObject *Item2; // x1
  Il2CppObject *v18; // x23
  System_Func_FactionBase__Nullable_ValueTuple_Point__float____o *PreviewBaseTechnicianSite; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *appearances; // x22
  System_Func_TSource__bool__o *v23; // x24
  const MethodInfo_15E4808 *v24; // x2
  const MethodInfo_175E7F0 *v25; // x4
  System_Collections_Generic_Dictionary_TKey__TValue__o *v26; // x22
  const MethodInfo_15E4808 *v27; // x2
  const MethodInfo_15E4808 *v28; // x2
  const MethodInfo_15E4808 *v29; // x2
  __int64 v30; // x1
  Cordon_Domain_Point_o v31; // x1
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *entries; // x1
  __int64 v33; // x1
  const MethodInfo_15E4808 *v34; // x2
  Cordon_Domain_Point_o *v35; // x8
  Cordon_Domain_Point_o v36; // x9
  float v37; // s0
  float z; // s10
  float x; // s11
  float v40; // s0
  Cordon_Domain_Point_o *v41; // x8
  Il2CppObject *v42; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *baseTechnicianSites; // x19
  long double v44; // q0
  Cordon_Domain_Point_o v46; // kr50_8
  long double v47; // q0
  System_ValueTuple_object__object__o v48; // [xsp+0h] [xbp-B0h] BYREF
  MethodInfo_175F4AC methoda; // [xsp+10h] [xbp-A0h] BYREF
  System_ValueTuple_Point__float__o v50; // 0:kr14_12.12
  System_ValueTuple_Point__float__o v51; // 0:kr40_12.12
  System_Nullable_ValueTuple_Point__float___o v52; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v53; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v54; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v55; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v56; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v57; // 0:x0.16
  System_ValueTuple_object__object__o v58; // 0:x0.16
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o item1; // 0:s3.4,4:s4.4
  System_ValueTuple_Point__float__o v61; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_2077432 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<AppearanceDef>());
    sub_CB6B1C(&System.Func<AppearanceDef, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>..ctor());
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.get_Value());
    sub_CB6B1C(&Cordon.Domain.TraderDef_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1755_0.<BaseTechnician>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1755_0_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<Point, float>..ctor());
    sub_CB6B1C(&Method$System.ValueTuple<string, TraderDef>..ctor());
    sub_CB6B1C(&StringLiteral_11644);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_6929);
    byte_2077432 = 1;
  }
  memset(&methoda.klass, 0, 32);
  LODWORD(methoda.name) = 0;
  methoda.invoker_method = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1755_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1755_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1755_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_46;
  v5->fields.b = b;
  p_fields = (Cordon_Domain_Point_o **)&v5->fields;
  sub_CB6AC8(&v5->fields, b);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v8) )
  {
    v10 = *p_fields;
    if ( *p_fields != nullptr && (*(_QWORD *)&v10[13] != 0 || this->fields.PreviewBaseTechnicianSite != nullptr) )
    {
      HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$HasConnectedTechnician(
                                                                                          this,
                                                                                          *(System_String_o **)&v10[3],
                                                                                          v9);
      if ( ((unsigned __int8)HasConnectedTechnician & 1) == 0 )
      {
        if ( *p_fields != nullptr )
        {
          HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.baseTechnicianSites;
          if ( HasConnectedTechnician != nullptr )
          {
            HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, ValueTuple<object, object>>$$TryGetValue(
                                                                                                HasConnectedTechnician,
                                                                                                *(Il2CppObject **)&(*p_fields)[3],
                                                                                                (System_ValueTuple_object__object__o *)&methoda.parameters,
                                                                                                (const MethodInfo_1887494 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.TryGetValue());
            if ( ((unsigned __int8)HasConnectedTechnician & 1) != 0 )
            {
              if ( *p_fields == nullptr )
                goto LABEL_46;
              HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Equality(
                                                                                                  (System_String_o *)methoda.parameters,
                                                                                                  *(System_String_o **)&(*p_fields)[2],
                                                                                                  nullptr);
              if ( ((unsigned __int8)HasConnectedTechnician & 1) != 0 )
                return (Cordon_Domain_TraderDef_o *)methoda.rgctx_data;
            }
            if ( *p_fields != nullptr )
            {
              v15 = (*p_fields)[13];
              if ( v15 != 0 )
              {
                v61 = *(System_ValueTuple_Point__float__o *)(*(_QWORD *)&v15 + 16LL);
                LODWORD(methoda.virtualMethodPointer) = 0;
                methoda.methodPointer = nullptr;
                System.ValueTuple<Point, float>$$.ctor(v61, item1, v14, &methoda);
                *(_QWORD *)&v52.fields.hasValue = &v48;
                v48.fields.Item1 = nullptr;
                v48.fields.Item2 = nullptr;
                *(_QWORD *)&v52.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>..ctor();
                System.Nullable<ValueTuple<Point, float>>$$.ctor(
                  v52,
                  *(System_ValueTuple_Point__float__o *)&methoda.methodPointer,
                  v16);
                v18 = v48.fields.Item1;
                Item2 = v48.fields.Item2;
              }
              else
              {
                PreviewBaseTechnicianSite = this->fields.PreviewBaseTechnicianSite;
                if ( PreviewBaseTechnicianSite == nullptr )
                  goto LABEL_46;
                HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)((__int64 (__fastcall *)(intptr_t))PreviewBaseTechnicianSite->fields.invoke_impl)(PreviewBaseTechnicianSite->fields.method_code);
                v18 = (Il2CppObject *)HasConnectedTechnician;
              }
              Catalog = this->fields.Catalog;
              methoda.klass = (System_ValueTuple_T1__T2__c *)v18;
              methoda.return_type = (const Il2CppType *)Item2;
              if ( Catalog != nullptr )
              {
                Content = Catalog->fields.Content;
                if ( Content != nullptr )
                {
                  appearances = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.appearances;
                  v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AppearanceDef, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v23,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1755_0.<BaseTechnician>b__0()`,
                    0);
                  HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(appearances, v23, (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<AppearanceDef>());
                  v11 = 0;
                  if ( HasConnectedTechnician != nullptr && (_BYTE)v18 != 0 )
                  {
                    v26 = HasConnectedTechnician;
                    *(_QWORD *)&v53.fields.hasValue = &methoda.klass;
                    *(_QWORD *)&v53.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
                    *(System_ValueTuple_Point__float__o *)&methoda.invoker_method = System.Nullable<ValueTuple<Point, float>>$$get_Value(
                                                                                      v53,
                                                                                      v24);
                    HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.Point$$get_Finite((Cordon_Domain_Point_o)methoda.invoker_method, (const MethodInfo *)&methoda.invoker_method);
                    v11 = 0;
                    if ( ((unsigned __int8)HasConnectedTechnician & 1) != 0 )
                    {
                      *(_QWORD *)&v54.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
                      *(_QWORD *)&v54.fields.hasValue = &methoda.klass;
                      v50 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v54, v27);
                      *(float *)&v44 = v50.fields.Item1.fields.x;
                      HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld_TypeInfo;
                      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v44);
                      if ( (unsigned __int8)(LODWORD(v50.fields.Item2) >> 23) == 255 )
                      {
                        v11 = 0;
                      }
                      else
                      {
                        *(_QWORD *)&v55.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
                        *(_QWORD *)&v55.fields.hasValue = &methoda.klass;
                        a = System.Nullable<ValueTuple<Point, float>>$$get_Value(v55, v28).fields.Item1;
                        if ( *p_fields == nullptr )
                          goto LABEL_46;
                        v11 = 0;
                        if ( Cordon.Domain.Point$$Distance(a, (*p_fields)[5], nullptr) <= 48.0 )
                        {
                          *(_QWORD *)&v56.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
                          *(_QWORD *)&v56.fields.hasValue = &methoda.klass;
                          v46 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v56, v29).fields.Item1;
                          v11 = sub_CB6D70(Cordon.Domain.TraderDef_TypeInfo);
                          Cordon.Domain.TraderDef$$.ctor((Cordon_Domain_TraderDef_o *)v11, nullptr);
                          if ( *p_fields == nullptr )
                            goto LABEL_46;
                          HasConnectedTechnician = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$Concat((System_String_o *)StringLiteral_6929, *(System_String_o **)&(*p_fields)[2], nullptr);
                          if ( v11 == 0 )
                            goto LABEL_46;
                          *(_QWORD *)(v11 + 16) = HasConnectedTechnician;
                          sub_CB6AC8(v11 + 16, HasConnectedTechnician);
                          v30 = StringLiteral_11644;
                          *(_QWORD *)(v11 + 24) = StringLiteral_11644;
                          sub_CB6AC8(v11 + 24, v30);
                          if ( *p_fields == nullptr )
                            goto LABEL_46;
                          v31 = (*p_fields)[3];
                          *(Cordon_Domain_Point_o *)(v11 + 32) = v31;
                          sub_CB6AC8(v11 + 32, v31);
                          *(Cordon_Domain_Point_o *)(v11 + 40) = v46;
                          *(_BYTE *)(v11 + 60) = 1;
                          entries = v26->fields._entries;
                          *(_QWORD *)(v11 + 64) = entries;
                          sub_CB6AC8(v11 + 64, entries);
                          v33 = StringLiteral_10036;
                          *(_QWORD *)(v11 + 72) = StringLiteral_10036;
                          sub_CB6AC8(v11 + 72, v33);
                          *(_QWORD *)&v57.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
                          *(_QWORD *)&v57.fields.hasValue = &methoda.klass;
                          v51 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v57, v34);
                          *(float *)&v47 = v51.fields.Item1.fields.x;
                          *(float *)(v11 + 80) = v51.fields.Item2;
                          v35 = *p_fields;
                          if ( *p_fields == nullptr )
                            goto LABEL_46;
                          v36 = v35[13];
                          if ( v36 != 0 )
                          {
                            v37 = (float)(*(float *)(*(_QWORD *)&v36 + 28LL) * -3.1415927f) / 180.0;
                          }
                          else
                          {
                            x = v35[5].fields.x;
                            z = v35[5].fields.z;
                            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                              j_il2cpp_runtime_class_init(v47);
                            v40 = atan2((float)(x - v46.fields.x), (float)(z - v46.fields.z));
                            v37 = -v40;
                          }
                          *(float *)(v11 + 84) = v37;
                        }
                      }
                    }
                  }
                  v41 = *p_fields;
                  if ( *p_fields != nullptr )
                  {
                    v58.fields.Item1 = (Il2CppObject *)&v48;
                    v58.fields.Item2 = (Il2CppObject *)v41[2];
                    v42 = (Il2CppObject *)v41[3];
                    baseTechnicianSites = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.baseTechnicianSites;
                    v48.fields.Item1 = nullptr;
                    v48.fields.Item2 = nullptr;
                    System.ValueTuple<object, object>$$.ctor(
                      v58,
                      (Il2CppObject *)v11,
                      (Il2CppObject *)Method$System.ValueTuple<string, TraderDef>..ctor(),
                      v25);
                    if ( baseTechnicianSites != nullptr )
                    {
                      System.Collections.Generic.Dictionary<object, ValueTuple<object, object>>$$set_Item(
                        baseTechnicianSites,
                        v42,
                        v48,
                        (const MethodInfo_1885CE0 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, TraderDef>>.set_Item());
                      return (Cordon_Domain_TraderDef_o *)v11;
                    }
                  }
                }
              }
            }
          }
        }
LABEL_46:
        sub_CB6D80(HasConnectedTechnician);
      }
    }
  }
  return nullptr;
}

