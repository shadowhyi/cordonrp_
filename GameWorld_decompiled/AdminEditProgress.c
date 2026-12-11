// Function: AdminEditProgress
// Signature: private Result AdminEditProgress(Player p, AdminCommand c) { }
// Resolved:  0x010BD900 (via va)
// Source:    RVA 0x10BD900, Offset 0x10B9900, VA 0x10BD900

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminEditProgress(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x29
  __int64 *v7; // x20
  System_String_o *option; // x8
  Cordon_Domain_Player_o *count; // x22
  System_String_o *v10; // x26
  Cordon_Domain_ProgressionState_o *progression; // x25
  Cordon_Domain_ProgressionState_o *v12; // x21
  Cordon_Domain_ProgressionState_Fields *p_fields; // x23
  Il2CppObject *v14; // x0
  int v15; // w23
  Cordon_Domain_GameWorld_o *v16; // x19
  void *v17; // x29
  Il2CppObject *v18; // x28
  Il2CppClass *v19; // x27
  __int64 v20; // x0
  Cordon_Domain_GameWorld_o **p_ranks; // x27
  __int64 v22; // x0
  __int64 v23; // x1
  System_Collections_Generic_List_string__o *landmarks; // x1
  long double v25; // q0
  int32_t xp; // w24
  long double v27; // q0
  long double v28; // q0
  __int64 *v29; // x8
  System_String_o *v30; // x0
  System_String_o *v31; // x1
  long double v32; // q0
  __int64 *v33; // x8
  __int64 *v34; // x9
  Cordon_Domain_SkillRules_c *v35; // x0
  Cordon_Domain_GameWorld_o *v36; // x8
  const MethodInfo *v37; // x2
  long double v38; // q0
  Cordon_Domain_ProgressionState_o *v39; // x20
  int32_t v40; // w20
  long double v41; // q0
  const MethodInfo *v42; // x2
  float v43; // s8
  const MethodInfo *v44; // x1
  long double v45; // q0
  int32_t v46; // w24
  float v47; // s9
  long double v48; // q0
  Cordon_Domain_Bag_o *bag; // x8
  float v50; // s10
  float maxWeight; // s11
  long double v52; // q0
  Cordon_Domain_Bag_o *v53; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  int32_t size; // w20
  Cordon_Domain_Bag_o *v56; // x8
  System_Collections_Generic_List_Stack__o *v57; // x9
  int v58; // w26
  _BOOL8 v60; // x0
  const MethodInfo *v61; // x2
  System_String_o *reason; // x8
  int v63; // w21
  System_String_o *v64; // x23
  System_String_o *v65; // x0
  const MethodInfo *v66; // x5
  Cordon_Domain_GameWorld_o *v67; // x0
  const MethodInfo *v68; // x2
  System_String_o *v69; // x0
  __int64 *v70; // x8
  Cordon_Domain_Bag_o *v71; // x8
  Il2CppClass *v72; // x0
  Cordon_Domain_GameWorld_o *v73; // x19
  __int64 v74; // x1
  long double v75; // q0
  int32_t v76; // w20
  __int64 v77; // x1
  __int64 v78; // x1
  __int64 v79; // x1
  System_String_o *v80; // x0
  __int64 mutantKills; // x8
  System_String_o *v82; // x0
  __int64 v83; // [xsp+18h] [xbp-88h] BYREF

  v6 = this;
  if ( (byte_20773F8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.IndexOf<string>());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProgressionState_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9420);
    sub_CB6B1C(&StringLiteral_10658);
    sub_CB6B1C(&StringLiteral_13460);
    sub_CB6B1C(&StringLiteral_1092);
    sub_CB6B1C(&StringLiteral_12947);
    sub_CB6B1C(&StringLiteral_12517);
    sub_CB6B1C(&StringLiteral_11311);
    sub_CB6B1C(&StringLiteral_6813);
    sub_CB6B1C(&StringLiteral_10037);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_8880);
    sub_CB6B1C(&StringLiteral_13173);
    sub_CB6B1C(&StringLiteral_12151);
    sub_CB6B1C(&StringLiteral_14459);
    sub_CB6B1C(&StringLiteral_12324);
    sub_CB6B1C(&StringLiteral_14991);
    sub_CB6B1C(&StringLiteral_12412);
    sub_CB6B1C(&StringLiteral_15467);
    sub_CB6B1C(&StringLiteral_8586);
    sub_CB6B1C(&StringLiteral_9705);
    sub_CB6B1C(&StringLiteral_10584);
    sub_CB6B1C(&StringLiteral_14394);
    sub_CB6B1C(&StringLiteral_15403);
    sub_CB6B1C(&StringLiteral_13004);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_9704);
    sub_CB6B1C(&StringLiteral_7531);
    sub_CB6B1C(&StringLiteral_14043);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_9401);
    sub_CB6B1C(&StringLiteral_9841);
    sub_CB6B1C(&StringLiteral_8206);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15177);
    sub_CB6B1C(&StringLiteral_14920);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_1103);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14644);
    byte_20773F8 = 1;
  }
  v83 = 0;
  if ( c == nullptr )
    goto LABEL_140;
  v7 = &StringLiteral_8586;
  option = c->fields.option;
  count = (Cordon_Domain_Player_o *)(unsigned int)c->fields.count;
  HIDWORD(v83) = c->fields.count;
  if ( option != nullptr )
    v10 = option;
  else
    v10 = (System_String_o *)StringLiteral_1;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v10, (System_String_o *)StringLiteral_8586, nullptr);
  if ( ((unsigned __int8)this & 1) != 0
    || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                                v10,
                                                                (System_String_o *)StringLiteral_10584,
                                                                nullptr))
      & 1) != 0
    || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                                v10,
                                                                (System_String_o *)StringLiteral_9705,
                                                                nullptr))
      & 1) != 0
    || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                                v10,
                                                                (System_String_o *)StringLiteral_9420,
                                                                nullptr))
      & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_140;
    progression = p->fields.progression;
    v12 = (Cordon_Domain_ProgressionState_o *)sub_CB6D70(Cordon.Domain.ProgressionState_TypeInfo);
    Cordon.Domain.ProgressionState$$.ctor(v12, nullptr);
    if ( progression == nullptr )
      goto LABEL_140;
    if ( v12 == nullptr )
      goto LABEL_140;
    this = (Cordon_Domain_GameWorld_o *)progression->fields.ranks;
    v12->fields.xp = progression->fields.xp;
    v12->fields.rulesVersion = 5;
    p_fields = &v12->fields;
    if ( this == nullptr )
      goto LABEL_140;
    v14 = System.Array$$Clone((System_Array_o *)this, nullptr);
    if ( v14 != nullptr )
    {
      v15 = (int)count;
      count = p;
      v16 = v6;
      v17 = &`int[]_TypeInfo`;
      v18 = v14;
      v19 = `int[]_TypeInfo`;
      v20 = sub_CB6C58(v14, `int[]_TypeInfo`);
      if ( v20 != 0 )
      {
        v17 = `int[]_TypeInfo`;
        v12->fields.ranks = (System_Int32_array *)v20;
        p_ranks = (Cordon_Domain_GameWorld_o **)&v12->fields.ranks;
        v22 = sub_CB6C58(v18, v17);
        if ( v22 != 0 )
        {
          v23 = v22;
          v6 = v16;
          p = count;
          LODWORD(count) = v15;
          p_fields = &v12->fields;
          v7 = &StringLiteral_8586;
          goto LABEL_20;
        }
      }
      else
      {
        sub_CB7100(v18, v19);
      }
      this = (Cordon_Domain_GameWorld_o *)sub_CB7100(v18, v17);
      goto LABEL_143;
    }
    v23 = 0;
    v12->fields.ranks = nullptr;
    p_ranks = (Cordon_Domain_GameWorld_o **)&v12->fields.ranks;
