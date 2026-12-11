// Function: RespondRecruitment
// Signature: private Result RespondRecruitment(Player actor, string id, string option, bool cancel) { }
// Resolved:  0x00FFB07C (via va)
// Source:    RVA 0xFFB07C, Offset 0xFF707C, VA 0xFFB07C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RespondRecruitment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *actor,
        System_String_o *id,
        System_String_o *option,
        bool cancel,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1278_0_o *v11; // x22
  Cordon_Domain_Result_o *result; // x0
  const MethodInfo *v13; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *recruitment; // x24
  System_Predicate_T__o *v16; // x25
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x2
  Il2CppObject *v19; // x24
  _BOOL4 v20; // w25
  __int64 *v21; // x8
  __int64 *v22; // x9
  bool v23; // w8
  const MethodInfo *v24; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x23
  const MethodInfo *v27; // x4
  const MethodInfo *v28; // x3
  const MethodInfo *v29; // x2
  Cordon_Domain_WorldState_o *v30; // x8
  Cordon_Domain_Player_o *v31; // x1
  Cordon_Domain_WorldState_o *v32; // x8
  System_Collections_Generic_List_object__o *v33; // x20
  System_Predicate_T__o *v34; // x21
  Cordon_Domain_Catalog_o *v35; // x8
  Cordon_Domain_Player_o *v36; // x19
  const MethodInfo *v37; // x2
  System_String_o *v38; // x20
  long double v39; // q0
  __int64 *v40; // x8
  Cordon_Domain_WorldState_o *v41; // x8
  Cordon_Domain_Player_o *v42; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v44; // x2
  System_String_o *v45; // x19
  long double v46; // q0

  if ( (byte_20772C4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.Remove());
    sub_CB6B1C(&System.Predicate<FactionRecruitment>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1278_0.<RespondRecruitment>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1278_0.<RespondRecruitment>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1278_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9402);
    sub_CB6B1C(&StringLiteral_6577);
    sub_CB6B1C(&StringLiteral_11345);
    sub_CB6B1C(&StringLiteral_12904);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12017);
    sub_CB6B1C(&StringLiteral_9366);
    sub_CB6B1C(&StringLiteral_15624);
    sub_CB6B1C(&StringLiteral_13570);
    sub_CB6B1C(&StringLiteral_12015);
    sub_CB6B1C(&StringLiteral_6763);
    sub_CB6B1C(&StringLiteral_458);
    sub_CB6B1C(&StringLiteral_12126);
    sub_CB6B1C(&StringLiteral_12020);
    byte_20772C4 = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1278_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1278_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1278_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_53;
  v11->fields.id = id;
  sub_CB6AC8(&v11->fields, id);
  Cordon.Domain.GameWorld$$PruneRecruitment(this, v13);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_53;
  recruitment = (System_Collections_Generic_List_object__o *)State->fields.recruitment;
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionRecruitment>_TypeInfo);
  result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                       v16,
                                       v11,
                                       `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1278_0.<RespondRecruitment>b__0()`,
                                       0);
  if ( recruitment == nullptr )
    goto LABEL_53;
  v17 = System.Collections.Generic.List<object>$$Find(
          recruitment,
          v16,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionRecruitment>.Find());
  if ( v17 == nullptr )
  {
    v21 = &StringLiteral_9402;
    v22 = &StringLiteral_12020;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v19 = v17;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$FactionManagement(this, actor, v18);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( actor == nullptr )
      goto LABEL_53;
    v20 = System.String$$op_Equality(actor->fields.faction, (System_String_o *)v19[2].klass, nullptr);
  }
  else
  {
    v20 = false;
  }
  v23 = System.String$$op_Equality((System_String_o *)v19[1].monitor, (System_String_o *)StringLiteral_6763, nullptr);
  result = (Cordon_Domain_Result_o *)v20;
  if ( !v23 )
  {
    if ( actor == nullptr )
      goto LABEL_53;
    result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                         actor->fields.id,
                                         (System_String_o *)v19[2].monitor,
                                         nullptr);
  }
  if ( cancel )
  {
    if ( actor == nullptr )
      goto LABEL_53;
    if ( System.String$$op_Inequality(actor->fields.id, (System_String_o *)v19[3].monitor, nullptr)
      && (v20 | !System.String$$op_Inequality(actor->fields.id, (System_String_o *)v19[2].monitor, nullptr)) == 0 )
    {
      v21 = &StringLiteral_6868;
      v22 = &StringLiteral_15624;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
    }
  }
  else
  {
    if ( ((unsigned __int8)result & 1) == 0 )
    {
      v21 = &StringLiteral_6868;
      v22 = &StringLiteral_13570;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
    }
    if ( System.String$$op_Inequality(option, (System_String_o *)StringLiteral_6577, nullptr)
      && System.String$$op_Inequality(option, (System_String_o *)StringLiteral_9366, nullptr) )
    {
      v21 = &StringLiteral_9402;
      v22 = &StringLiteral_12904;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
    }
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v19[2].monitor, v24);
  v11->fields.p = Player;
  p_p = &v11->fields.p;
  sub_CB6AC8(&v11->fields.p, Player);
  if ( cancel
    || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                               option,
                                                               (System_String_o *)StringLiteral_6577,
                                                               nullptr))
      & 1) == 0 )
  {
    v41 = this->fields.State;
    if ( v41 != nullptr )
    {
      result = (Cordon_Domain_Result_o *)v41->fields.recruitment;
      if ( result != nullptr )
      {
        result = (Cordon_Domain_Result_o *)System.Collections.Generic.List<object>$$Remove(
                                             (System_Collections_Generic_List_object__o *)result,
                                             v19,
                                             (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<FactionRecruitment>.Remove());
        v42 = *p_p;
        if ( *p_p != nullptr )
        {
          Catalog = this->fields.Catalog;
          if ( Catalog == nullptr )
            goto LABEL_53;
          result = (Cordon_Domain_Result_o *)Catalog->fields.Factions;
          if ( result == nullptr )
            goto LABEL_53;
          result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                               (System_Collections_Generic_Dictionary_object__object__o *)result,
                                               (Il2CppObject *)v19[2].klass,
                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
          if ( result == nullptr )
            goto LABEL_53;
          v45 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_12015,
                  result->fields.hitId,
                  (System_String_o *)StringLiteral_458,
                  nullptr);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v46);
          Cordon.Domain.GameWorld$$Log(v42, v45, v44);
        }
        v40 = &StringLiteral_12017;
        return Cordon.Domain.Result$$Good((System_String_o *)*v40, nullptr);
      }
    }
