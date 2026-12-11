// Function: ReputationAttack
// Signature: private void ReputationAttack(Player a, Player b, bool lethal) { }
// Resolved:  0x00FB3958 (via va)
// Source:    RVA 0xFB3958, Offset 0xFAF958, VA 0xFB3958

void Cordon.Domain.GameWorld$$ReputationAttack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        bool lethal,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1450_0_o *v9; // x23
  __int64 v10; // x0
  Cordon_Domain_Player_o **p_a; // x20
  Cordon_Domain_Player_o **p_b; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *reputationConflicts; // x24
  System_Predicate_T__o *v15; // x25
  System_Predicate_T__o *v16; // x25
  Il2CppObject *v17; // x0
  Cordon_Domain_Player_o *v18; // x1
  Cordon_Domain_Player_o *v19; // x2
  __int64 v20; // x23
  const MethodInfo *v21; // x3
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x3
  const MethodInfo *v24; // x3
  char v25; // w25
  System_String_o *id; // x1
  System_String_o *v27; // x1
  Cordon_Domain_WorldState_o *v28; // x8
  __int64 v29; // x2
  Cordon_Domain_Player_o *v30; // x24
  Cordon_Domain_Player_o *v31; // x8
  int32_t v32; // w26
  __int64 *v33; // x9
  Cordon_Domain_WorldState_o *v34; // x8
  Cordon_Domain_ReputationConflict_o *v35; // x22
  System_String_o *v36; // x1
  System_String_o *v37; // x1
  Cordon_Domain_WorldState_o *v38; // x8
  __int64 v39; // x2
  System_String_o *v40; // x0
  const MethodInfo *v41; // x5
  Cordon_Domain_WorldState_o *v42; // x8
  const MethodInfo *v43; // x3
  System_String_o *v44; // x0
  const MethodInfo *v45; // x3
  Cordon_Domain_Player_o *v46; // x22
  Cordon_Domain_Player_o *v47; // x8
  int32_t v48; // w21
  __int64 *v49; // x9
  System_String_o *v50; // x0
  const MethodInfo *v51; // x5
  const MethodInfo *v52; // x3

  if ( (byte_2077347 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.Remove());
    sub_CB6B1C(&System.Predicate<ReputationConflict>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ReputationConflict_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1450_0.<ReputationAttack>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1450_0.<ReputationAttack>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1450_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8941);
    sub_CB6B1C(&StringLiteral_15377);
    sub_CB6B1C(&StringLiteral_13035);
    sub_CB6B1C(&StringLiteral_15378);
    sub_CB6B1C(&StringLiteral_12791);
    byte_2077347 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1450_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1450_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1450_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_62;
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields, this);
  v9->fields.a = a;
  p_a = &v9->fields.a;
  sub_CB6AC8(&v9->fields.a, a);
  v9->fields.b = b;
  p_b = &v9->fields.b;
  sub_CB6AC8(&v9->fields.b, b);
  if ( v9->fields.a == nullptr || *p_b == nullptr || v9->fields.a == *p_b || this->fields._TesterMode_k__BackingField )
    return;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_62;
  reputationConflicts = (System_Collections_Generic_List_object__o *)State->fields.reputationConflicts;
  v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ReputationConflict>_TypeInfo);
  v10 = System.Predicate<object>$$.ctor(
          v15,
          v9,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1450_0.<ReputationAttack>b__0()`,
          0);
  if ( reputationConflicts == nullptr )
    goto LABEL_62;
  System.Collections.Generic.List<object>$$RemoveAll(
    reputationConflicts,
    v15,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ReputationConflict>_TypeInfo);
  System.Predicate<object>$$.ctor(
    v16,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1450_0.<ReputationAttack>b__1()`,
    0);
  v17 = System.Collections.Generic.List<object>$$Find(
          reputationConflicts,
          v16,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<ReputationConflict>.Find());
  v18 = v9->fields.a;
  v19 = v9->fields.b;
  v20 = (__int64)v17;
  if ( Cordon.Domain.GameWorld$$ReputationWar(this, v18, v19, v21) )
  {
    if ( v20 != 0 )
      System.Collections.Generic.List<object>$$Remove(
        reputationConflicts,
        (Il2CppObject *)v20,
        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ReputationConflict>.Remove());
    if ( lethal && Cordon.Domain.GameWorld$$LawfulWantedHunt(this, *p_a, *p_b, v22) )
      Cordon.Domain.GameWorld$$CreditWantedHunt(this, *p_a, *p_b, v23);
    return;
  }
  v10 = Cordon.Domain.GameWorld$$LawfulWantedHunt(this, *p_a, *p_b, v22);
  if ( (v10 & 1) == 0 )
  {
    if ( lethal )
    {
      if ( v20 == 0 )
        goto LABEL_25;
      if ( *p_a == nullptr )
        goto LABEL_62;
      if ( System.String$$op_Equality(*(System_String_o **)(v20 + 16), (*p_a)->fields.id, nullptr) )
LABEL_25:
        Cordon.Domain.GameWorld$$ApplyTerritoryTradeEmbargo(this, *p_a, *p_b, v24);
    }
    v10 = Cordon.Domain.GameWorld$$ReputationFriendly(this, *p_a, *p_b, v24);
    v25 = v10;
    if ( v20 == 0 )
    {
      v20 = sub_CB6D70(Cordon.Domain.ReputationConflict_TypeInfo);
      Cordon.Domain.ReputationConflict$$.ctor((Cordon_Domain_ReputationConflict_o *)v20, nullptr);
      if ( *p_a == nullptr )
        goto LABEL_62;
      if ( v20 == 0 )
        goto LABEL_62;
      id = (*p_a)->fields.id;
      *(_QWORD *)(v20 + 16) = id;
      sub_CB6AC8(v20 + 16, id);
      if ( *p_b == nullptr )
        goto LABEL_62;
      v27 = (*p_b)->fields.id;
      *(_QWORD *)(v20 + 24) = v27;
      sub_CB6AC8(v20 + 24, v27);
      v28 = this->fields.State;
      if ( v28 == nullptr )
        goto LABEL_62;
      v29 = Method$System.Collections.Generic.List<ReputationConflict>.Add();
      *(double *)(v20 + 32) = v28->fields.time + 120.0;
      v10 = sub_BBEE88(reputationConflicts, v20, v29);
      v30 = *p_a;
      v31 = *p_b;
      if ( (v25 & 1) != 0 )
      {
        if ( v31 == nullptr )
          goto LABEL_62;
        v32 = -20;
        v33 = &StringLiteral_12791;
      }
      else
      {
        if ( v31 == nullptr )
          goto LABEL_62;
        v32 = -10;
        v33 = &StringLiteral_13035;
      }
      v40 = System.String$$Concat((System_String_o *)*v33, v31->fields.name, nullptr);
      Cordon.Domain.GameWorld$$ChangeReputation(this, v30, v32, v40, false, v41);
    }
    v42 = this->fields.State;
    if ( v42 != nullptr )
    {
      *(double *)(v20 + 32) = v42->fields.time + 120.0;
      if ( !lethal )
        return;
      if ( *p_a != nullptr )
      {
        v10 = System.String$$op_Equality(*(System_String_o **)(v20 + 16), (*p_a)->fields.id, nullptr);
        if ( (v25 & 1 | ((v10 & 1) == 0)) == 0 )
        {
          if ( *p_a == nullptr || *p_b == nullptr )
            goto LABEL_62;
          v44 = Cordon.Domain.GameWorld$$Relation(this, (*p_a)->fields.faction, (*p_b)->fields.faction, v43);
          v10 = System.String$$op_Equality(v44, (System_String_o *)StringLiteral_8941, nullptr);
          if ( (v10 & 1) != 0 )
          {
            if ( *p_b == nullptr )
              goto LABEL_62;
            Cordon.Domain.GameWorld$$ApplyTradeEmbargo(this, *p_a, (*p_b)->fields.faction, v45);
          }
        }
        if ( *p_a == nullptr )
          goto LABEL_62;
        v10 = System.String$$op_Equality(*(System_String_o **)(v20 + 16), (*p_a)->fields.id, nullptr);
        if ( (v10 & 1) == 0 )
          return;
        v46 = *p_a;
        v47 = *p_b;
        if ( (v25 & 1) != 0 )
        {
          if ( v47 == nullptr )
            goto LABEL_62;
          v48 = -50;
          v49 = &StringLiteral_15378;
        }
        else
        {
          if ( v47 == nullptr )
            goto LABEL_62;
          v48 = -30;
          v49 = &StringLiteral_15377;
        }
        v50 = System.String$$Concat((System_String_o *)*v49, v47->fields.name, nullptr);
        Cordon.Domain.GameWorld$$ChangeReputation(this, v46, v48, v50, false, v51);
        Cordon.Domain.GameWorld$$RecordWantedKill(this, *p_a, v25 & 1, v52);
        return;
      }
    }
LABEL_62:
    sub_CB6D80(v10);
  }
  if ( !lethal )
  {
    if ( v20 != 0 )
    {
      v34 = this->fields.State;
      if ( v34 != nullptr )
      {
        *(double *)(v20 + 32) = v34->fields.time + 120.0;
        return;
      }
    }
    else
    {
      v35 = (Cordon_Domain_ReputationConflict_o *)sub_CB6D70(Cordon.Domain.ReputationConflict_TypeInfo);
      Cordon.Domain.ReputationConflict$$.ctor(v35, nullptr);
      if ( *p_a != nullptr && v35 != nullptr )
      {
        v36 = (*p_a)->fields.id;
        v35->fields.aggressor = v36;
        sub_CB6AC8(&v35->fields, v36);
        if ( *p_b != nullptr )
        {
          v37 = (*p_b)->fields.id;
          v35->fields.defender = v37;
          sub_CB6AC8(&v35->fields.defender, v37);
          v38 = this->fields.State;
          if ( v38 != nullptr )
          {
            v39 = Method$System.Collections.Generic.List<ReputationConflict>.Add();
            v35->fields.until = v38->fields.time + 120.0;
            sub_BBEE88(reputationConflicts, v35, v39);
            return;
          }
        }
      }
    }
    goto LABEL_62;
  }
  Cordon.Domain.GameWorld$$CreditWantedHunt(this, *p_a, *p_b, v24);
  if ( v20 != 0 )
    System.Collections.Generic.List<object>$$Remove(
      reputationConflicts,
      (Il2CppObject *)v20,
      (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ReputationConflict>.Remove());
}