LABEL_20:
    sub_CB6AC8(p_ranks, v23);
    landmarks = progression->fields.landmarks;
    v12->fields.landmarks = landmarks;
    sub_CB6AC8(&v12->fields.landmarks, landmarks);
    if ( System.String$$op_Equality(v10, (System_String_o *)StringLiteral_8586, nullptr) )
    {
      if ( (unsigned int)((_DWORD)count - 1) < 0x64 )
      {
        xp = progression->fields.xp;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v25);
        if ( Cordon.Domain.SkillRules$$Level(xp, nullptr) != (_DWORD)count )
        {
          if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v27);
          p_fields->xp = Cordon.Domain.SkillRules$$Threshold((int32_t)count, nullptr);
        }
        goto LABEL_62;
      }
      v29 = &StringLiteral_15467;
LABEL_35:
      v30 = (System_String_o *)*v7;
      v31 = (System_String_o *)*v29;
      return Cordon.Domain.Result$$Fail(v30, v31, nullptr);
    }
    v7 = &StringLiteral_10584;
    if ( System.String$$op_Equality(v10, (System_String_o *)StringLiteral_10584, nullptr) )
    {
      if ( ((unsigned int)count & 0x80000000) != 0 )
        goto LABEL_33;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v28);
      if ( (int)count > Cordon.Domain.SkillRules$$get_MaxXp(nullptr) )
      {
LABEL_33:
        v29 = &StringLiteral_13460;
        goto LABEL_35;
      }
      p_fields->xp = (int)count;
    }
    else if ( System.String$$op_Equality(v10, (System_String_o *)StringLiteral_9420, nullptr) )
    {
      if ( (_DWORD)count != 0 )
      {
        v33 = &StringLiteral_9704;
        v34 = &StringLiteral_14043;
        goto LABEL_88;
      }
      this = *p_ranks;
      if ( *p_ranks == nullptr )
        goto LABEL_140;
      System.Array$$Clear((System_Array_o *)this, 0, (int32_t)this->fields.combatFrames, nullptr);
    }
    else
    {
      v35 = Cordon.Domain.SkillRules_TypeInfo;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v32);
        v35 = Cordon.Domain.SkillRules_TypeInfo;
      }
      this = (Cordon_Domain_GameWorld_o *)System.Array$$IndexOf<object>(
                                            (System_Object_array *)v35->static_fields->Ids,
                                            (Il2CppObject *)c->fields.item,
                                            (const MethodInfo_123A878 *)Method$System.Array.IndexOf<string>());
      if ( ((unsigned int)this & 0x80000000) != 0 || ((unsigned int)count & 0x80000000) != 0 || (int)count >= 11 )
      {
        v33 = &StringLiteral_9704;
        v34 = &StringLiteral_15403;
        goto LABEL_88;
      }
      v36 = *p_ranks;
      if ( *p_ranks == nullptr )
        goto LABEL_140;
      if ( (unsigned int)this >= LODWORD(v36->fields.combatFrames) )
        goto LABEL_143;
      *(&v36->fields.combatFrameCursor + (unsigned int)this) = (int)count;
    }
