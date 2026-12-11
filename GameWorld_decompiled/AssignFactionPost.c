// Function: AssignFactionPost
// Signature: private Result AssignFactionPost(Player p, string target, string postId) { }
// Resolved:  0x01005CFC (via va)
// Source:    RVA 0x1005CFC, Offset 0x1001CFC, VA 0x1005CFC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AssignFactionPost(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        System_String_o *postId,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1250_0_o *v9; // x23
  __int64 v10; // x0
  Cordon_Domain_Player_o **p_p; // x21
  System_String_o **p_postId; // x20
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_other; // x22
  const MethodInfo *v16; // x3
  Cordon_Domain_GameWorld_o *v17; // x24
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  __int64 *v21; // x8
  System_String_o *v22; // x0
  System_String_o *v23; // x1
  __int64 *v25; // x8
  __int64 *v26; // x9
  const MethodInfo *v27; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v30; // x25
  Cordon_Domain_Player_o *v31; // x8
  System_String_o *v32; // x1
  const MethodInfo *v33; // x2
  const MethodInfo *v34; // x2
  const MethodInfo *v35; // x1
  System_String_o *faction; // x23
  System_String_array *v37; // x24
  long double v38; // q0
  System_String_o *v39; // x25
  System_String_o *v40; // x26
  System_String_o *v41; // x0
  System_String_o *v42; // x0
  const MethodInfo *v43; // x3
  Cordon_Domain_Player_o *v44; // x19
  System_String_o *v45; // x0
  const MethodInfo *v46; // x2
  System_String_o *v47; // x20
  long double v48; // q0

  if ( (byte_20772B2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1250_0.<AssignFactionPost>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1250_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_9415);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_12909);
    sub_CB6B1C(&StringLiteral_12753);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12978);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_9312);
    sub_CB6B1C(&StringLiteral_11758);
    sub_CB6B1C(&StringLiteral_12755);
    sub_CB6B1C(&StringLiteral_11759);
    byte_20772B2 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1250_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1250_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1250_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_40;
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, p);
  v9->fields.postId = postId;
  p_postId = &v9->fields.postId;
  sub_CB6AC8(&v9->fields.postId, postId);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, target, v13);
  v9->fields.other = Player;
  p_other = &v9->fields.other;
  sub_CB6AC8(&v9->fields, Player);
  if ( v9->fields.p == nullptr )
    goto LABEL_40;
  v17 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$LivePost(
                                       this,
                                       v9->fields.p->fields.faction,
                                       *p_postId,
                                       v16);
  v10 = Cordon.Domain.GameWorld$$Structured(v17, *p_p, v18);
  if ( (v10 & 1) == 0 || *p_other == nullptr )
    goto LABEL_12;
  if ( *p_p == nullptr )
    goto LABEL_40;
  if ( System.String$$op_Inequality((*p_other)->fields.faction, (*p_p)->fields.faction, nullptr)
    || *p_other == *p_p
    || Cordon.Domain.GameWorld$$Leader(this, *p_other, v19)
    || System.String$$op_Equality(*p_postId, (System_String_o *)StringLiteral_8567, nullptr) )
  {
    goto LABEL_12;
  }
  if ( v17 == nullptr )
  {
    if ( System.String$$op_Inequality(*p_postId, (System_String_o *)StringLiteral_9415, nullptr) )
    {
LABEL_12:
      v21 = &StringLiteral_12909;
LABEL_13:
      v22 = (System_String_o *)StringLiteral_6868;
      v23 = (System_String_o *)*v21;
      return Cordon.Domain.Result$$Fail(v22, v23, nullptr);
    }
    if ( Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v27) )
      goto LABEL_22;
LABEL_27:
    v21 = &StringLiteral_12753;
    goto LABEL_13;
  }
  v10 = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v20);
  if ( (v10 & 1) == 0 )
    goto LABEL_27;
  if ( *p_other == nullptr )
    goto LABEL_40;
  if ( (*p_other)->fields.factionRank < v17->fields.combatFrameCursor )
  {
    v25 = &StringLiteral_9312;
    v26 = &StringLiteral_12978;
LABEL_26:
    v22 = (System_String_o *)*v25;
    v23 = (System_String_o *)*v26;
    return Cordon.Domain.Result$$Fail(v22, v23, nullptr);
  }
LABEL_22:
  v10 = System.String$$op_Inequality(*p_postId, (System_String_o *)StringLiteral_9415, nullptr);
  if ( (v10 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_40;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v30,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1250_0.<AssignFactionPost>b__0()`,
      0);
    v10 = System.Linq.Enumerable$$Any<object>_19928772(
            players,
            v30,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( (v10 & 1) != 0 )
    {
      v25 = &StringLiteral_9029;
      v26 = &StringLiteral_11758;
      goto LABEL_26;
    }
  }
  v31 = *p_other;
  if ( *p_other == nullptr )
    goto LABEL_40;
  v32 = *p_postId;
  v31->fields.factionPost = *p_postId;
  sub_CB6AC8(&v31->fields.factionPost, v32);
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, *p_other, v33);
  Cordon.Domain.GameWorld$$EnsureFounderCampfire(this, *p_other, v34);
  Cordon.Domain.GameWorld$$PruneRecruitment(this, v35);
  if ( *p_p == nullptr )
    goto LABEL_40;
  faction = (*p_p)->fields.faction;
  v10 = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( *p_p == nullptr )
    goto LABEL_40;
  v37 = (System_String_array *)v10;
  if ( v10 == 0 )
    goto LABEL_40;
  sub_BBE6BC(v10, 0, (*p_p)->fields.name);
  v10 = sub_BBE6BC(v37, 1, StringLiteral_1572);
  if ( *p_other == nullptr )
    goto LABEL_40;
  sub_BBE6BC(v37, 2, (*p_other)->fields.name);
  v10 = sub_BBE6BC(v37, 3, StringLiteral_618);
  if ( *p_p == nullptr )
    goto LABEL_40;
  v39 = (*p_p)->fields.faction;
  v40 = *p_postId;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v38);
  v41 = Cordon.Domain.FactionRanks$$PostName(v39, v40, nullptr);
  sub_BBE6BC(v37, 4, v41);
  v42 = System.String$$Concat_26014064(v37, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v42, v43);
  if ( *p_p == nullptr )
LABEL_40:
    sub_CB6D80(v10);
  v44 = *p_other;
  v45 = Cordon.Domain.FactionRanks$$PostName((*p_p)->fields.faction, *p_postId, nullptr);
  v47 = System.String$$Concat((System_String_o *)StringLiteral_11759, v45, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v48);
  Cordon.Domain.GameWorld$$Log(v44, v47, v46);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12755, nullptr);
}

