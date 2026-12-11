// Function: ChangeFactionStructure
// Signature: private void ChangeFactionStructure(Player p, string next) { }
// Resolved:  0x010997A0 (via va)
// Source:    RVA 0x10997A0, Offset 0x10957A0, VA 0x10997A0

void Cordon.Domain.GameWorld$$ChangeFactionStructure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *next,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1247_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *openedWarehouses; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x1
  Il2CppObject *faction; // x22
  Cordon_Domain_Player_o *v13; // x8
  __int64 v14; // x1
  const MethodInfo *v15; // x2
  _BOOL8 v16; // x0
  bool v17; // w24
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionRequisitions; // x25
  System_Predicate_T__o *v22; // x26
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x2
  Cordon_Domain_Player_o *v25; // x8
  __int64 v26; // x1
  const MethodInfo *v27; // x2
  Cordon_Domain_WorldState_o *v28; // x8
  _BOOL8 v29; // x0
  const MethodInfo *v30; // x2
  Cordon_Domain_Player_o *v31; // x1
  const MethodInfo *v32; // x2
  const MethodInfo *v33; // x2
  System_String_o *v34; // x0
  const MethodInfo *v35; // x3
  System_String_o *v36; // x2
  const MethodInfo *v37; // x3

  if ( (byte_20772AF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
    sub_CB6B1C(&System.Predicate<WarehouseRequisition>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1247_0.<ChangeFactionStructure>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1247_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_544);
    sub_CB6B1C(&StringLiteral_421);
    sub_CB6B1C(&StringLiteral_1);
    byte_20772AF = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1247_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1247_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1247_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_28;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  if ( v7->fields.p == nullptr )
    goto LABEL_28;
  openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                  v7->fields.p->fields.faction,
                                                                                  next,
                                                                                  nullptr);
  if ( ((unsigned __int8)openedWarehouses & 1) != 0 )
    return;
  v11 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_28;
  faction = (Il2CppObject *)v11->fields.faction;
  Cordon.Domain.GameWorld$$CancelCareerOnFactionChange(this, v11, v10);
  v13 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_28;
  v14 = StringLiteral_1;
  v13->fields.warehouseGrantFaction = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&v13->fields.warehouseGrantFaction, v14);
  if ( *p_p == nullptr )
    goto LABEL_28;
  openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.openedWarehouses;
  if ( openedWarehouses == nullptr )
    goto LABEL_28;
  System.Collections.Generic.Dictionary<object, object>$$Remove(
    openedWarehouses,
    (Il2CppObject *)(*p_p)->fields.id,
    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
  v16 = Cordon.Domain.GameWorld$$Leader(this, *p_p, v15);
  v17 = v16;
  openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Novice(
                                                                                  (Cordon_Domain_GameWorld_o *)v16,
                                                                                  *p_p,
                                                                                  v18);
  if ( ((unsigned __int8)openedWarehouses & 1) != 0 )
    Cordon.Domain.GameWorld$$LeaveNoviceSquad(this, *p_p, v19);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  factionRequisitions = (System_Collections_Generic_List_object__o *)State->fields.factionRequisitions;
  v22 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WarehouseRequisition>_TypeInfo);
  openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                                  v22,
                                                                                  v7,
                                                                                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1247_0.<ChangeFactionStructure>b__0()`,
                                                                                  0);
  if ( factionRequisitions == nullptr )
    goto LABEL_28;
  System.Collections.Generic.List<object>$$RemoveAll(
    factionRequisitions,
    v22,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
  Cordon.Domain.GameWorld$$TickFactionAchievements(this, v23);
  Cordon.Domain.GameWorld$$ResetFactionActivity(this, *p_p, v24);
  openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)*p_p;
  if ( *p_p == nullptr )
    goto LABEL_28;
  *(_QWORD *)&openedWarehouses->fields._count = next;
  sub_CB6AC8(&openedWarehouses->fields._count, next);
  v25 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_28;
  v26 = StringLiteral_1;
  v25->fields.factionPost = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&v25->fields.factionPost, v26);
  if ( *p_p == nullptr )
    goto LABEL_28;
  (*p_p)->fields.factionRank = 0;
  this->fields.rankingTick = -100;
  this->fields.achievementCache = nullptr;
  sub_CB6AC8(&this->fields.achievementCache, 0);
  this->fields.factionAchievementTick = -100;
  if ( v17 )
  {
    v28 = this->fields.State;
    if ( v28 == nullptr )
      goto LABEL_28;
    openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)v28->fields.leaders;
    if ( openedWarehouses == nullptr )
      goto LABEL_28;
    openedWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                                                                    openedWarehouses,
                                                                                    faction,
                                                                                    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
  }
  v29 = Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)openedWarehouses, *p_p, v27);
  v31 = *p_p;
  if ( v29 )
  {
    Cordon.Domain.GameWorld$$EnterFactionStructure(this, v31, v30);
  }
  else if ( Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v29, v31, v30) )
  {
    Cordon.Domain.GameWorld$$JoinNoviceSquad(this, *p_p, v32);
  }
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, *p_p, v32);
  Cordon.Domain.GameWorld$$SpecFactionChanged(this, *p_p, v33);
  if ( *p_p == nullptr
    || (v34 = System.String$$Concat((*p_p)->fields.name, (System_String_o *)StringLiteral_544, nullptr),
        Cordon.Domain.GameWorld$$FactionHistory(this, (System_String_o *)faction, v34, v35),
        *p_p == nullptr) )
  {
LABEL_28:
    sub_CB6D80(openedWarehouses);
  }
  v36 = System.String$$Concat((*p_p)->fields.name, (System_String_o *)StringLiteral_421, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, next, v36, v37);
}