LABEL_62:
    if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v27);
    if ( Cordon.Domain.SkillRules$$Valid(v12, nullptr) )
    {
      p->fields.progression = v12;
      sub_CB6AC8(&p->fields.progression, v12);
      v43 = Cordon.Domain.GameWorld$$CarryLimit(v6, p, v42);
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v44) )
      {
        v46 = 0x7FFFFFFF;
      }
      else
      {
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v45);
        v46 = Cordon.Domain.SkillRules$$CarrySlots(v12, nullptr);
      }
      v47 = Cordon.Domain.Inventory$$Weight(p->fields.bag, v6->fields.Catalog, nullptr);
      *(float *)&v48 = Cordon.Domain.Inventory$$Weight(p->fields.bag, v6->fields.Catalog, nullptr);
      bag = p->fields.bag;
      if ( bag != nullptr )
      {
        v50 = *(float *)&v48;
        maxWeight = bag->fields.maxWeight;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
        if ( (unsigned __int8)(LODWORD(v43) >> 23) == 255 )
          goto LABEL_87;
        if ( v43 < 0.0 )
          goto LABEL_87;
        LODWORD(v48) = 1140457472;
        if ( v43 > 500.0 )
          goto LABEL_87;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v48);
        *(float *)&v52 = System.Math$$Max_27420736(0.0, v50 - maxWeight, nullptr) + 0.001f;
        if ( (float)(v47 - v43) > *(float *)&v52 )
          goto LABEL_87;
        v53 = p->fields.bag;
        if ( v53 != nullptr )
        {
          items = v53->fields.items;
          if ( items != nullptr )
          {
            size = items->fields._size;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v52);
            this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, size - v46, nullptr);
            v56 = p->fields.bag;
            if ( v56 != nullptr )
            {
              v57 = v56->fields.items;
              if ( v57 != nullptr )
              {
                v58 = (int)this;
                this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(
                                                      0,
                                                      v57->fields._size - v56->fields.maxSlots,
                                                      nullptr);
                if ( v58 > (int)this )
                {
LABEL_87:
                  p->fields.progression = progression;
                  sub_CB6AC8(&p->fields.progression, progression);
                  v33 = &StringLiteral_7133;
                  v34 = &StringLiteral_14991;
                  goto LABEL_88;
                }
                v71 = p->fields.bag;
                if ( v71 != nullptr )
                {
                  v71->fields.maxWeight = v43;
                  v71->fields.maxSlots = v46;
                  v72 = `string[]_TypeInfo`;
                  v6->fields.rankingTick = -100;
                  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(v72, 7);
                  if ( this != nullptr )
                  {
                    v73 = this;
                    if ( LODWORD(this->fields.combatFrames) != 0 )
                    {
                      v74 = StringLiteral_14394;
                      *(_QWORD *)&this->fields.combatFrameCursor = StringLiteral_14394;
                      *(__n128 *)&v75 = sub_CB6AC8(&this->fields.combatFrameCursor, v74);
                      v76 = p_fields->xp;
                      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v75);
                      LODWORD(v83) = Cordon.Domain.SkillRules$$Level(v76, nullptr);
                      this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v83, nullptr);
                      if ( ((__int64)v73->fields.combatFrames & 0xFFFFFFFE) != 0 )
                      {
                        v73->fields.combatRecordedTick = (int64_t)this;
                        sub_CB6AC8(&v73->fields.combatRecordedTick, this);
                        if ( LODWORD(v73->fields.combatFrames) > 2 )
                        {
                          v77 = StringLiteral_1092;
                          v73->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)StringLiteral_1092;
                          sub_CB6AC8(&v73->fields.psiImpacts, v77);
                          this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)p_fields, nullptr);
                          if ( ((__int64)v73->fields.combatFrames & 0xFFFFFFFC) != 0 )
                          {
                            v73->fields.Catalog = (Cordon_Domain_Catalog_o *)this;
                            sub_CB6AC8(&v73->fields.Catalog, this);
                            if ( LODWORD(v73->fields.combatFrames) > 4 )
                            {
                              v78 = StringLiteral_1103;
                              v73->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_1103;
                              sub_CB6AC8(&v73->fields.State, v78);
                              LODWORD(v83) = Cordon.Domain.SkillRules$$Points(v12, nullptr);
                              this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int32_t)&v83, nullptr);
                              if ( LODWORD(v73->fields.combatFrames) > 5 )
                              {
                                v73->fields.Layout = (System_String_o *)this;
                                sub_CB6AC8(&v73->fields.Layout, this);
                                if ( LODWORD(v73->fields.combatFrames) > 6 )
                                {
                                  v79 = StringLiteral_1186;
                                  *(_QWORD *)&v73->fields._TesterMode_k__BackingField = StringLiteral_1186;
                                  sub_CB6AC8(&v73->fields._TesterMode_k__BackingField, v79);
                                  v80 = System.String$$Concat_26014064((System_String_array *)v73, nullptr);
                                  return Cordon.Domain.Result$$Good(v80, nullptr);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_143:
                    sub_CB6D88(this);
                  }
                }
              }
            }
          }
        }
      }
