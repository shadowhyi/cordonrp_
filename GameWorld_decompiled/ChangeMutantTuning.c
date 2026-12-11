// Function: ChangeMutantTuning
// Signature: private Result ChangeMutantTuning(AdminCommand c) { }
// Resolved:  0x010BF478 (via va)
// Source:    RVA 0x10BF478, Offset 0x10BB478, VA 0x10BF478

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeMutantTuning(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1708_0_o *v5; // x21
  System_String_o *Mutants; // x0
  Cordon_Domain_AdminCommand_o **p_c; // x20
  const MethodInfo *v8; // x1
  Cordon_Domain_AdminCommand_o *v9; // x8
  __int64 v10; // x20
  const MethodInfo *v11; // x1
  long double v12; // q0
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x3
  long double v15; // q0
  int32_t v16; // w21
  int32_t v17; // w22
  int32_t v18; // w21
  const MethodInfo *v19; // x3
  int32_t v20; // w22
  int32_t v21; // w0
  int32_t v22; // w22
  const MethodInfo *v23; // x3
  int32_t v24; // w23
  int32_t v25; // w0
  const MethodInfo *v26; // x1
  bool v27; // w21
  __int64 *v28; // x8
  __int64 *v29; // x9
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppObject *v31; // x1
  const MethodInfo *v32; // x3
  long double v33; // q0
  Cordon_Domain_MutantProfileTuning_o *v34; // x22
  System_String_o *option; // x22
  const MethodInfo *v36; // x1
  long double v37; // q0
  System_Single_array *v38; // x23
  long double v39; // q0
  Cordon_Domain_GameWorld___c_c *v40; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__1708_2; // x24
  Cordon_Domain_GameWorld___c_o *v43; // x25
  System_Func_float__bool__o **p__9__1708_2; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x23
  System_Func_TSource__bool__o *v47; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v48; // x23
  System_Func_TSource__TResult__o *v49; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x0
  Cordon_Domain_WorldState_o *v51; // x8
  System_String_o *v52; // x21
  Cordon_Domain_MutantTuningState_o *mutantTuning; // x9
  const MethodInfo *v54; // x1
  const MethodInfo *v56; // x3
  long double v57; // q0
  int32_t v58; // w21
  System_String_o *v59; // x20
  long double v60; // q0
  float v61; // s8
  float v62; // s8
  float v63; // s8
  float v64; // s8
  __int64 *v65; // x8
  __int64 *v66; // x9
  Cordon_Domain_WorldState_o *v67; // x8
  Cordon_Domain_WorldState_o *v68; // x8
  System_String_o *v69; // x0
  Cordon_Domain_MutantTuningState_o *v70; // x9
  int klass; // w8
  unsigned int v72; // w25
  __int64 v73; // x26
  Cordon_Domain_Catalog_o *v74; // x8
  __int64 v75; // x27
  Il2CppObject *v76; // x0
  const MethodInfo *v77; // x3
  long double v78; // q0
  float v79; // s9
  float v80; // s10
  __int64 v81; // x27
  float v82; // s11
  float v83; // s10
  float v84; // s0
  float v85; // s0
  __int64 v86; // x8
  Cordon_Domain_Catalog_o *v87; // x9
  System_String_o **v88; // x8
  System_String_o *monitor; // x0
  float v90; // s8
  float v91; // s8
  System_Single_array *v92; // x8
  unsigned int max_length; // w9
  float v94; // s0
  int v95; // w11
  float v96; // s0
  unsigned int v97; // w10
  float v98; // s0
  unsigned int v99; // w10
  _DWORD *v100; // x8
  const MethodInfo *v101; // x1
  const MethodInfo *v102; // x1
  System_Single_array *v; // [xsp+0h] [xbp-80h] BYREF
  System_Single_array *values; // [xsp+8h] [xbp-78h] BYREF

  if ( (byte_207740F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Npc, <>f__AnonymousType9<Npc, float>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType9<Npc, float>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&System.Func<float, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, <>f__AnonymousType9<Npc, float>>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.MutantGlobalTuning_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ChangeMutantTuning>b__1708_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1708_0.<ChangeMutantTuning>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1708_0.<ChangeMutantTuning>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1708_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$<>f__AnonymousType9<Npc, float>.get_npc());
    sub_CB6B1C(&Method$<>f__AnonymousType9<Npc, float>.get_old());
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_9237);
    sub_CB6B1C(&StringLiteral_8881);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_15771);
    sub_CB6B1C(&StringLiteral_8563);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_13005);
    sub_CB6B1C(&StringLiteral_12807);
    sub_CB6B1C(&StringLiteral_14365);
    sub_CB6B1C(&StringLiteral_12513);
    sub_CB6B1C(&StringLiteral_13753);
    sub_CB6B1C(&StringLiteral_9182);
    sub_CB6B1C(&StringLiteral_15742);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8878);
    sub_CB6B1C(&StringLiteral_13754);
    sub_CB6B1C(&StringLiteral_15655);
    byte_207740F = 1;
  }
  v = nullptr;
  values = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1708_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1708_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1708_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_184;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.c = c;
  p_c = &v5->fields.c;
  sub_CB6AC8(&v5->fields.c, c);
  Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v8);
  if ( ((unsigned __int8)Mutants & 1) == 0 )
  {
    v28 = &StringLiteral_8563;
    v29 = &StringLiteral_12807;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_184;
  Mutants = (System_String_o *)System.String$$op_Equality(
                                 (*p_c)->fields.kind,
                                 (System_String_o *)StringLiteral_8878,
                                 nullptr);
  v9 = *p_c;
  if ( ((unsigned __int8)Mutants & 1) == 0 )
  {
    if ( v9 == nullptr )
      goto LABEL_184;
    Mutants = (System_String_o *)System.String$$op_Inequality(
                                   v9->fields.kind,
                                   (System_String_o *)StringLiteral_8881,
                                   nullptr);
    if ( ((unsigned __int8)Mutants & 1) == 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_184;
      if ( *p_c == nullptr )
        goto LABEL_184;
      Mutants = (System_String_o *)Catalog->fields.Mutants;
      if ( Mutants == nullptr )
        goto LABEL_184;
      v31 = (*p_c)->fields.target != nullptr ? (Il2CppObject *)(*p_c)->fields.target : (Il2CppObject *)StringLiteral_1;
      Mutants = (System_String_o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                     (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
                                     v31,
                                     (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey());
      if ( ((unsigned __int8)Mutants & 1) != 0 )
      {
        if ( *p_c == nullptr )
          goto LABEL_184;
        Mutants = (System_String_o *)System.String$$op_Inequality(
                                       (*p_c)->fields.option,
                                       (System_String_o *)StringLiteral_9416,
                                       nullptr);
        v34 = nullptr;
        if ( ((unsigned __int8)Mutants & 1) != 0 )
        {
          if ( *p_c == nullptr )
            goto LABEL_184;
          option = (*p_c)->fields.option;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v33);
          if ( !Cordon.Domain.GameWorld$$ParseTuning(option, 13, &v, v32) )
            goto LABEL_94;
          v34 = Cordon.Domain.MutantProfileTuning$$From(v, nullptr);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v37);
          Mutants = (System_String_o *)Cordon.Domain.GameWorld$$ProfileTuningValid(v34, v36);
          if ( ((unsigned __int8)Mutants & 1) == 0 )
          {
LABEL_94:
            v65 = &StringLiteral_10348;
            v66 = &StringLiteral_13753;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v65, (System_String_o *)*v66, nullptr);
          }
          if ( v34 == nullptr )
            goto LABEL_184;
          v38 = Cordon.Domain.MutantProfileTuning$$Values(v34, nullptr);
          v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v39 = j_il2cpp_runtime_class_init(v39);
            v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v40->static_fields;
          _9__1708_2 = (System_Func_TSource__bool__o *)static_fields->__9__1708_2;
          if ( _9__1708_2 == nullptr )
          {
            if ( *(&v40->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v39);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v43 = static_fields->__9;
            _9__1708_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<float, bool>_TypeInfo);
            System.Func<float, bool>$$.ctor(
              _9__1708_2,
              v43,
              `Method$Cordon.Domain.GameWorld.<>c.<ChangeMutantTuning>b__1708_2()`,
              0);
            p__9__1708_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1708_2;
            *p__9__1708_2 = (System_Func_float__bool__o *)_9__1708_2;
            sub_CB6AC8(p__9__1708_2, _9__1708_2);
          }
          Mutants = (System_String_o *)System.Linq.Enumerable$$All<float>(
                                         (System_Collections_Generic_IEnumerable_TSource__o *)v38,
                                         _9__1708_2,
                                         (const MethodInfo_12FF654 *)Method$System.Linq.Enumerable.All<float>());
          if ( ((unsigned __int8)Mutants & 1) != 0 )
            v34 = nullptr;
        }
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_184;
        npcs = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.npcs;
        v47 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v47,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1708_0.<ChangeMutantTuning>b__0()`,
          0);
        v48 = System.Linq.Enumerable$$Where<object>(
                npcs,
                v47,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
        v49 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Npc, <>f__AnonymousType9<Npc, float>>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v49,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1708_0.<ChangeMutantTuning>b__1()`,
          0);
        v50 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v48,
                                                                     v49,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Npc, <>f__AnonymousType9<Npc, float>>());
        Mutants = (System_String_o *)System.Linq.Enumerable$$ToArray<object>(
                                       v50,
                                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<<>f__AnonymousType9<Npc, float>>());
        v51 = this->fields.State;
        v52 = Mutants;
        if ( v34 != nullptr )
        {
          if ( v51 == nullptr )
            goto LABEL_184;
          mutantTuning = v51->fields.mutantTuning;
          if ( mutantTuning == nullptr )
            goto LABEL_184;
          if ( *p_c == nullptr )
            goto LABEL_184;
          Mutants = (System_String_o *)mutantTuning->fields.profiles;
          if ( Mutants == nullptr )
            goto LABEL_184;
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
            (Il2CppObject *)(*p_c)->fields.target,
            (Il2CppObject *)v34,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.set_Item());
        }
        else
        {
          if ( v51 == nullptr )
            goto LABEL_184;
          v70 = v51->fields.mutantTuning;
          if ( v70 == nullptr )
            goto LABEL_184;
          if ( *p_c == nullptr )
            goto LABEL_184;
          Mutants = (System_String_o *)v70->fields.profiles;
          if ( Mutants == nullptr )
            goto LABEL_184;
          System.Collections.Generic.Dictionary<object, object>$$Remove(
            (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
            (Il2CppObject *)(*p_c)->fields.target,
            (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.Remove());
        }
        Cordon.Domain.GameWorld$$RebuildMutantTuning(this, v54);
        if ( v52 == nullptr )
          goto LABEL_184;
        klass = (int)v52[1].klass;
        if ( klass < 1 )
        {
LABEL_128:
          v87 = this->fields.Catalog;
          if ( v87 != nullptr && *p_c != nullptr )
          {
            Mutants = (System_String_o *)v87->fields.Mutants;
            if ( Mutants != nullptr )
            {
              Mutants = (System_String_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                             (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
                                             (Il2CppObject *)(*p_c)->fields.target,
                                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.get_Item());
              if ( Mutants != nullptr )
              {
                v88 = (System_String_o **)&StringLiteral_15742;
                monitor = (System_String_o *)Mutants[1].monitor;
                if ( v34 != nullptr )
                  v88 = (System_String_o **)&StringLiteral_15771;
                v69 = System.String$$Concat_26013608(monitor, (System_String_o *)StringLiteral_1572, *v88, nullptr);
                return Cordon.Domain.Result$$Good(v69, nullptr);
              }
            }
          }
          goto LABEL_184;
        }
        v72 = 0;
        while ( v72 < klass )
        {
          v73 = *((_QWORD *)&v52[1].monitor + (int)v72);
          if ( v73 == 0 )
            goto LABEL_184;
          v74 = this->fields.Catalog;
          if ( v74 == nullptr )
            goto LABEL_184;
          v75 = *(_QWORD *)(v73 + 16);
          if ( v75 == 0 )
            goto LABEL_184;
          Mutants = (System_String_o *)v74->fields.Npcs;
          if ( Mutants == nullptr )
            goto LABEL_184;
          v76 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)Mutants,
                  *(Il2CppObject **)(v75 + 24),
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
          *(float *)&v78 = Cordon.Domain.GameWorld$$ScaledMutantHealth(
                             this,
                             (Cordon_Domain_NpcDef_o *)v76,
                             *(_DWORD *)(v75 + 88),
                             v77);
          Mutants = (System_String_o *)System.Math_TypeInfo;
          v79 = *(float *)&v78;
          v80 = *(float *)(v73 + 24);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v78 = j_il2cpp_runtime_class_init(v78);
          *(float *)&v78 = vabds_f32(v80, v79);
          if ( *(float *)&v78 > 0.001f )
          {
            v81 = *(_QWORD *)(v73 + 16);
            if ( v81 == 0 )
              goto LABEL_184;
            v82 = *(float *)(v81 + 56);
            v83 = *(float *)(v73 + 24);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v78);
            v84 = System.Math$$Max_27420736(1.0, v83, nullptr);
            v85 = System.Math$$Min_27420968(v79, v79 * (float)(v82 / v84), nullptr);
            *(float *)(v81 + 56) = System.Math$$Max_27420736(0.001f, v85, nullptr);
          }
          v86 = *(_QWORD *)(v73 + 16);
          if ( v86 == 0 )
            goto LABEL_184;
          Mutants = *(System_String_o **)(v86 + 104);
          if ( Mutants != nullptr )
            Cordon.Domain.MutantMind$$Reset((Cordon_Domain_MutantMind_o *)Mutants, nullptr);
          klass = (int)v52[1].klass;
          if ( (int)++v72 >= klass )
            goto LABEL_128;
        }
        goto LABEL_185;
      }
    }
    v28 = &StringLiteral_9237;
    v29 = &StringLiteral_13005;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v28, (System_String_o *)*v29, nullptr);
  }
  if ( v9 == nullptr )
    goto LABEL_184;
  Mutants = (System_String_o *)System.String$$op_Equality(
                                 v9->fields.option,
                                 (System_String_o *)StringLiteral_9416,
                                 nullptr);
  if ( ((unsigned __int8)Mutants & 1) != 0 )
  {
    v10 = sub_CB6D70(Cordon.Domain.MutantGlobalTuning_TypeInfo);
    Cordon.Domain.MutantGlobalTuning$$.ctor((Cordon_Domain_MutantGlobalTuning_o *)v10, nullptr);
    goto LABEL_10;
  }
  if ( *p_c == nullptr )
    goto LABEL_184;
  Mutants = (*p_c)->fields.option != nullptr ? (*p_c)->fields.option : (System_String_o *)StringLiteral_1;
  if ( Mutants == nullptr )
    goto LABEL_184;
  Mutants = (System_String_o *)System.String$$Split(Mutants, 0x3Bu, 0, nullptr);
  if ( Mutants == nullptr )
    goto LABEL_184;
  v58 = (int32_t)Mutants[1].klass;
  if ( v58 == 12 || v58 == 9 )
  {
    if ( *p_c == nullptr )
      goto LABEL_184;
    v59 = (*p_c)->fields.option;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v57);
    Mutants = (System_String_o *)Cordon.Domain.GameWorld$$ParseTuning(v59, v58, &values, v56);
    if ( ((unsigned __int8)Mutants & 1) != 0 )
    {
      if ( values == nullptr )
        goto LABEL_184;
      if ( LODWORD(values->max_length) <= 4 )
        goto LABEL_185;
      v61 = values->m_Items[4];
      Mutants = (System_String_o *)System.Math_TypeInfo;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
      *(float *)&v60 = floorf(v61);
      if ( v61 == *(float *)&v60 )
      {
        if ( values == nullptr )
          goto LABEL_184;
        if ( LODWORD(values->max_length) <= 5 )
          goto LABEL_185;
        Mutants = (System_String_o *)System.Math_TypeInfo;
        v62 = values->m_Items[5];
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
        *(float *)&v60 = floorf(v62);
        if ( v62 == *(float *)&v60 )
        {
          if ( values == nullptr )
            goto LABEL_184;
          if ( LODWORD(values->max_length) <= 6 )
            goto LABEL_185;
          Mutants = (System_String_o *)System.Math_TypeInfo;
          v63 = values->m_Items[6];
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
          *(float *)&v60 = floorf(v63);
          if ( v63 == *(float *)&v60 )
          {
            if ( values == nullptr )
              goto LABEL_184;
            if ( LODWORD(values->max_length) <= 4 )
              goto LABEL_185;
            Mutants = (System_String_o *)Cordon.Domain.GameWorld_TypeInfo;
            v64 = values->m_Items[4];
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
            if ( fabs(v64) <= INFINITY )
            {
              LODWORD(v60) = 1132462080;
              if ( v64 <= 256.0 && v64 >= 0.0 && fabs(v64) != INFINITY )
              {
                if ( values == nullptr )
                  goto LABEL_184;
                if ( LODWORD(values->max_length) <= 5 )
                  goto LABEL_185;
                Mutants = (System_String_o *)Cordon.Domain.GameWorld_TypeInfo;
                v90 = values->m_Items[5];
                if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                  *(__n128 *)&v60 = j_il2cpp_runtime_class_init(v60);
                if ( fabs(v90) <= INFINITY )
                {
                  LODWORD(v60) = 1115684864;
                  if ( v90 <= 64.0 && v90 >= 0.0 && fabs(v90) != INFINITY )
                  {
                    if ( values == nullptr )
                      goto LABEL_184;
                    if ( LODWORD(values->max_length) <= 6 )
                      goto LABEL_185;
                    v91 = values->m_Items[6];
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v60);
                    if ( fabs(v91) <= INFINITY && v91 <= 32.0 && v91 >= 0.0 && fabs(v91) != INFINITY )
                    {
                      v10 = sub_CB6D70(Cordon.Domain.MutantGlobalTuning_TypeInfo);
                      Cordon.Domain.MutantGlobalTuning$$.ctor((Cordon_Domain_MutantGlobalTuning_o *)v10, nullptr);
                      v92 = values;
                      if ( values == nullptr )
                        goto LABEL_184;
                      max_length = values->max_length;
                      if ( max_length == 0 )
                        goto LABEL_185;
                      if ( v10 == 0 )
                        goto LABEL_184;
                      *(float *)(v10 + 16) = values->m_Items[0];
                      if ( max_length == 1 )
                        goto LABEL_185;
                      *(float *)(v10 + 20) = v92->m_Items[1];
                      if ( max_length <= 2 )
                        goto LABEL_185;
                      *(float *)(v10 + 24) = v92->m_Items[2];
                      if ( max_length == 3 )
                        goto LABEL_185;
                      *(float *)(v10 + 28) = v92->m_Items[3];
                      if ( max_length <= 4 )
                        goto LABEL_185;
                      v94 = v92->m_Items[4];
                      v95 = (int)v94;
                      if ( v94 == INFINITY )
                        v95 = 0x80000000;
                      *(_DWORD *)(v10 + 40) = v95;
                      if ( max_length == 5 )
                        goto LABEL_185;
                      v96 = v92->m_Items[5];
                      v97 = v96 == INFINITY ? 0x80000000 : (int)v96;
                      *(_DWORD *)(v10 + 44) = v97;
                      if ( max_length <= 6 )
                        goto LABEL_185;
                      v98 = v92->m_Items[6];
                      v99 = v98 == INFINITY ? 0x80000000 : (int)v98;
                      *(_DWORD *)(v10 + 48) = v99;
                      if ( max_length == 7 )
                        goto LABEL_185;
                      *(float *)(v10 + 32) = v92->m_Items[7];
                      if ( max_length <= 8 )
                        goto LABEL_185;
                      *(float *)(v10 + 36) = v92->m_Items[8];
                      if ( v58 != 12 )
                      {
                        Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(this, v11);
                        if ( Mutants == nullptr )
                          goto LABEL_184;
                        *(_DWORD *)(v10 + 52) = HIDWORD(Mutants[2].klass);
                        Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(this, v101);
                        if ( Mutants == nullptr )
                          goto LABEL_184;
                        *(_DWORD *)(v10 + 56) = Mutants[2].monitor;
                        Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(this, v102);
                        if ( Mutants == nullptr )
                          goto LABEL_184;
                        v100 = (_DWORD *)&Mutants[2].monitor + 1;
                        goto LABEL_183;
                      }
                      if ( max_length == 9
                        || (*(float *)(v10 + 52) = v92->m_Items[9], max_length <= 0xA)
                        || (*(float *)(v10 + 56) = v92->m_Items[10], max_length == 11) )
                      {
LABEL_185:
                        sub_CB6D88(Mutants);
                      }
                      v100 = (_DWORD *)&v92->m_Items[11];
LABEL_183:
                      LODWORD(v12) = *v100;
                      *(_DWORD *)(v10 + 60) = *v100;
LABEL_10:
                      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v12);
                      if ( !Cordon.Domain.GameWorld$$GlobalTuningValid((Cordon_Domain_MutantGlobalTuning_o *)v10, v11) )
                      {
                        v65 = &StringLiteral_10348;
                        v66 = &StringLiteral_13754;
                        return Cordon.Domain.Result$$Fail((System_String_o *)*v65, (System_String_o *)*v66, nullptr);
                      }
                      if ( this->fields.EnforceNaturalMutantFloor )
                      {
                        Mutants = (System_String_o *)Cordon.Domain.GameWorld$$NaturalMutantCount(this, 1, false, v14);
                        if ( v10 == 0 )
                          goto LABEL_184;
                        v16 = (int)Mutants;
                        v17 = *(_DWORD *)(v10 + 40);
                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v15);
                        v18 = System.Math$$Min_27420944(v16, v17, nullptr);
                        v20 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, 2, false, v19);
                        v21 = System.Math$$Min_27420944(6, *(_DWORD *)(v10 + 44), nullptr);
                        v22 = System.Math$$Min_27420944(v20, v21, nullptr);
                        v24 = Cordon.Domain.GameWorld$$NaturalMutantCount(this, 3, false, v23);
                        v25 = System.Math$$Min_27420944(2, *(_DWORD *)(v10 + 48), nullptr);
                        if ( v22 + v18 + System.Math$$Min_27420944(v24, v25, nullptr) <= 39 )
                        {
                          v65 = &StringLiteral_9182;
                          v66 = &StringLiteral_12513;
                          return Cordon.Domain.Result$$Fail((System_String_o *)*v65, (System_String_o *)*v66, nullptr);
                        }
                      }
                      Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(this, v13);
                      if ( Mutants == nullptr || v10 == 0 )
                        goto LABEL_184;
                      if ( *(float *)&Mutants[1].monitor == *(float *)(v10 + 32) )
                      {
                        Mutants = (System_String_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(this, v26);
                        if ( Mutants == nullptr )
                          goto LABEL_184;
                        v27 = *((float *)&Mutants[1].monitor + 1) == *(float *)(v10 + 36);
                      }
                      else
                      {
                        v27 = false;
                      }
                      v67 = this->fields.State;
                      if ( v67 == nullptr || (Mutants = (System_String_o *)v67->fields.mutantTuning) == nullptr )
LABEL_184:
                        sub_CB6D80(Mutants);
                      Mutants[1].klass = (System_String_c *)v10;
                      sub_CB6AC8(&Mutants[1], v10);
                      if ( !v27 )
                      {
                        v68 = this->fields.State;
                        if ( v68 != nullptr )
                        {
                          v68->fields.nextMutantRotationAt = 0.0;
                          goto LABEL_103;
                        }
                        goto LABEL_184;
                      }
LABEL_103:
                      v69 = (System_String_o *)StringLiteral_15655;
                      return Cordon.Domain.Result$$Good(v69, nullptr);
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
  v65 = &StringLiteral_10348;
  v66 = &StringLiteral_14365;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v65, (System_String_o *)*v66, nullptr);
}

