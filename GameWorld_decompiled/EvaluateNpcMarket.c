// Function: EvaluateNpcMarket
// Signature: private void EvaluateNpcMarket(TraderStock s, TraderDef t, long now, bool liveIncrease) { }
// Resolved:  0x010675DC (via va)
// Source:    RVA 0x10675DC, Offset 0x10635DC, VA 0x10675DC

void Cordon.Domain.GameWorld$$EvaluateNpcMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        int64_t now,
        bool liveIncrease,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x20
  Cordon_Domain_NpcMarketState_o *market; // x19
  const MethodInfo *v12; // x2
  int64_t evaluatedDeadline; // x8
  System_Collections_Generic_List_NpcMarketCycle__o *history; // x9
  int32_t size; // w9
  int32_t limit; // w23
  bool v17; // zf
  char v18; // w29
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v21; // x26
  long double v22; // q0
  Cordon_Domain_GameWorld___c_c *v23; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__long__o *_9__681_0; // x27
  Cordon_Domain_GameWorld___c_o *v26; // x28
  System_Func_int__long__o **p__9__681_0; // x0
  int64_t v28; // x0
  const MethodInfo *v29; // x2
  double v30; // d8
  int32_t buybackCash; // w9
  __int64 v32; // x26
  int32_t v33; // w22
  double v34; // d9
  char v35; // w8
  _BOOL4 v36; // w27
  long double v37; // q0
  bool v38; // w0
  int32_t v39; // w0
  const MethodInfo *v40; // x2
  unsigned int v41; // w8
  __int64 v42; // x1
  __n128 v43; // q0
  int v44; // w26
  unsigned int v45; // w9
  __int64 v46; // x1
  int v47; // w28
  __int64 v48; // x1
  int32_t minimum; // w24
  int32_t maximum; // w25
  int32_t v51; // w0
  int32_t v52; // w0
  int64_t nextBudgetUtc; // x8
  int32_t v54; // w23
  const MethodInfo *v55; // x1
  long double v56; // q0
  int32_t v57; // w20
  int32_t v58; // w21
  int32_t v59; // w0
  int32_t v60; // w0
  int32_t v61; // w0
  long double v62; // q0
  int32_t refillMinutes; // w9
  int32_t maximumRefillMinutes; // w21
  int32_t v65; // w8
  System_Math_c *v66; // x0
  int32_t minimumRefillMinutes; // w20
  int32_t v68; // w22
  int32_t v69; // w0
  int32_t v70; // w0
  __int64 v71; // x1
  int32_t v72; // w20
  int32_t v73; // w21
  int32_t v74; // w22
  int32_t v75; // w0
  unsigned int v76; // w8
  __int64 v77; // x1
  bool v78; // [xsp+8h] [xbp-78h]
  _BOOL4 v79; // [xsp+Ch] [xbp-74h]

  v10 = this;
  if ( (byte_207710E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>()_33218056);
    sub_CB6B1C(&System.Func<int, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<EvaluateNpcMarket>b__681_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13127);
    sub_CB6B1C(&StringLiteral_12946);
    sub_CB6B1C(&StringLiteral_11678);
    sub_CB6B1C(&StringLiteral_12229);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13306);
    byte_207710E = 1;
  }
  if ( s == nullptr )
    goto LABEL_91;
  market = s->fields.market;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NpcMarketAuto(v10, s, t, (const MethodInfo *)now);
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  if ( market == nullptr )
    goto LABEL_91;
  evaluatedDeadline = market->fields.evaluatedDeadline;
  if ( evaluatedDeadline == s->fields.nextBudgetUtc )
    return;
  history = market->fields.history;
  if ( history == nullptr )
    goto LABEL_91;
  size = history->fields._size;
  limit = market->fields.limit;
  v17 = evaluatedDeadline == 0 && size == 0;
  v18 = v17;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(v10, now, v12);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    State = v10->fields.State;
    if ( State == nullptr )
      goto LABEL_91;
    adaptive = State->fields.adaptive;
    if ( adaptive == nullptr )
      goto LABEL_91;
    v79 = adaptive->fields.personalFundsChange >= 8.0;
  }
  else
  {
    v79 = false;
  }
  this = (Cordon_Domain_GameWorld_o *)market->fields.shortage;
  if ( this == nullptr )
    goto LABEL_91;
  v21 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
  v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v22 = j_il2cpp_runtime_class_init(v22);
    v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v23->static_fields;
  _9__681_0 = (System_Func_TSource__long__o *)static_fields->__9__681_0;
  if ( _9__681_0 == nullptr )
  {
    v78 = liveIncrease;
    if ( *(&v23->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v22);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v26 = static_fields->__9;
    _9__681_0 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
    System.Func<int, long>$$.ctor(_9__681_0, v26, `Method$Cordon.Domain.GameWorld.<>c.<EvaluateNpcMarket>b__681_0()`, 0);
    p__9__681_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__681_0;
    *p__9__681_0 = (System_Func_int__long__o *)_9__681_0;
    sub_CB6AC8(p__9__681_0, _9__681_0);
    liveIncrease = v78;
  }
  v28 = System.Linq.Enumerable$$Sum<int>_20048640(
          (System_Collections_Generic_IEnumerable_TSource__o *)v21,
          _9__681_0,
          (const MethodInfo_131EB00 *)Method$System.Linq.Enumerable.Sum<int>()_33218056);
  v30 = (double)limit;
  buybackCash = s->fields.buybackCash;
  v32 = v28;
  v33 = limit;
  v34 = (double)limit * 0.2;
  if ( v34 < (double)buybackCash )
    v35 = 1;
  else
    v35 = v18;
  v36 = v34 >= (double)buybackCash;
  if ( (v35 & 1) == 0 )
  {
    if ( v30 * 0.65 <= (double)market->fields.paid )
    {
      v36 = true;
    }
    else
    {
      this = (Cordon_Domain_GameWorld_o *)market->fields.shortage;
      if ( this == nullptr )
        goto LABEL_91;
      if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
             (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) <= 1 )
      {
        Cordon.Domain.GameWorld$$ScienceMarket(v10, t, v29);
LABEL_60:
        if ( liveIncrease
          || market->fields.buyCount + market->fields.sellCount < 3
          || v34 <= (double)market->fields.paid
          || v30 * 0.8 > (double)s->fields.buybackCash )
        {
          v48 = StringLiteral_12946;
          market->fields.reason = (System_String_o *)StringLiteral_12946;
          v43 = sub_CB6AC8(&market->fields.reason, v48);
          v47 = 0;
          v44 = 1;
        }
        else
        {
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            *(double *)&v37 = v30 * 0.8;
            j_il2cpp_runtime_class_init(v37);
          }
          v76 = vcvtpd_s64_f64(v30 * 0.9);
          v77 = StringLiteral_13127;
          market->fields.reason = (System_String_o *)StringLiteral_13127;
          if ( ceil(v30 * 0.9) == INFINITY )
            limit = 0x80000000;
          else
            limit = v76;
          v43 = sub_CB6AC8(&market->fields.reason, v77);
          v47 = 0;
          v44 = 1;
        }
        goto LABEL_65;
      }
      v36 = v34 <= (double)v32;
    }
  }
  v38 = Cordon.Domain.GameWorld$$ScienceMarket(v10, t, v29);
  if ( !v36 || !v38 )
  {
LABEL_50:
    if ( !v36 )
      goto LABEL_60;
    if ( !v79 )
    {
      *(double *)&v37 = (double)market->fields.paid;
      if ( v30 * 0.65 > *(double *)&v37 )
        goto LABEL_58;
    }
    goto LABEL_53;
  }
  this = (Cordon_Domain_GameWorld_o *)market->fields.shortage;
  if ( this == nullptr )