LABEL_140:
      sub_CB6D80(this);
    }
    v33 = &StringLiteral_9704;
    v34 = &StringLiteral_12947;
LABEL_88:
    v30 = (System_String_o *)*v33;
    v31 = (System_String_o *)*v34;
    return Cordon.Domain.Result$$Fail(v30, v31, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v10, (System_String_o *)StringLiteral_10037, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( (unsigned int)count > 3 )
    {
LABEL_58:
      v33 = &StringLiteral_10036;
      v34 = &StringLiteral_13173;
      goto LABEL_88;
    }
    if ( (_DWORD)count != 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionTechnician(this, p, v37);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_58;
      if ( p == nullptr )
        goto LABEL_140;
      v39 = p->fields.progression;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v38);
      v40 = Cordon.Domain.SkillRules$$Rank(v39, 10, nullptr);
      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v41);
      if ( v40 < Cordon.Domain.WorkshopRules$$SkillRequired((int32_t)count, nullptr) )
        goto LABEL_58;
    }
    else if ( p == nullptr )
    {
      goto LABEL_140;
    }
    p->fields.technicianCertification = (int)count;
    v69 = System.Int32$$ToString((int32_t)&v83 + 4, nullptr);
    v70 = &StringLiteral_12324;
LABEL_121:
    v80 = System.String$$Concat_26013608((System_String_o *)*v70, v69, (System_String_o *)StringLiteral_1186, nullptr);
    return Cordon.Domain.Result$$Good(v80, nullptr);
  }
  v7 = &StringLiteral_9401;
  v60 = System.String$$op_Equality(v10, (System_String_o *)StringLiteral_9401, nullptr);
  if ( v60 )
  {
    if ( (unsigned int)((_DWORD)count + 1000) >= 0x7D1 )
    {
      v29 = &StringLiteral_14644;
      goto LABEL_35;
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PublicScore((Cordon_Domain_GameWorld_o *)v60, p, v61);
    reason = c->fields.reason;
    v63 = (int)this;
    if ( reason == nullptr )
    {
      reason = (System_String_o *)StringLiteral_1;
      if ( StringLiteral_1 == 0 )
        goto LABEL_140;
    }
    v64 = (System_String_o *)StringLiteral_12412;
    v65 = System.String$$Trim(reason, nullptr);
    this = (Cordon_Domain_GameWorld_o *)System.String$$Concat(v64, v65, nullptr);
    if ( v6 == nullptr )
      goto LABEL_140;
    Cordon.Domain.GameWorld$$ChangeReputation(v6, p, (_DWORD)count - v63, (System_String_o *)this, false, v66);
    if ( Cordon.Domain.GameWorld$$PublicScore(v67, p, v68) != (_DWORD)count )
    {
      v29 = &StringLiteral_12151;
      goto LABEL_35;
    }
    v69 = System.Int32$$ToString((int32_t)&v83 + 4, nullptr);
    v70 = &StringLiteral_14459;
    goto LABEL_121;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v10, (System_String_o *)StringLiteral_10658, nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    if ( (unsigned int)count >= 0xF4241 )
    {
      v33 = &StringLiteral_9310;
      v34 = &StringLiteral_15177;
      goto LABEL_88;
    }
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v10, (System_String_o *)StringLiteral_8206, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_140;
      mutantKills = p->fields.mutantKills;
      if ( (__int64)count + mutantKills < 0x7FFFFFFF )
      {
        p->fields.humanKills = (int)count;
LABEL_130:
        p->fields.kills = mutantKills + (_DWORD)count;
        goto LABEL_138;
      }
    }
    else
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            v10,
                                            (System_String_o *)StringLiteral_8880,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              v10,
                                              (System_String_o *)StringLiteral_7531,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          if ( p == nullptr )
            goto LABEL_140;
          p->fields.deaths = (int)count;
        }
        else
        {
          this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                v10,
                                                (System_String_o *)StringLiteral_6813,
                                                nullptr);
          if ( ((unsigned __int8)this & 1) == 0 )
          {
            v33 = &StringLiteral_9841;
            v34 = &StringLiteral_13004;
            goto LABEL_88;
          }
          if ( p == nullptr )
            goto LABEL_140;
          p->fields.artifactsFound = (int)count;
        }
        goto LABEL_138;
      }
      if ( p == nullptr )
        goto LABEL_140;
      mutantKills = p->fields.humanKills;
      if ( (__int64)count + mutantKills < 0x7FFFFFFF )
      {
        p->fields.mutantKills = (int)count;
        goto LABEL_130;
      }
    }
    v33 = &StringLiteral_9310;
    v34 = &StringLiteral_14920;
    goto LABEL_88;
  }
  if ( (unsigned int)count >= 0x5B8D81 )
  {
    v33 = &StringLiteral_9310;
    v34 = &StringLiteral_11311;
    goto LABEL_88;
  }
  if ( p == nullptr )
    goto LABEL_140;
  p->fields.zoneSeconds = (double)(int)count * 60.0;
LABEL_138:
  v82 = (System_String_o *)StringLiteral_12517;
  v6->fields.rankingTick = -100;
  return Cordon.Domain.Result$$Good(v82, nullptr);
}

