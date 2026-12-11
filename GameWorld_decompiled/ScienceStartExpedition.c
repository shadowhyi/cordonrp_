// Function: ScienceStartExpedition
// Signature: private Result ScienceStartExpedition(Player p) { }
// Resolved:  0x00FF0914 (via va)
// Source:    RVA 0xFF0914, Offset 0xFEC914, VA 0xFF0914

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceStartExpedition(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1500_0_o *v5; // x22
  __int64 v6; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1500_0_Fields *p_fields; // x21
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x2
  System_String_o *v10; // x20
  System_String_o *v11; // x1
  System_String_o *v12; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x9
  __int64 v15; // x20
  Cordon_Domain_ScienceState_o *science; // x21
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x23
  System_Func_TSource__bool__o *v18; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x23
  long double v20; // q0
  Cordon_Domain_GameWorld___c_c *v21; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1500_1; // x24
  Cordon_Domain_GameWorld___c_o *v24; // x25
  System_Func_NativeZone__string__o **p__9__1500_1; // x0
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v27; // x23
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x24
  System_Func_TSource__bool__o *v29; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  long double v31; // q0
  Cordon_Domain_GameWorld___c_c *v32; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v34; // x9
  System_Func_TSource__TResult__o *_9__1500_3; // x24
  Cordon_Domain_GameWorld___c_o *v36; // x25
  System_Func_Anomaly__string__o **p__9__1500_3; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v38; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x0
  const MethodInfo *v40; // x1
  __int64 v41; // x22
  long double v42; // q0
  float v43; // s8
  int v44; // w8
  float v45; // s0
  int32_t v46; // w1
  __int64 v47; // x0
  const MethodInfo *v48; // x2
  Cordon_Domain_ScienceRecord_o *v49; // x0
  Cordon_Domain_ScienceRecord_o *v50; // x22
  __int64 v51; // x19
  System_String_o *id; // x1
  Cordon_Domain_ScienceDraft_o **p_draft; // x21
  System_String_o *v54; // x0
  __int64 *v56; // x9

  if ( (byte_2077369 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Anomaly, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NativeZone, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, string>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ScienceExpedition_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceStartExpedition>b__1500_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ScienceStartExpedition>b__1500_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1500_0.<ScienceStartExpedition>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1500_0.<ScienceStartExpedition>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1500_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7789);
    sub_CB6B1C(&StringLiteral_12218);
    sub_CB6B1C(&StringLiteral_15662);
    sub_CB6B1C(&StringLiteral_13122);
    sub_CB6B1C(&StringLiteral_10487);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077369 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1500_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1500_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1500_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_38;
  v5->fields.p = p;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  Cordon.Domain.GameWorld$$TickScienceExpeditions(this, v8);
  v10 = Cordon.Domain.GameWorld$$ScienceExpeditionReason(this, v5->fields.p, v9);
  v6 = System.String$$op_Inequality(v10, (System_String_o *)StringLiteral_1, nullptr);
  if ( (v6 & 1) == 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_38;
    v6 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( p_fields->p == nullptr )
      goto LABEL_38;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_38;
    v15 = v6;
    science = p_fields->p->fields.science;
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v18,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1500_0.<ScienceStartExpedition>b__0()`,
      0);
    v19 = System.Linq.Enumerable$$Where<object>(
            nativeZones,
            v18,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
    v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v20 = j_il2cpp_runtime_class_init(v20);
      v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v21->static_fields;
    _9__1500_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1500_1;
    if ( _9__1500_1 == nullptr )
    {
      if ( *(&v21->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v20);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v24 = static_fields->__9;
      _9__1500_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NativeZone, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1500_1,
        v24,
        `Method$Cordon.Domain.GameWorld.<>c.<ScienceStartExpedition>b__1500_1()`,
        0);
      p__9__1500_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1500_1;
      *p__9__1500_1 = (System_Func_NativeZone__string__o *)_9__1500_1;
      sub_CB6AC8(p__9__1500_1, _9__1500_1);
    }
    v6 = (__int64)System.Linq.Enumerable$$Select<object, object>(
                    v19,
                    _9__1500_1,
                    (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NativeZone, string>());
    v26 = this->fields.State;
    if ( v26 == nullptr )
      goto LABEL_38;
    v27 = (System_Collections_Generic_IEnumerable_TSource__o *)v6;
    anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.anomalies;
    v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v29,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1500_0.<ScienceStartExpedition>b__2()`,
      0);
    v30 = System.Linq.Enumerable$$Where<object>(
            anomalies,
            v29,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
    v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v33 = v30;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v31 = j_il2cpp_runtime_class_init(v31);
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v34 = v32->static_fields;
    _9__1500_3 = (System_Func_TSource__TResult__o *)v34->__9__1500_3;
    if ( _9__1500_3 == nullptr )
    {
      if ( *(&v32->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v31);
        v34 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v36 = v34->__9;
      _9__1500_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Anomaly, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1500_3,
        v36,
        `Method$Cordon.Domain.GameWorld.<>c.<ScienceStartExpedition>b__1500_3()`,
        0);
      p__9__1500_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1500_3;
      *p__9__1500_3 = (System_Func_Anomaly__string__o *)_9__1500_3;
      sub_CB6AC8(p__9__1500_3, _9__1500_3);
    }
    v38 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v33,
                                                                 _9__1500_3,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Anomaly, string>());
    v39 = System.Linq.Enumerable$$Concat<object>(
            v27,
            v38,
            (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<string>());
    v6 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                    v39,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
    if ( v6 == 0 )
      goto LABEL_38;
    v41 = v6;
    if ( *(_QWORD *)(v6 + 24) != 0 )
    {
      *(float *)&v42 = Cordon.Domain.GameWorld$$Random(this, v40);
      v43 = *(float *)&v42;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v42);
      v44 = *(_DWORD *)(v41 + 24);
      v45 = v43 * (float)v44;
      if ( v45 == INFINITY )
        v46 = 0x80000000;
      else
        v46 = (int)v45;
      v47 = System.Math$$Min_27420944(v44 - 1, v46, nullptr);
      if ( (unsigned int)v47 >= *(_DWORD *)(v41 + 24) )
        sub_CB6D88(v47);
      v49 = Cordon.Domain.GameWorld$$ResearchTarget(this, *(System_String_o **)(v41 + 8LL * (int)v47 + 32), v48);
      if ( v49 != nullptr )
      {
        v50 = v49;
        v51 = sub_CB6D70(Cordon.Domain.ScienceExpedition_TypeInfo);
        Cordon.Domain.ScienceExpedition$$.ctor((Cordon_Domain_ScienceExpedition_o *)v51, nullptr);
        if ( v51 != 0 )
        {
          id = v50->fields.id;
          *(_QWORD *)(v51 + 16) = id;
          sub_CB6AC8(v51 + 16, id);
          *(Cordon_Domain_Point_o *)(v51 + 24) = v50->fields.position;
          *(_QWORD *)(v51 + 32) = v15;
          *(_QWORD *)(v51 + 40) = v15 + 3600;
          if ( science != nullptr )
          {
            science->fields.expedition = (Cordon_Domain_ScienceExpedition_o *)v51;
            sub_CB6AC8(&science->fields.expedition, v51);
            science->fields.draft = nullptr;
            p_draft = &science->fields.draft;
            sub_CB6AC8(p_draft, 0);
            v54 = (System_String_o *)StringLiteral_15662;
            p_draft[2] = (Cordon_Domain_ScienceDraft_o *)(v15 + 21600);
            return Cordon.Domain.Result$$Good(v54, nullptr);
          }
        }
LABEL_38:
        sub_CB6D80(v6);
      }
      v56 = &StringLiteral_12218;
    }
    else
    {
      v56 = &StringLiteral_13122;
    }
    v12 = (System_String_o *)StringLiteral_10487;
    v11 = (System_String_o *)*v56;
    return Cordon.Domain.Result$$Fail(v12, v11, nullptr);
  }
  v11 = v10;
  v12 = (System_String_o *)StringLiteral_7789;
  return Cordon.Domain.Result$$Fail(v12, v11, nullptr);
}

