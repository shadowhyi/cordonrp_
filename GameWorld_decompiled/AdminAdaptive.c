// Function: AdminAdaptive
// Signature: private Result AdminAdaptive(AdminCommand c) { }
// Resolved:  0x01050780 (via va)
// Source:    RVA 0x1050780, Offset 0x104C780, VA 0x1050780

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminAdaptive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  __int64 reasons; // x0
  __int64 *v6; // x8
  __int64 *v7; // x9
  System_String_o *v8; // x0
  System_String_o *v9; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x22
  int64_t v14; // x20
  const MethodInfo *v15; // x1
  int32_t count; // w8
  int32_t *p_pressure; // x22
  int32_t pressure; // t1
  __int64 *v19; // x8
  const MethodInfo *v20; // x3
  const MethodInfo *v21; // x2
  System_Int32_array *v22; // x0
  int32_t v23; // w10
  System_String_o *v24; // x3
  const MethodInfo *v25; // x4
  System_String_array *v26; // x21
  System_String_o *v27; // x0
  System_String_o *v28; // x0
  System_String_o *v29; // x0
  const MethodInfo *v30; // x7
  __int64 *v31; // x8
  int64_t v32; // x2
  const MethodInfo *v33; // x3
  const MethodInfo *v34; // x1
  long double v35; // q0
  System_Int32_array *v36; // x21
  __int64 v37; // x1
  __int64 v38; // x25
  System_Int32_array *recommended; // x8
  unsigned __int64 v40; // x1
  System_Int32_array *v41; // x9
  Cordon_Domain_WorldState_o *v42; // x8
  System_Collections_Generic_IEnumerable_TSource__o *traders; // x22
  System_Func_TSource__bool__o *v44; // x23
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x0
  const MethodInfo *v51; // x1
  Cordon_Domain_AdaptiveWorldRules_c *v52; // x0
  int32_t v53; // w0
  unsigned int v54; // w23
  const MethodInfo *v55; // x1
  const MethodInfo *v56; // x4
  System_Int32_array *v57; // x8
  System_Boolean_array *enabled; // x9
  __int64 v59; // x8
  bool v60; // zf
  _DWORD *v61; // x8
  int32_t v62; // w24
  int32_t v63; // t1
  const MethodInfo *v64; // x7
  System_Int32_array *v65; // x8
  System_Boolean_array *v66; // x9
  __int64 v67; // x8
  System_String_o **v68; // x9
  System_Int32_array *v69; // x0
  System_String_o *item; // x1
  System_Int32_array *v71; // x25
  System_String_o *mode; // x24
  System_Int32_array *applied; // x10
  __int64 max_length_low; // x9
  unsigned __int64 v75; // x8
  int32_t *m_Items; // x10
  __int64 v77; // x9
  const MethodInfo *v78; // x4
  long double v79; // q0
  int64_t nextEcologyUtc; // x21
  int64_t v81; // x0
  int64_t nextSupplyUtc; // x8
  int64_t v83; // x0
  int64_t nextEconomyUtc; // x8
  System_String_array *v85; // x21
  System_String_o *v86; // x0
  const MethodInfo *v87; // x7
  const MethodInfo *v88; // x1
  int32_t v89; // w8
  int32_t *p_count; // x25
  long double v91; // q0
  System_Int32_array *v92; // x26
  System_Int32_array *minimum; // x8
  __int64 v94; // x24
  __int64 v95; // x10
  System_Int32_array *maximum; // x8
  _DWORD *v97; // x24
  int32_t v98; // t1
  System_Math_c *v99; // x0
  int32_t v100; // w27
  int32_t v101; // w28
  int32_t v102; // w0
  System_Int32_array *v103; // x26
  __int64 v104; // x24
  int32_t v105; // w27
  _DWORD *v106; // x24
  int32_t v107; // t1
  int32_t v108; // w0
  const MethodInfo *v109; // x4
  System_Int32_array *v110; // x8
  System_String_o *target; // x22
  int32_t v112; // w21
  System_String_array *v113; // x23
  System_String_o *v114; // x0
  System_String_o *v115; // x0
  System_String_o *v116; // x0
  const MethodInfo *v117; // x7
  const MethodInfo *v118; // x4
  const MethodInfo *v119; // x7
  System_Int32_array *before; // [xsp+8h] [xbp-98h]
  int32_t val2; // [xsp+14h] [xbp-8Ch]
  _QWORD v122[2]; // [xsp+18h] [xbp-88h] BYREF
  int32_t v123; // [xsp+2Ch] [xbp-74h] BYREF
  __int64 v124; // [xsp+30h] [xbp-70h] BYREF
  int32_t v125; // [xsp+3Ch] [xbp-64h] BYREF

  if ( (byte_2077058 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Array.IndexOf<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderStock>());
    sub_CB6B1C(&System.Func<TraderStock, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminAdaptive>b__371_0()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<TraderStock>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<TraderStock>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11264);
    sub_CB6B1C(&StringLiteral_8596);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_15166);
    sub_CB6B1C(&StringLiteral_14211);
    sub_CB6B1C(&StringLiteral_14212);
    sub_CB6B1C(&StringLiteral_8999);
    sub_CB6B1C(&StringLiteral_14608);
    sub_CB6B1C(&StringLiteral_11265);
    sub_CB6B1C(&StringLiteral_12801);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_14598);
    sub_CB6B1C(&StringLiteral_7199);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_15168);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_12150);
    sub_CB6B1C(&StringLiteral_14606);
    sub_CB6B1C(&StringLiteral_1196);
    sub_CB6B1C(&StringLiteral_13002);
    sub_CB6B1C(&StringLiteral_11266);
    sub_CB6B1C(&StringLiteral_9001);
    sub_CB6B1C(&StringLiteral_15911);
    sub_CB6B1C(&StringLiteral_15167);
    sub_CB6B1C(&StringLiteral_714);
    sub_CB6B1C(&StringLiteral_8563);
    sub_CB6B1C(&StringLiteral_10099);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_9208);
    sub_CB6B1C(&StringLiteral_6613);
    sub_CB6B1C(&StringLiteral_12636);
    sub_CB6B1C(&StringLiteral_9027);
    sub_CB6B1C(&StringLiteral_14609);
    sub_CB6B1C(&StringLiteral_1195);
    sub_CB6B1C(&StringLiteral_12905);
    sub_CB6B1C(&StringLiteral_812);
    sub_CB6B1C(&StringLiteral_9328);
    sub_CB6B1C(&StringLiteral_10897);
    sub_CB6B1C(&StringLiteral_14939);
    sub_CB6B1C(&StringLiteral_11267);
    sub_CB6B1C(&StringLiteral_15399);
    sub_CB6B1C(&StringLiteral_12993);
    sub_CB6B1C(&StringLiteral_8828);
    sub_CB6B1C(&StringLiteral_8667);
    sub_CB6B1C(&StringLiteral_7357);
    sub_CB6B1C(&StringLiteral_12639);
    sub_CB6B1C(&StringLiteral_7887);
    sub_CB6B1C(&StringLiteral_12148);
    sub_CB6B1C(&StringLiteral_12152);
    sub_CB6B1C(&StringLiteral_12153);
    sub_CB6B1C(&StringLiteral_6869);
    sub_CB6B1C(&StringLiteral_9000);
    sub_CB6B1C(&StringLiteral_14938);
    sub_CB6B1C(&StringLiteral_6679);
    byte_2077058 = 1;
  }
  v125 = 0;
  v124 = 0;
  v123 = 0;
  reasons = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)c);
  if ( (reasons & 1) == 0 || this->fields._TesterMode_k__BackingField )
  {
    v6 = &StringLiteral_8563;
    v7 = &StringLiteral_14598;
LABEL_6:
    v8 = (System_String_o *)*v6;
    v9 = (System_String_o *)*v7;
    return Cordon.Domain.Result$$Fail(v8, v9, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_114;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_114;
  adaptive = State->fields.adaptive;
  reasons = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
  if ( reasons <= 0 )
  {
    v6 = &StringLiteral_10086;
    v7 = &StringLiteral_14846;
    goto LABEL_6;
  }
  if ( c == nullptr )
    goto LABEL_114;
  v14 = reasons;
  reasons = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9208, nullptr);
  if ( (reasons & 1) != 0 )
  {
    count = c->fields.count;
    if ( (unsigned int)(count + 100) >= 0xC9 )
    {
      v6 = &StringLiteral_10348;
      v7 = &StringLiteral_15168;
      goto LABEL_6;
    }
    if ( adaptive != nullptr )
    {
      pressure = adaptive->fields.pressure;
      p_pressure = &adaptive->fields.pressure;
      if ( pressure == count )
      {
        v19 = &StringLiteral_15167;
        return Cordon.Domain.Result$$Good((System_String_o *)*v19, nullptr);
      }
      v22 = Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, v15);
      v23 = c->fields.count;
      v125 = *p_pressure;
      v24 = (System_String_o *)StringLiteral_14938;
      *p_pressure = v23;
      Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(this, v14, v22, v24, v25);
      reasons = sub_CB6BC4(`string[]_TypeInfo`, 5);
      if ( reasons != 0 )
      {
        v26 = (System_String_array *)reasons;
        sub_BBE6BC(reasons, 0, StringLiteral_15166);
        v27 = System.Int32$$ToString((int32_t)&v125, nullptr);
        sub_BBE6BC(v26, 1, v27);
        sub_BBE6BC(v26, 2, StringLiteral_714);
        v28 = System.Int32$$ToString((int32_t)p_pressure, nullptr);
        sub_BBE6BC(v26, 3, v28);
        sub_BBE6BC(v26, 4, StringLiteral_1196);
        v29 = System.String$$Concat_26014064(v26, nullptr);
        Cordon.Domain.GameWorld$$AdaptiveJournal(
          this,
          v14,
          (System_String_o *)StringLiteral_9208,
          (System_String_o *)StringLiteral_6613,
          100,
          100,
          v29,
          v30);
        v31 = &StringLiteral_14939;
        return Cordon.Domain.Result$$Good((System_String_o *)*v31, nullptr);
      }
    }
    goto LABEL_114;
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_7887, nullptr)
    || System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_7357, nullptr) )
  {
    return Cordon.Domain.GameWorld$$AdminFarmPolicy(this, c, v14, v20);
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9328, nullptr) )
    return Cordon.Domain.GameWorld$$RecalculateAdaptiveNow(this, v14, v21);
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9001, nullptr)
    || System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_8999, nullptr)
    || System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9000, nullptr) )
  {
    return Cordon.Domain.GameWorld$$AdminNpcMarket(this, c, v32, v33);
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_8828, nullptr) )
  {
    reasons = System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_9027, nullptr);
    if ( (reasons & 1) != 0 )
    {
      reasons = System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_6869, nullptr);
      if ( (reasons & 1) != 0 )
      {
        reasons = System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_8667, nullptr);
        if ( (reasons & 1) != 0 )
        {
          v8 = (System_String_o *)StringLiteral_8828;
          v9 = (System_String_o *)StringLiteral_12905;
          return Cordon.Domain.Result$$Fail(v8, v9, nullptr);
        }
      }
    }
    if ( adaptive != nullptr )
    {
      if ( System.String$$op_Equality(adaptive->fields.mode, c->fields.item, nullptr) )
      {
        v19 = &StringLiteral_14608;
        return Cordon.Domain.Result$$Good((System_String_o *)*v19, nullptr);
      }
      v69 = Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, v51);
      item = c->fields.item;
      v71 = v69;
      mode = adaptive->fields.mode;
      adaptive->fields.mode = item;
      sub_CB6AC8(&adaptive->fields, item);
      applied = adaptive->fields.applied;
      if ( applied != nullptr )
      {
        max_length_low = LODWORD(applied->max_length);
        v75 = 0;
        m_Items = applied->m_Items;
        v77 = 4 * max_length_low;
        do
        {
          if ( v77 == v75 )
            goto LABEL_115;
          m_Items[v75 / 4] = 100;
          v75 += 4LL;
        }
        while ( v75 != 32 );
        if ( System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_6869, nullptr) )
        {
          nextEcologyUtc = adaptive->fields.nextEcologyUtc;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v79);
          v81 = System.Math$$Max_27420724(nextEcologyUtc, v14 + 1800, nullptr);
          nextSupplyUtc = adaptive->fields.nextSupplyUtc;
          adaptive->fields.nextEcologyUtc = v81;
          v83 = System.Math$$Max_27420724(nextSupplyUtc, v14 + 43200, nullptr);
          nextEconomyUtc = adaptive->fields.nextEconomyUtc;
          adaptive->fields.nextSupplyUtc = v83;
          adaptive->fields.nextEconomyUtc = System.Math$$Max_27420724(nextEconomyUtc, v14 + 86400, nullptr);
        }
        Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(
          this,
          v14,
          v71,
          (System_String_o *)StringLiteral_12150,
          v78);
        reasons = sub_CB6BC4(`string[]_TypeInfo`, 5);
        if ( reasons != 0 )
        {
          v85 = (System_String_array *)reasons;
          sub_BBE6BC(reasons, 0, StringLiteral_14609);
          sub_BBE6BC(v85, 1, mode);
          sub_BBE6BC(v85, 2, StringLiteral_714);
          sub_BBE6BC(v85, 3, adaptive->fields.mode);
          sub_BBE6BC(v85, 4, StringLiteral_1195);
          v86 = System.String$$Concat_26014064(v85, nullptr);
          Cordon.Domain.GameWorld$$AdaptiveJournal(
            this,
            v14,
            (System_String_o *)StringLiteral_8828,
            (System_String_o *)StringLiteral_6613,
            100,
            100,
            v86,
            v87);
          v19 = &StringLiteral_14606;
          return Cordon.Domain.Result$$Good((System_String_o *)*v19, nullptr);
        }
      }
    }
    goto LABEL_114;
  }
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr) )
  {
    reasons = (__int64)Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, v34);
    if ( adaptive != nullptr )
    {
      v36 = (System_Int32_array *)reasons;
      v37 = StringLiteral_9027;
      adaptive->fields.mode = (System_String_o *)StringLiteral_9027;
      sub_CB6AC8(&adaptive->fields, v37);
      v38 = 8;
      adaptive->fields.pressure = 0;
      adaptive->fields.detectorPriceSeverity = 0;
      do
      {
        recommended = adaptive->fields.recommended;
        if ( recommended == nullptr )
          goto LABEL_114;
        v40 = v38 - 8;
        if ( v38 - 8 >= (unsigned __int64)LODWORD(recommended->max_length) )
          goto LABEL_115;
        v41 = adaptive->fields.applied;
        *((_DWORD *)&recommended->obj.klass + v38) = 100;
        if ( v41 == nullptr )
          goto LABEL_114;
        if ( v40 >= LODWORD(v41->max_length) )
          goto LABEL_115;
        reasons = (__int64)adaptive->fields.reasons;
        *((_DWORD *)&v41->obj.klass + v38) = 100;
        if ( reasons == 0 )
          goto LABEL_114;
        reasons = sub_BBE6BC(reasons, v40, StringLiteral_11264);
        ++v38;
      }
      while ( v38 != 16 );
      v42 = this->fields.State;
      if ( v42 != nullptr )
      {
        traders = (System_Collections_Generic_IEnumerable_TSource__o *)v42->fields.traders;
        v44 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderStock, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v44, this, `Method$Cordon.Domain.GameWorld.<AdminAdaptive>b__371_0()`, 0);
        reasons = (__int64)System.Linq.Enumerable$$Where<object>(
                             traders,
                             v44,
                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderStock>());
        if ( reasons != 0 )
        {
          v45 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<TraderStock>_TypeInfo, reasons);
          v124 = v45;
          v122[0] = 0;
          v122[1] = &v124;
          while ( 1 )
          {
            if ( v124 == 0 )
              sub_CB6D80(v45);
            v46 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v124);
            if ( (v46 & 1) == 0 )
              break;
            if ( v124 == 0 )
              sub_CB6D80(v46);
            v47 = sub_BBEA2C(0, System.Collections.Generic.IEnumerator<TraderStock>_TypeInfo, v124);
            if ( v47 == 0 )
              sub_CB6D80(0);
            v48 = *(_QWORD *)(v47 + 56);
            if ( v48 == 0 )
              sub_CB6D80(0);
            v49 = StringLiteral_11265;
            *(_QWORD *)(v48 + 112) = StringLiteral_11265;
            v50 = v48 + 112;
            *(_DWORD *)(v50 - 80) = *(_DWORD *)(v50 - 92);
            sub_CB6AC8(v50, v49);
          }
          sub_BBE624(v122);
          Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(
            this,
            v14,
            v36,
            (System_String_o *)StringLiteral_11266,
            v118);
          Cordon.Domain.GameWorld$$AdaptiveJournal(
            this,
            v14,
            (System_String_o *)StringLiteral_6679,
            (System_String_o *)StringLiteral_6613,
            100,
            100,
            (System_String_o *)StringLiteral_11267,
            v119);
          v31 = &StringLiteral_10897;
          return Cordon.Domain.Result$$Good((System_String_o *)*v31, nullptr);
        }
      }
    }
    goto LABEL_114;
  }
  v52 = Cordon.Domain.AdaptiveWorldRules_TypeInfo;
  if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v35);
    v52 = Cordon.Domain.AdaptiveWorldRules_TypeInfo;
  }
  v53 = System.Array$$IndexOf<object>(
          (System_Object_array *)v52->static_fields->Keys,
          (Il2CppObject *)c->fields.target,
          (const MethodInfo_123A878 *)Method$System.Array.IndexOf<string>());
  if ( v53 < 0 )
  {
    v6 = &StringLiteral_7199;
    v7 = &StringLiteral_13002;
    goto LABEL_6;
  }
  v54 = v53;
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_10099, nullptr) )
  {
    if ( c->fields.count >= 2u )
    {
      v6 = &StringLiteral_10348;
      v7 = &StringLiteral_15399;
      goto LABEL_6;
    }
    reasons = (__int64)Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, v55);
    if ( adaptive == nullptr )
      goto LABEL_114;
    v57 = adaptive->fields.applied;
    if ( v57 == nullptr )
      goto LABEL_114;
    if ( v54 < LODWORD(v57->max_length) )
    {
      enabled = adaptive->fields.enabled;
      if ( enabled == nullptr )
        goto LABEL_114;
      if ( v54 < LODWORD(enabled->max_length) )
      {
        v59 = (__int64)v57 + 4 * v54;
        v60 = c->fields.count == 1;
        v63 = *(_DWORD *)(v59 + 32);
        v61 = (_DWORD *)(v59 + 32);
        v62 = v63;
        enabled->m_Items[v54] = v60;
        if ( !v60 )
          *v61 = 100;
        Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(
          this,
          v14,
          (System_Int32_array *)reasons,
          (System_String_o *)StringLiteral_12152,
          v56);
        v65 = adaptive->fields.applied;
        if ( v65 == nullptr )
          goto LABEL_114;
        if ( v54 < LODWORD(v65->max_length) )
        {
          v66 = adaptive->fields.enabled;
          if ( v66 == nullptr )
            goto LABEL_114;
          if ( v54 < LODWORD(v66->max_length) )
          {
            v67 = (__int64)v65 + 4 * v54;
            if ( v66->m_Items[v54] )
              v68 = (System_String_o **)&StringLiteral_12636;
            else
              v68 = (System_String_o **)&StringLiteral_12639;
            Cordon.Domain.GameWorld$$AdaptiveJournal(
              this,
              v14,
              c->fields.target,
              (System_String_o *)StringLiteral_6613,
              v62,
              *(_DWORD *)(v67 + 32),
              *v68,
              v64);
            v19 = &StringLiteral_12801;
            return Cordon.Domain.Result$$Good((System_String_o *)*v19, nullptr);
          }
        }
      }
    }
    goto LABEL_115;
  }
  if ( !System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_8596, nullptr) )
  {
    v6 = &StringLiteral_9057;
    v7 = &StringLiteral_12993;
    goto LABEL_6;
  }
  if ( System.Int32$$TryParse(c->fields.item, &v123, nullptr) )
  {
    p_count = &c->fields.count;
    v89 = c->fields.count;
    if ( v89 >= 80 && (unsigned int)v89 <= 0x64 && v123 == 100 )
    {
      reasons = (__int64)Cordon.Domain.GameWorld$$AdaptiveAppliedValues(this, v88);
      before = (System_Int32_array *)reasons;
      if ( adaptive == nullptr )
        goto LABEL_114;
      v92 = adaptive->fields.applied;
      if ( v92 == nullptr )
        goto LABEL_114;
      if ( v54 < LODWORD(v92->max_length) )
      {
        minimum = adaptive->fields.minimum;
        if ( minimum == nullptr )
          goto LABEL_114;
        if ( v54 < LODWORD(minimum->max_length) )
        {
          v94 = (__int64)v92 + 4 * v54;
          v95 = (__int64)minimum + 4 * v54;
          maximum = adaptive->fields.maximum;
          v98 = *(_DWORD *)(v94 + 32);
          v97 = (_DWORD *)(v94 + 32);
          *(_DWORD *)(v95 + 32) = *p_count;
          val2 = v98;
          if ( maximum == nullptr )
            goto LABEL_114;
          if ( v54 < LODWORD(maximum->max_length) )
          {
            v99 = System.Math_TypeInfo;
            maximum->m_Items[v54] = v123;
            v100 = *p_count;
            v101 = v123;
            if ( *(&v99->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v91);
            v102 = System.Math$$Min_27420944(v101, val2, nullptr);
            reasons = System.Math$$Max_27420712(v100, v102, nullptr);
            if ( v54 < LODWORD(v92->max_length) )
            {
              v103 = adaptive->fields.recommended;
              *v97 = reasons;
              if ( v103 == nullptr )
                goto LABEL_114;
              if ( v54 < LODWORD(v103->max_length) )
              {
                v104 = (__int64)v103 + 4 * v54;
                v105 = *p_count;
                v107 = *(_DWORD *)(v104 + 32);
                v106 = (_DWORD *)(v104 + 32);
                v108 = System.Math$$Min_27420944(v123, v107, nullptr);
                reasons = System.Math$$Max_27420712(v105, v108, nullptr);
                if ( v54 < LODWORD(v103->max_length) )
                {
                  *v106 = reasons;
                  Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(
                    this,
                    v14,
                    before,
                    (System_String_o *)StringLiteral_12148,
                    v109);
                  v110 = adaptive->fields.applied;
                  if ( v110 == nullptr )
                    goto LABEL_114;
                  if ( v54 < LODWORD(v110->max_length) )
                  {
                    target = c->fields.target;
                    v112 = v110->m_Items[v54];
                    reasons = sub_CB6BC4(`string[]_TypeInfo`, 5);
                    if ( reasons != 0 )
                    {
                      v113 = (System_String_array *)reasons;
                      sub_BBE6BC(reasons, 0, StringLiteral_12153);
                      v114 = System.Int32$$ToString((int32_t)p_count, nullptr);
                      sub_BBE6BC(v113, 1, v114);
                      sub_BBE6BC(v113, 2, StringLiteral_15911);
                      v115 = System.Int32$$ToString((int32_t)&v123, nullptr);
                      sub_BBE6BC(v113, 3, v115);
                      sub_BBE6BC(v113, 4, StringLiteral_812);
                      v116 = System.String$$Concat_26014064(v113, nullptr);
                      Cordon.Domain.GameWorld$$AdaptiveJournal(
                        this,
                        v14,
                        target,
                        (System_String_o *)StringLiteral_6613,
                        val2,
                        v112,
                        v116,
                        v117);
                      v31 = &StringLiteral_14212;
                      return Cordon.Domain.Result$$Good((System_String_o *)*v31, nullptr);
                    }
LABEL_114:
                    sub_CB6D80(reasons);
                  }
                }
              }
            }
          }
        }
      }
LABEL_115:
      sub_CB6D88(reasons);
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_10348,
           (System_String_o *)StringLiteral_14211,
           nullptr);
}

