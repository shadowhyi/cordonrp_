// Function: ValidateJunkMarket
// Signature: private void ValidateJunkMarket() { }
// Resolved:  0x0100D288 (via va)
// Source:    RVA 0x100D288, Offset 0x1009288, VA 0x100D288

void Cordon.Domain.GameWorld$$ValidateJunkMarket(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_JunkMarketLedger_o *junkMarket; // x20
  long double v6; // q0
  Cordon_Domain_WorldState_o *v7; // x8
  double nextJunkArtifactAt; // d8
  Cordon_Domain_WorldState_o *v9; // x8
  System_Collections_Generic_List_EmissionFind__o *junkFinds; // x20
  System_Func_TSource__bool__o *v11; // x21
  long double v12; // q0
  Cordon_Domain_WorldState_o *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x20
  Cordon_Domain_GameWorld___c_c *v15; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__502_1; // x21
  Cordon_Domain_GameWorld___c_o *v18; // x22
  System_Func_EmissionFind__string__o **p__9__502_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  long double v22; // q0
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_List_EmissionFind__o *v24; // x20
  Cordon_Domain_GameWorld___c_c *v25; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v26; // x8
  System_Func_TSource__TResult__o *_9__502_2; // x21
  Cordon_Domain_GameWorld___c_o *v28; // x22
  System_Func_EmissionFind__string__o **p__9__502_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  Cordon_Domain_WorldState_o *v32; // x8
  System_Collections_Generic_List_EmissionFind__o *v33; // x8
  __int64 v34; // x0
  System_InvalidOperationException_o *v35; // x19
  System_String_o *v36; // x0
  __int64 v37; // x0

  v3 = this;
  if ( (byte_2077092 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<EmissionFind, string>());
    sub_CB6B1C(&System.Func<EmissionFind, string>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateJunkMarket>b__502_0()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateJunkMarket>b__502_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateJunkMarket>b__502_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077092 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_35;
  junkMarket = State->fields.junkMarket;
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v2);
  Cordon.Domain.JunkMarketRules$$Validate(junkMarket, nullptr);
  v7 = v3->fields.State;
  if ( v7 == nullptr )
    goto LABEL_35;
  nextJunkArtifactAt = v7->fields.nextJunkArtifactAt;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  if ( ((*(_QWORD *)&nextJunkArtifactAt >> 52) & 0x7FFLL) == 0x7FF )
    goto LABEL_36;
  v9 = v3->fields.State;
  if ( v9 == nullptr )
    goto LABEL_35;
  if ( v9->fields.nextJunkArtifactAt < 0.0
    || (junkFinds = v9->fields.junkFinds) == nullptr
    || junkFinds->fields._size > 8
    || (v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v11, v3, `Method$Cordon.Domain.GameWorld.<ValidateJunkMarket>b__502_0()`, 0),
        ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                 (System_Collections_Generic_IEnumerable_TSource__o *)junkFinds,
                                                                 v11,
                                                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>()))
       & 1) != 0) )
  {
LABEL_36:
    v34 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v35 = (System_InvalidOperationException_o *)sub_CB6D70(v34);
    v36 = (System_String_o *)sub_CB6B30(&StringLiteral_3491);
    System.InvalidOperationException$$.ctor_27416484(v35, v36, nullptr);
    v37 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateJunkMarket());
    sub_CB6C44(v35, v37);
  }
  v13 = v3->fields.State;
  if ( v13 == nullptr )
    goto LABEL_35;
  v14 = (System_Collections_Generic_IEnumerable_TSource__o *)v13->fields.junkFinds;
  v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v15->static_fields;
  _9__502_1 = (System_Func_TSource__TResult__o *)static_fields->__9__502_1;
  if ( _9__502_1 == nullptr )
  {
    if ( *(&v15->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v18 = static_fields->__9;
    _9__502_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<EmissionFind, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__502_1,
      v18,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateJunkMarket>b__502_1()`,
      0);
    p__9__502_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__502_1;
    *p__9__502_1 = (System_Func_EmissionFind__string__o *)_9__502_1;
    sub_CB6AC8(p__9__502_1, _9__502_1);
  }
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v14,
                                                               _9__502_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<EmissionFind, string>());
  v21 = System.Linq.Enumerable$$Distinct<object>(
          v20,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v21,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v23 = v3->fields.State;
  if ( v23 == nullptr )
    goto LABEL_35;
  v24 = v23->fields.junkFinds;
  if ( v24 == nullptr )
    goto LABEL_35;
  if ( (_DWORD)this != v24->fields._size )
    goto LABEL_36;
  v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v26 = v25->static_fields;
  _9__502_2 = (System_Func_TSource__TResult__o *)v26->__9__502_2;
  if ( _9__502_2 == nullptr )
  {
    if ( *(&v25->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v28 = v26->__9;
    _9__502_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<EmissionFind, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__502_2,
      v28,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateJunkMarket>b__502_2()`,
      0);
    p__9__502_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__502_2;
    *p__9__502_2 = (System_Func_EmissionFind__string__o *)_9__502_2;
    sub_CB6AC8(p__9__502_2, _9__502_2);
  }
  v30 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v24,
                                                               _9__502_2,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<EmissionFind, string>());
  v31 = System.Linq.Enumerable$$Distinct<object>(
          v30,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v31,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v32 = v3->fields.State;
  if ( v32 == nullptr || (v33 = v32->fields.junkFinds) == nullptr )
LABEL_35:
    sub_CB6D80(this);
  if ( (_DWORD)this != v33->fields._size )
    goto LABEL_36;
}