LABEL_53:
    sub_CB6D80(result);
  }
  result = Cordon.Domain.GameWorld$$RecruitmentEligibility(this, *p_p, (System_String_o *)v19[2].klass, true, v27);
  if ( result == nullptr )
    goto LABEL_53;
  if ( result->fields.ok )
  {
    Cordon.Domain.GameWorld$$ChangeFactionStructure(this, *p_p, (System_String_o *)v19[2].klass, v28);
    v30 = this->fields.State;
    if ( v30 != nullptr )
    {
      v31 = *p_p;
      if ( *p_p != nullptr )
      {
        v31->fields.factionChangedAt = v30->fields.time;
        Cordon.Domain.GameWorld$$NormalizeAppearance(this, v31, v29);
        v32 = this->fields.State;
        if ( v32 != nullptr )
        {
          v33 = (System_Collections_Generic_List_object__o *)v32->fields.recruitment;
          v34 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionRecruitment>_TypeInfo);
          result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                               v34,
                                               v11,
                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1278_0.<RespondRecruitment>b__1()`,
                                               0);
          if ( v33 != nullptr )
          {
            result = (Cordon_Domain_Result_o *)System.Collections.Generic.List<object>$$RemoveAll(
                                                 v33,
                                                 v34,
                                                 (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
            v35 = this->fields.Catalog;
            if ( v35 != nullptr )
            {
              v36 = *p_p;
              if ( *p_p != nullptr )
              {
                result = (Cordon_Domain_Result_o *)v35->fields.Factions;
                if ( result != nullptr )
                {
                  result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                       (System_Collections_Generic_Dictionary_object__object__o *)result,
                                                       (Il2CppObject *)v36->fields.faction,
                                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                  if ( result != nullptr )
                  {
                    v38 = System.String$$Concat((System_String_o *)StringLiteral_11345, result->fields.hitId, nullptr);
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v39);
                    Cordon.Domain.GameWorld$$Log(v36, v38, v37);
                    v40 = &StringLiteral_12126;
                    return Cordon.Domain.Result$$Good((System_String_o *)*v40, nullptr);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_53;
  }
  return result;
}

