// Function: BeginCharge
// Signature: private Result BeginCharge(Player p, Command command) { }
// Resolved:  0x00FAABBC (via va)
// Source:    RVA 0xFAABBC, Offset 0xFA6BBC, VA 0xFAABBC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BeginCharge(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass6_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x20
  __int64 *v10; // x8
  __int64 *v11; // x9
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v14; // x22
  System_Collections_Generic_Dictionary_object__object__o *v15; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v17; // x8
  Il2CppObject *v18; // x0
  Cordon_Domain_Catalog_o *v19; // x8
  Il2CppObject *v20; // x0
  Cordon_Domain_ItemDef_o *v21; // x22
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x3
  Cordon_Domain_Player_o *v24; // x1
  Cordon_Domain_Player_o *v25; // x8
  Cordon_Domain_WorldState_o *State; // x9
  double time; // d0
  System_String_o *v29; // x0
  Cordon_Domain_WorldState_o *v30; // x9

  if ( (byte_2076F9F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass6_0.<BeginCharge>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass6_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7324);
    sub_CB6B1C(&StringLiteral_13482);
    sub_CB6B1C(&StringLiteral_12034);
    sub_CB6B1C(&StringLiteral_13496);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_15702);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_13484);
    sub_CB6B1C(&StringLiteral_10428);
    sub_CB6B1C(&StringLiteral_11564);
    byte_2076F9F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass6_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass6_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass6_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_46;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  if ( command != nullptr )
  {
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                                 command->fields.item,
                                                                                 nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_46;
      IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                                   command->fields.item,
                                                                                   (*p_p)->fields.weapon,
                                                                                   nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      {
        v10 = &StringLiteral_10428;
        v11 = &StringLiteral_13482;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
      }
    }
  }
  if ( *p_p == nullptr )
    goto LABEL_46;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_46;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                               v14,
                                                                               v7,
                                                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass6_0.<BeginCharge>b__0()`,
                                                                               0);
  if ( items == nullptr )
    goto LABEL_46;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                               items,
                                                                               v14,
                                                                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( *p_p == nullptr )
    goto LABEL_46;
  v15 = IsNullOrEmpty;
  if ( IsNullOrEmpty == nullptr || (*p_p)->fields.weaponHolstered )
    goto LABEL_34;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_46;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_46;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                               IsNullOrEmpty,
                                                                               &v15->fields._entries->obj,
                                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_46;
  if ( *(float *)&IsNullOrEmpty[4].fields._keys <= 0.0 )
  {
    v17 = this->fields.Catalog;
    if ( v17 == nullptr )
      goto LABEL_46;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v17->fields.Items;
    if ( IsNullOrEmpty == nullptr )
      goto LABEL_46;
    v18 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            IsNullOrEmpty,
            &v15->fields._entries->obj,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GaussGameplayRules$$IsGauss(
                                                                                 (Cordon_Domain_ItemDef_o *)v18,
                                                                                 nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
LABEL_34:
      v10 = &StringLiteral_10426;
      v11 = &StringLiteral_15702;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
    }
  }
  v19 = this->fields.Catalog;
  if ( v19 == nullptr )
    goto LABEL_46;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)v19->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_46;
  v20 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          IsNullOrEmpty,
          &v15->fields._entries->obj,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v21 = Cordon.Domain.WeaponUpgrades$$Effective((Cordon_Domain_ItemDef_o *)v20, (Cordon_Domain_Stack_o *)v15, nullptr);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                                                                               (Cordon_Domain_GameWorld_o *)v21,
                                                                               *p_p,
                                                                               v21,
                                                                               v22);
  v24 = *p_p;
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied((Cordon_Domain_GameWorld_o *)IsNullOrEmpty, v24, v21, v23);
  if ( v24 == nullptr )
    goto LABEL_46;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Safe(
                                                                               this,
                                                                               v24->fields.position,
                                                                               (const MethodInfo *)v24);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
LABEL_33:
    v10 = &StringLiteral_7094;
    v11 = &StringLiteral_13484;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  v25 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_46;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_46;
  time = State->fields.time;
  if ( v25->fields.reloadUntil > time || v15->fields._freeList < 1 )
    goto LABEL_33;
  if ( v21 == nullptr )
LABEL_46:
    sub_CB6D80(IsNullOrEmpty);
  if ( time - v25->fields.lastShotAt + 0.00009999999747378752 < v21->fields.cooldown )
    goto LABEL_33;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GaussGameplayRules$$IsGauss(
                                                                               v21,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
  {
    v30 = this->fields.State;
    if ( v30 != nullptr && *p_p != nullptr )
    {
      v29 = (System_String_o *)StringLiteral_12034;
      (*p_p)->fields.chargeStartedAt = v30->fields.time;
      return Cordon.Domain.Result$$Good(v29, nullptr);
    }
    goto LABEL_46;
  }
  if ( *(float *)&v15[1].monitor <= 0.02f )
  {
    v10 = &StringLiteral_7324;
    v11 = &StringLiteral_13496;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_46;
  v29 = (System_String_o *)StringLiteral_11564;
  (*p_p)->fields.chargeStartedAt = -100.0;
  return Cordon.Domain.Result$$Good(v29, nullptr);
}

