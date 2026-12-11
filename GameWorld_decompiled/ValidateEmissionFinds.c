// Function: ValidateEmissionFinds
// Signature: private void ValidateEmissionFinds() { }
// Resolved:  0x0100CEB4 (via va)
// Source:    RVA 0x100CEB4, Offset 0x1008EB4, VA 0x100CEB4

void Cordon.Domain.GameWorld$$ValidateEmissionFinds(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_EmissionFind__o *emissionFinds; // x20
  System_Func_TSource__bool__o *v5; // x21
  long double v6; // q0
  Cordon_Domain_WorldState_o *v7; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x20
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__486_1; // x21
  Cordon_Domain_GameWorld___c_o *v12; // x22
  System_Func_EmissionFind__string__o **p__9__486_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  long double v16; // q0
  Cordon_Domain_WorldState_o *v17; // x8
  System_Collections_Generic_List_EmissionFind__o *v18; // x20
  Cordon_Domain_GameWorld___c_c *v19; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v20; // x8
  System_Func_TSource__TResult__o *_9__486_2; // x21
  Cordon_Domain_GameWorld___c_o *v22; // x22
  System_Func_EmissionFind__string__o **p__9__486_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_List_EmissionFind__o *v27; // x9
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  System_Func_TSource__bool__o *v29; // x21
  __int64 v30; // x0
  System_InvalidOperationException_o *v31; // x19
  void *v32; // x0
  System_String_o *v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  v2 = this;
  if ( (byte_2077084 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<EmissionFind, string>());
    sub_CB6B1C(&System.Func<EmissionFind, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateEmissionFinds>b__486_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateEmissionFinds>b__486_3()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateEmissionFinds>b__486_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateEmissionFinds>b__486_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077084 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  if ( (unsigned int)(State->fields.artifactPopulationTarget - 5) >= 0x1F )
  {
    v35 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v31 = (System_InvalidOperationException_o *)sub_CB6D70(v35);
    v32 = &StringLiteral_3373;
    goto LABEL_31;
  }
  emissionFinds = State->fields.emissionFinds;
  if ( emissionFinds == nullptr
    || emissionFinds->fields._size > 35
    || (v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v5, v2, `Method$Cordon.Domain.GameWorld.<ValidateEmissionFinds>b__486_0()`, 0),
        ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                 (System_Collections_Generic_IEnumerable_TSource__o *)emissionFinds,
                                                                 v5,
                                                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>()))
       & 1) != 0) )
  {
LABEL_30:
    v30 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v31 = (System_InvalidOperationException_o *)sub_CB6D70(v30);
    v32 = &StringLiteral_3436;
    goto LABEL_31;
  }
  v7 = v2->fields.State;
  if ( v7 == nullptr )
    goto LABEL_29;
  v8 = (System_Collections_Generic_IEnumerable_TSource__o *)v7->fields.emissionFinds;
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__486_1 = (System_Func_TSource__TResult__o *)static_fields->__9__486_1;
  if ( _9__486_1 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v6);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v12 = static_fields->__9;
    _9__486_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<EmissionFind, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__486_1,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateEmissionFinds>b__486_1()`,
      0);
    p__9__486_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__486_1;
    *p__9__486_1 = (System_Func_EmissionFind__string__o *)_9__486_1;
    sub_CB6AC8(p__9__486_1, _9__486_1);
  }
  v14 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v8,
                                                               _9__486_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<EmissionFind, string>());
  v15 = System.Linq.Enumerable$$Distinct<object>(
          v14,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v15,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v17 = v2->fields.State;
  if ( v17 == nullptr || (v18 = v17->fields.emissionFinds) == nullptr )
LABEL_29:
    sub_CB6D80(this);
  if ( (_DWORD)this != v18->fields._size )
    goto LABEL_30;
  v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
    v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v20 = v19->static_fields;
  _9__486_2 = (System_Func_TSource__TResult__o *)v20->__9__486_2;
  if ( _9__486_2 == nullptr )
  {
    if ( *(&v19->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v16);
      v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v22 = v20->__9;
    _9__486_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<EmissionFind, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__486_2,
      v22,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateEmissionFinds>b__486_2()`,
      0);
    p__9__486_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__486_2;
    *p__9__486_2 = (System_Func_EmissionFind__string__o *)_9__486_2;
    sub_CB6AC8(p__9__486_2, _9__486_2);
  }
  v24 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v18,
                                                               _9__486_2,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<EmissionFind, string>());
  v25 = System.Linq.Enumerable$$Distinct<object>(
          v24,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v25,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v26 = v2->fields.State;
  if ( v26 == nullptr )
    goto LABEL_29;
  v27 = v26->fields.emissionFinds;
  if ( v27 == nullptr )
    goto LABEL_29;
  if ( (_DWORD)this != v27->fields._size )
    goto LABEL_30;
  anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.anomalies;
  v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v29, v2, `Method$Cordon.Domain.GameWorld.<ValidateEmissionFinds>b__486_3()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         anomalies,
         v29,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Anomaly>()) )
  {
    v36 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v31 = (System_InvalidOperationException_o *)sub_CB6D70(v36);
    v32 = &StringLiteral_3604;
LABEL_31:
    v33 = (System_String_o *)sub_CB6B30(v32);
    System.InvalidOperationException$$.ctor_27416484(v31, v33, nullptr);
    v34 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateEmissionFinds());
    sub_CB6C44(v31, v34);
  }
}