LABEL_91:
    sub_CB6D80(this);
  v39 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
  *(double *)&v37 = (double)v32;
  if ( v34 > (double)v32 )
    goto LABEL_50;
  if ( v39 < 2 )
    goto LABEL_50;
  *(double *)&v37 = v30 * 0.5;
  if ( v30 * 0.5 > (double)market->fields.paid || !Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(v10, now, v40) )
    goto LABEL_50;
  if ( !v79 )
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v37);
    v41 = vcvtpd_s64_f64(v30 * 1.1);
    v42 = StringLiteral_11678;
    market->fields.reason = (System_String_o *)StringLiteral_11678;
    if ( ceil(v30 * 1.1) == INFINITY )
      limit = 0x80000000;
    else
      limit = v41;
    v43 = sub_CB6AC8(&market->fields.reason, v42);
    v44 = 0;
    goto LABEL_59;
  }
LABEL_53:
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  v45 = vcvtpd_s64_f64(v30 * 0.9);
  if ( ceil(v30 * 0.9) == INFINITY )
    limit = 0x80000000;
  else
    limit = v45;
LABEL_58:
  v46 = StringLiteral_12229;
  market->fields.reason = (System_String_o *)StringLiteral_12229;
  v43 = sub_CB6AC8(&market->fields.reason, v46);
  v44 = 1;
LABEL_59:
  v47 = 1;
LABEL_65:
  minimum = market->fields.minimum;
  maximum = market->fields.maximum;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&v43);
  v51 = System.Math$$Min_27420944(maximum, limit, nullptr);
  v52 = System.Math$$Max_27420712(minimum, v51, nullptr);
  nextBudgetUtc = s->fields.nextBudgetUtc;
  v54 = v52;
  market->fields.target = v52;
  market->fields.evaluatedDeadline = nextBudgetUtc;
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(v10, v55) )
  {
    v57 = market->fields.minimum;
    v58 = market->fields.maximum;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v56);
    v59 = System.Math$$Max_27420712(v33, v54, nullptr);
    v60 = System.Math$$Min_27420944(v58, v59, nullptr);
    v61 = System.Math$$Max_27420712(v57, v60, nullptr);
    maximumRefillMinutes = market->fields.maximumRefillMinutes;
    refillMinutes = market->fields.refillMinutes;
    v65 = v61;
    v66 = System.Math_TypeInfo;
    minimumRefillMinutes = market->fields.minimumRefillMinutes;
    market->fields.target = v65;
    if ( v44 != 0 )
      v68 = refillMinutes;
    else
      v68 = refillMinutes - 10;
    if ( *(&v66->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v62);
    v69 = System.Math$$Min_27420944(maximumRefillMinutes, v68, nullptr);
    v70 = System.Math$$Max_27420712(minimumRefillMinutes, v69, nullptr);
    v71 = StringLiteral_13306;
    market->fields.reason = (System_String_o *)StringLiteral_13306;
    market->fields.targetRefillMinutes = v70;
    sub_CB6AC8(&market->fields.reason, v71);
  }
  else
  {
    if ( v44 != 0 )
    {
      if ( (v79 | v47) != 0 )
        v72 = market->fields.refillMinutes + 10;
      else
        v72 = market->fields.refillMinutes;
    }
    else
    {
      v72 = market->fields.refillMinutes - 10;
    }
    v73 = market->fields.minimumRefillMinutes;
    v74 = market->fields.maximumRefillMinutes;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v56);
    v75 = System.Math$$Min_27420944(v74, v72, nullptr);
    market->fields.targetRefillMinutes = System.Math$$Max_27420712(v73, v75, nullptr);
  }
}

