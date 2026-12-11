// Function: ActivateArtifact
// Signature: private Result ActivateArtifact(Player p, Command c) { }
// Resolved:  0x00FEB078 (via va)
// Source:    RVA 0xFEB078, Offset 0xFE7078, VA 0xFEB078

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ActivateArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass182_0_o *v7; // x22
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  Cordon_Domain_GameWorld___c__DisplayClass182_0_Fields *p_fields; // x23
  Cordon_Domain_Point_o **p_p; // x21
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x20
  System_Predicate_T__o *v13; // x24
  System_Collections_Generic_Dictionary_object__object__o *v14; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v16; // x2
  System_String_o *v17; // x24
  float v18; // s2
  float v19; // s3
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x2
  float v22; // s8
  const MethodInfo *v23; // x1
  float v24; // s0
  const MethodInfo *v25; // x1
  int v26; // w22
  float v27; // s8
  const MethodInfo *v28; // x1
  float v29; // s2
  float v30; // s3
  const MethodInfo *v31; // x1
  Cordon_Domain_Result_o *v32; // x19
  __int64 v33; // x1
  __int64 v34; // x1
  System_String_o **p_message; // x0
  __int64 *v36; // x8
  __int64 *v37; // x9
  long double v39; // q0
  Cordon_Domain_Point_o *v40; // x23
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Point_o *v42; // x23
  Cordon_Domain_WorldState_o *v43; // x8
  int v44; // w22
  Cordon_Domain_Point_o *v45; // x8
  float z; // w9
  System_String_o **v47; // x8
  long double v48; // q0
  float v49; // s2
  float v50; // s3
  Cordon_Domain_Point_o *v51; // x23
  Cordon_Domain_WorldState_o *v52; // x8
  double v53; // d9
  float v54; // s8
  const MethodInfo *v55; // x1
  float v56; // s0
  Cordon_Domain_WorldState_o *v57; // x8
  double time; // d9
  float v59; // s0
  Cordon_Domain_Catalog_o *v60; // x9
  const MethodInfo *v61; // x1
  const MethodInfo *v62; // x1
  const MethodInfo *v63; // x1
  const MethodInfo *v64; // x1
  Cordon_Domain_WorldState_o *v65; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x23
  System_Func_TSource__bool__o *v67; // x24
  long double v68; // q0
  Cordon_Domain_WorldState_o *v69; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v70; // x22
  Cordon_Domain_GameWorld___c_c *v71; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__182_2; // x23
  Cordon_Domain_GameWorld___c_o *v74; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v75; // x0
  float v76; // s10
  float v77; // s11
  System_String_o *v78; // x22
  System_String_o *v79; // x23
  float v80; // s3
  const MethodInfo *v81; // x4
  float v82; // s8
  const MethodInfo *v83; // x1
  float v84; // s0
  Cordon_Domain_WorldState_o *v85; // x8
  double v86; // d8
  float v87; // s0
  Cordon_Domain_WorldState_o *v88; // x8
  float v89; // s10
  Cordon_Domain_ProgressionState_o *v90; // x21
  float v91; // s8
  float v92; // s0
  float v93; // s10
  Cordon_Domain_ProgressionState_o *v94; // x21
  float v95; // s8
  float v96; // s0
  Cordon_Domain_WorldState_o *v97; // x8
  float v98; // s9
  System_String_o *v99; // x21
  __int64 *v100; // x8
  __int64 v101; // x1
  void (*v102)(); // [xsp+0h] [xbp-A0h] BYREF
  MethodInfo methoda; // [xsp+8h] [xbp-98h] BYREF
  Cordon_Domain_Point_o position; // 0:kr00_8.8
  Cordon_Domain_Point_o v105; // 0:s0.4,4:s1.4

  if ( (byte_2076FE9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<NativeZone>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ActivateArtifact>b__182_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass182_0.<ActivateArtifact>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass182_0.<ActivateArtifact>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass182_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14922);
    sub_CB6B1C(&StringLiteral_13275);
    sub_CB6B1C(&StringLiteral_15646);
    sub_CB6B1C(&StringLiteral_8241);
    sub_CB6B1C(&StringLiteral_14730);
    sub_CB6B1C(&StringLiteral_9044);
    sub_CB6B1C(&StringLiteral_9349);
    sub_CB6B1C(&StringLiteral_10043);
    sub_CB6B1C(&StringLiteral_12159);
    sub_CB6B1C(&StringLiteral_12160);
    sub_CB6B1C(&StringLiteral_10965);
    sub_CB6B1C(&StringLiteral_6806);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_11086);
    sub_CB6B1C(&StringLiteral_13057);
    sub_CB6B1C(&StringLiteral_8547);
    sub_CB6B1C(&StringLiteral_9672);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_10946);
    sub_CB6B1C(&StringLiteral_13274);
    sub_CB6B1C(&StringLiteral_12358);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_14734);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14732);
    sub_CB6B1C(&StringLiteral_12983);
    sub_CB6B1C(&StringLiteral_10944);
    sub_CB6B1C(&StringLiteral_14737);
    sub_CB6B1C(&StringLiteral_9162);
    byte_2076FE9 = 1;
  }
  v102 = nullptr;
  memset(&methoda, 0, 24);
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass182_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass182_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass182_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_124;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  v7->fields.p = p;
  p_p = (Cordon_Domain_Point_o **)&v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  if ( v7->fields.p == nullptr )
    goto LABEL_124;
  bag = v7->fields.p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_124;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                           v13,
                                                                           v7,
                                                                           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass182_0.<ActivateArtifact>b__0()`,
                                                                           0);
  if ( items == nullptr )
    goto LABEL_124;
  Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                           items,
                                                                           v13,
                                                                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( Artifacts != nullptr )
  {
    v14 = Artifacts;
    if ( Artifacts->fields._count == 1 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_124;
      Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Artifacts;
      if ( Artifacts == nullptr )
        goto LABEL_124;
      if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             Artifacts,
             &v14->fields._entries->obj,
             (Il2CppObject **)&methoda.invoker_method,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue()) )
      {
        Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ArtifactCharges(
                                                                                 this,
                                                                                 (Cordon_Domain_Stack_o *)v14,
                                                                                 v16);
        if ( (int)Artifacts > 0 )
        {
          if ( methoda.invoker_method == nullptr )
            goto LABEL_124;
          v17 = *((System_String_o **)methoda.invoker_method + 3);
          Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                   v17,
                                                                                   (System_String_o *)StringLiteral_10043,
                                                                                   nullptr);
          if ( ((unsigned __int8)Artifacts & 1) != 0 )
          {
            if ( p_fields->c == nullptr )
              goto LABEL_124;
            Cordon.Domain.Point$$.ctor(
              *(Cordon_Domain_Point_o *)&p_fields->c->fields.x,
              v18,
              v19,
              (const MethodInfo *)&methoda.virtualMethodPointer);
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ValidCompassPoint(
                                                                                     this,
                                                                                     (Cordon_Domain_Point_o)methoda.virtualMethodPointer,
                                                                                     v20);
            if ( ((unsigned __int8)Artifacts & 1) != 0 )
            {
              if ( methoda.invoker_method == nullptr )
                goto LABEL_124;
              if ( *((_DWORD *)methoda.invoker_method + 10) == 4
                && (v22 = Cordon.Domain.ArtifactSelectionRules$$Risk(
                            HIDWORD(v14->fields._syncRoot),
                            *((float *)methoda.invoker_method + 17),
                            nullptr),
                    v24 = Cordon.Domain.GameWorld$$Random(this, v23),
                    ((unsigned __int8)(Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.LegendaryRisk$$Backlash(v22, v24, nullptr))
                   & 1) != 0) )
              {
                v26 = 64;
                while ( 1 )
                {
                  v27 = Cordon.Domain.GameWorld$$Random(this, v25);
                  v29 = Cordon.Domain.GameWorld$$Random(this, v28) * 470.0;
                  v105.fields.x = (float)(v27 * 350.0) + -175.0;
                  v105.fields.z = v29 + -115.0;
                  Cordon.Domain.Point$$.ctor(v105, v29, v30, (const MethodInfo *)&v102);
                  if ( Cordon.Domain.GameWorld$$ValidCompassPoint(this, (Cordon_Domain_Point_o)v102, v31)
                    && Cordon.Domain.Point$$Distance(
                         (Cordon_Domain_Point_o)v102,
                         (Cordon_Domain_Point_o)methoda.virtualMethodPointer,
                         nullptr) > 5.0 )
                  {
                    if ( *p_p == nullptr )
                      goto LABEL_124;
                    if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)v102, (*p_p)[19], nullptr) > 5.0 )
                      break;
                  }
                  if ( --v26 == 0 )
                  {
                    LODWORD(v14->fields._syncRoot) = Cordon.Domain.GameWorld$$ArtifactCharges(
                                                       this,
                                                       (Cordon_Domain_Stack_o *)v14,
                                                       v21)
                                                   - 1;
                    v32 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                    Cordon.Domain.Result$$.ctor(v32, nullptr);
                    if ( v32 != nullptr )
                    {
                      v32->fields.ok = true;
                      v33 = StringLiteral_6806;
                      v32->fields.code = (System_String_o *)StringLiteral_6806;
                      sub_CB6AC8(&v32->fields.code, v33);
                      v34 = StringLiteral_14732;
                      v32->fields.message = (System_String_o *)StringLiteral_14732;
                      p_message = &v32->fields.message;
                      goto LABEL_121;
                    }
LABEL_124:
                    sub_CB6D80(Artifacts);
                  }
                }
                v44 = 1;
                methoda.virtualMethodPointer = v102;
              }
              else
              {
                v44 = 0;
              }
              if ( *p_p == nullptr )
                goto LABEL_124;
              (*p_p)[19] = (Cordon_Domain_Point_o)methoda.virtualMethodPointer;
              if ( *p_p == nullptr )
                goto LABEL_124;
              (*p_p)[20] = 0;
              v45 = *p_p;
              if ( *p_p == nullptr )
                goto LABEL_124;
              z = v45[18].fields.z;
              LOBYTE(v45[30].fields.x) = 0;
              v45[24].fields.x = 0.0;
              LODWORD(v45[18].fields.z) = LODWORD(z) + 1;
              if ( v44 != 0 )
                v47 = (System_String_o **)&StringLiteral_14734;
              else
                v47 = (System_String_o **)&StringLiteral_12358;
              goto LABEL_117;
            }
            v36 = &StringLiteral_8547;
            v37 = &StringLiteral_12983;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
          }
          Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                   v17,
                                                                                   (System_String_o *)StringLiteral_9349,
                                                                                   nullptr);
          if ( ((unsigned __int8)Artifacts & 1) != 0 )
          {
            v40 = *p_p;
            if ( *p_p == nullptr )
              goto LABEL_124;
            State = this->fields.State;
            if ( State == nullptr )
              goto LABEL_124;
            *(Cordon_Domain_Point_o *)&v39 = v40[15];
            if ( *(double *)&v39 > State->fields.time )
            {
              v36 = &StringLiteral_6588;
              v37 = &StringLiteral_13275;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            if ( *((_DWORD *)methoda.invoker_method + 10) == 4 )
            {
              v54 = Cordon.Domain.ArtifactSelectionRules$$Risk(
                      HIDWORD(v14->fields._syncRoot),
                      *((float *)methoda.invoker_method + 17),
                      nullptr);
              v56 = Cordon.Domain.GameWorld$$Random(this, v55);
              Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.LegendaryRisk$$Backlash(
                                                                                       v54,
                                                                                       v56,
                                                                                       nullptr);
              v40 = *p_p;
              if ( *p_p == nullptr )
                goto LABEL_124;
              v57 = this->fields.State;
              LOBYTE(v40[18].fields.x) = (unsigned __int8)Artifacts & 1;
              if ( v57 == nullptr )
                goto LABEL_124;
              time = v57->fields.time;
              if ( ((unsigned __int8)Artifacts & 1) != 0 )
              {
                if ( methoda.invoker_method == nullptr )
                  goto LABEL_124;
                v59 = *((float *)methoda.invoker_method + 18);
                v44 = 1;
                v47 = (System_String_o **)&StringLiteral_14737;
LABEL_106:
                *(double *)&v40[15] = time + v59;
                goto LABEL_117;
              }
            }
            else
            {
              v88 = this->fields.State;
              LOBYTE(v40[18].fields.x) = 0;
              if ( v88 == nullptr )
                goto LABEL_124;
              time = v88->fields.time;
            }
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            v89 = *((float *)methoda.invoker_method + 14);
            v90 = (Cordon_Domain_ProgressionState_o *)v40[90];
            if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v39);
            v91 = Cordon.Domain.SkillRules$$Duration(v90, nullptr);
            v92 = Cordon.Domain.ArtifactSelectionRules$$Energy(HIDWORD(v14->fields._syncRoot), nullptr);
            v44 = 0;
            v47 = (System_String_o **)&StringLiteral_13274;
            v59 = (float)(v89 * v91) * v92;
            goto LABEL_106;
          }
          Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                   v17,
                                                                                   (System_String_o *)StringLiteral_8241,
                                                                                   nullptr);
          if ( ((unsigned __int8)Artifacts & 1) != 0 )
          {
            v42 = *p_p;
            if ( *p_p == nullptr )
              goto LABEL_124;
            v43 = this->fields.State;
            if ( v43 == nullptr )
              goto LABEL_124;
            if ( *(double *)&v42[16] > v43->fields.time )
            {
              v36 = &StringLiteral_6588;
              v37 = &StringLiteral_12160;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            if ( *((_DWORD *)methoda.invoker_method + 10) == 4 )
            {
              v82 = Cordon.Domain.ArtifactSelectionRules$$Risk(
                      HIDWORD(v14->fields._syncRoot),
                      *((float *)methoda.invoker_method + 17),
                      nullptr);
              v84 = Cordon.Domain.GameWorld$$Random(this, v83);
              Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.LegendaryRisk$$Backlash(
                                                                                       v82,
                                                                                       v84,
                                                                                       nullptr);
              v42 = *p_p;
              if ( *p_p == nullptr )
                goto LABEL_124;
              v85 = this->fields.State;
              BYTE1(v42[18].fields.x) = (unsigned __int8)Artifacts & 1;
              if ( v85 == nullptr )
                goto LABEL_124;
              v86 = v85->fields.time;
              if ( ((unsigned __int8)Artifacts & 1) != 0 )
              {
                if ( methoda.invoker_method == nullptr )
                  goto LABEL_124;
                v87 = *((float *)methoda.invoker_method + 18);
                v44 = 1;
                v47 = (System_String_o **)&StringLiteral_14730;
LABEL_116:
                *(double *)&v42[16] = v86 + v87;
                goto LABEL_117;
              }
            }
            else
            {
              v97 = this->fields.State;
              BYTE1(v42[18].fields.x) = 0;
              if ( v97 == nullptr )
                goto LABEL_124;
              v86 = v97->fields.time;
            }
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            v98 = *((float *)methoda.invoker_method + 14);
            v87 = v98 * Cordon.Domain.ArtifactSelectionRules$$Energy(HIDWORD(v14->fields._syncRoot), nullptr);
            v44 = 0;
            v47 = (System_String_o **)&StringLiteral_12159;
            goto LABEL_116;
          }
          Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                   v17,
                                                                                   (System_String_o *)StringLiteral_9672,
                                                                                   nullptr);
          if ( ((unsigned __int8)Artifacts & 1) != 0 )
          {
            v51 = *p_p;
            if ( *p_p == nullptr )
              goto LABEL_124;
            v52 = this->fields.State;
            if ( v52 == nullptr )
              goto LABEL_124;
            *(Cordon_Domain_Point_o *)&v48 = v51[17];
            v53 = v52->fields.time;
            if ( *(double *)&v48 > v53 )
            {
              v36 = &StringLiteral_6588;
              v37 = &StringLiteral_11086;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            v93 = *((float *)methoda.invoker_method + 14);
            v94 = (Cordon_Domain_ProgressionState_o *)v51[90];
            if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v48);
            v95 = Cordon.Domain.SkillRules$$Duration(v94, nullptr);
            v96 = Cordon.Domain.ArtifactSelectionRules$$Energy(HIDWORD(v14->fields._syncRoot), nullptr);
            v44 = 0;
            v47 = (System_String_o **)&StringLiteral_15646;
            *(double *)&v51[17] = v53 + (float)((float)(v93 * v95) * v96);
          }
          else
          {
            if ( p_fields->c == nullptr )
              goto LABEL_124;
            Cordon.Domain.Point$$.ctor(*(Cordon_Domain_Point_o *)&p_fields->c->fields.x, v49, v50, &methoda);
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                                     *((System_String_o **)methoda.invoker_method
                                                                                     + 4),
                                                                                     nullptr);
            if ( ((unsigned __int8)Artifacts & 1) != 0 )
              goto LABEL_107;
            v60 = this->fields.Catalog;
            if ( v60 == nullptr )
              goto LABEL_124;
            if ( methoda.invoker_method == nullptr )
              goto LABEL_124;
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)v60->fields.NativeAnomalies;
            if ( Artifacts == nullptr )
              goto LABEL_124;
            if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                    Artifacts,
                    *((Il2CppObject **)methoda.invoker_method + 4),
                    (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey()) )
              goto LABEL_107;
            if ( !Cordon.Domain.GameWorld$$ArenaPoint(this, (Cordon_Domain_Point_o)methoda.methodPointer, v61) )
              goto LABEL_107;
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Safe(
                                                                                     this,
                                                                                     (Cordon_Domain_Point_o)methoda.methodPointer,
                                                                                     v62);
            if ( ((unsigned __int8)Artifacts & 1) != 0 )
              goto LABEL_107;
            if ( *p_p == nullptr )
              goto LABEL_124;
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Safe(
                                                                                     this,
                                                                                     (*p_p)[19],
                                                                                     v63);
            if ( ((unsigned __int8)Artifacts & 1) != 0 )
              goto LABEL_107;
            if ( *p_p == nullptr )
              goto LABEL_124;
            if ( Cordon.Domain.Point$$Distance((*p_p)[19], (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) > 15.0 )
              goto LABEL_107;
            if ( *p_p == nullptr )
              goto LABEL_124;
            if ( Cordon.Domain.Point$$Distance((*p_p)[19], (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) < 0.4f )
              goto LABEL_107;
            if ( *p_p == nullptr )
              goto LABEL_124;
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Sight(
                                                                                     this,
                                                                                     (*p_p)[19],
                                                                                     (Cordon_Domain_Point_o)methoda.methodPointer,
                                                                                     v64);
            if ( ((unsigned __int8)Artifacts & 1) == 0 )
            {
LABEL_107:
              v36 = &StringLiteral_9162;
              v37 = &StringLiteral_13057;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            v65 = this->fields.State;
            if ( v65 == nullptr )
              goto LABEL_124;
            nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v65->fields.nativeZones;
            v67 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v67,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass182_0.<ActivateArtifact>b__1()`,
              0);
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Count<object>_19972364(
                                                                                     nativeZones,
                                                                                     v67,
                                                                                     (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<NativeZone>());
            if ( (int)Artifacts > 2 )
              goto LABEL_123;
            v69 = this->fields.State;
            if ( v69 == nullptr )
              goto LABEL_124;
            v70 = (System_Collections_Generic_IEnumerable_TSource__o *)v69->fields.nativeZones;
            v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v68 = j_il2cpp_runtime_class_init(v68);
              v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v71->static_fields;
            _9__182_2 = (System_Func_TSource__bool__o *)static_fields->__9__182_2;
            if ( _9__182_2 == nullptr )
            {
              if ( *(&v71->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v68);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v74 = static_fields->__9;
              _9__182_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                _9__182_2,
                v74,
                `Method$Cordon.Domain.GameWorld.<>c.<ActivateArtifact>b__182_2()`,
                0);
              v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v75->__9__182_2 = (System_Func_NativeZone__bool__o *)_9__182_2;
              sub_CB6AC8(&v75->__9__182_2, _9__182_2);
            }
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Count<object>_19972364(
                                                                                     v70,
                                                                                     _9__182_2,
                                                                                     (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<NativeZone>());
            if ( (int)Artifacts >= 128 )
            {
LABEL_123:
              v36 = &StringLiteral_8595;
              v37 = &StringLiteral_14922;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            if ( methoda.invoker_method == nullptr || *p_p == nullptr )
              goto LABEL_124;
            position = (Cordon_Domain_Point_o)methoda.methodPointer;
            v76 = *((float *)methoda.invoker_method + 12);
            v77 = *((float *)methoda.invoker_method + 13);
            v78 = *((System_String_o **)methoda.invoker_method + 4);
            v79 = (System_String_o *)(*p_p)[2];
            v80 = v77 * Cordon.Domain.ArtifactSelectionRules$$Energy(HIDWORD(v14->fields._syncRoot), nullptr);
            Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$SpawnNativeZone(
                                                                                     this,
                                                                                     v78,
                                                                                     position,
                                                                                     true,
                                                                                     v79,
                                                                                     v76,
                                                                                     v80,
                                                                                     v81);
            if ( Artifacts == nullptr )
            {
              v36 = &StringLiteral_9162;
              v37 = &StringLiteral_10944;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            if ( *p_p == nullptr )
              goto LABEL_124;
            v44 = 0;
            v47 = (System_String_o **)&StringLiteral_10946;
            *(_OWORD *)&(*p_p)[66].fields.x = 0u;
          }
LABEL_117:
          v99 = *v47;
          LODWORD(v14->fields._syncRoot) = Cordon.Domain.GameWorld$$ArtifactCharges(
                                             this,
                                             (Cordon_Domain_Stack_o *)v14,
                                             v21)
                                         - 1;
          v32 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
          Cordon.Domain.Result$$.ctor(v32, nullptr);
          if ( v32 == nullptr )
            goto LABEL_124;
          v100 = &StringLiteral_6806;
          v32->fields.ok = true;
          if ( v44 == 0 )
            v100 = &StringLiteral_9044;
          v101 = *v100;
          v32->fields.code = (System_String_o *)*v100;
          sub_CB6AC8(&v32->fields.code, v101);
          v34 = (__int64)v99;
          v32->fields.message = v99;
          p_message = &v32->fields.message;
LABEL_121:
          sub_CB6AC8(p_message, v34);
          return v32;
        }
      }
    }
  }
  v36 = &StringLiteral_6798;
  v37 = &StringLiteral_10965;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
}

