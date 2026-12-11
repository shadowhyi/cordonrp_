// Function: BeginReload
// Signature: private Result BeginReload(Player p, Command command) { }
// Resolved:  0x00FAB124 (via va)
// Source:    RVA 0xFAB124, Offset 0xFA7124, VA 0xFAB124

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BeginReload(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass7_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x20
  __int64 *v10; // x8
  __int64 *v11; // x9
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v14; // x22
  System_Collections_Generic_Dictionary_object__object__o *v15; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v17; // x0
  Cordon_Domain_ItemDef_o *v18; // x22
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x3
  Cordon_Domain_Player_o *v21; // x1
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_Player_o *v24; // x23
  System_String_o *v25; // x0
  int32_t v26; // w5
  Cordon_Domain_WorldState_o *v27; // x8

  if ( (byte_2076FA0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass7_0.<BeginReload>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass7_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13867);
    sub_CB6B1C(&StringLiteral_11290);
    sub_CB6B1C(&StringLiteral_13865);
    sub_CB6B1C(&StringLiteral_13482);
    sub_CB6B1C(&StringLiteral_13512);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13863);
    sub_CB6B1C(&StringLiteral_10428);
    byte_2076FA0 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass7_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass7_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass7_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_39;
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
        goto LABEL_39;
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
    goto LABEL_39;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_39;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                               v14,
                                                                               v7,
                                                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass7_0.<BeginReload>b__0()`,
                                                                               0);
  if ( items == nullptr )
    goto LABEL_39;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                               items,
                                                                               v14,
                                                                               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( *p_p == nullptr )
    goto LABEL_39;
  v15 = IsNullOrEmpty;
  if ( IsNullOrEmpty == nullptr || (*p_p)->fields.weaponHolstered )
  {
    v10 = &StringLiteral_10426;
    v11 = &StringLiteral_11290;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_39;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_39;
  v17 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          IsNullOrEmpty,
          &v15->fields._entries->obj,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v18 = Cordon.Domain.WeaponUpgrades$$Effective((Cordon_Domain_ItemDef_o *)v17, (Cordon_Domain_Stack_o *)v15, nullptr);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                                                                               (Cordon_Domain_GameWorld_o *)v18,
                                                                               *p_p,
                                                                               v18,
                                                                               v19);
  v21 = *p_p;
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied((Cordon_Domain_GameWorld_o *)IsNullOrEmpty, v21, v18, v20);
  if ( v21 == nullptr )
    goto LABEL_39;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                               v21->fields.reloadWeapon,
                                                                               (System_String_o *)StringLiteral_1,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
LABEL_23:
    v10 = &StringLiteral_7094;
    v11 = &StringLiteral_13867;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( *p_p == nullptr )
    goto LABEL_39;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_39;
  if ( (*p_p)->fields.reloadUntil > State->fields.time )
    goto LABEL_23;
  if ( v18 == nullptr )
    goto LABEL_39;
  if ( System.String$$op_Equality(v18->fields.ammoId, (System_String_o *)StringLiteral_1, nullptr)
    || v15->fields._freeList >= v18->fields.magazine
    || (v24 = *p_p,
        v25 = Cordon.Domain.AmmoRules$$Selected_17655944(v18, (Cordon_Domain_Stack_o *)v15, nullptr),
        Cordon.Domain.Combat.MagazineAmmo$$Reserve(v24, v25, this->fields._TesterMode_k__BackingField, nullptr) <= 0) )
  {
    v10 = &StringLiteral_6685;
    v11 = &StringLiteral_13865;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( v18->fields.perShellReload )
    v26 = 1;
  else
    v26 = 0x7FFFFFFF;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Combat.MagazineAmmo$$ReloadCount(
                                                                               *p_p,
                                                                               (Cordon_Domain_Stack_o *)v15,
                                                                               v18,
                                                                               this->fields.Catalog,
                                                                               this->fields._TesterMode_k__BackingField,
                                                                               v26,
                                                                               nullptr);
  if ( (int)IsNullOrEmpty <= 0 )
  {
    v10 = &StringLiteral_7133;
    v11 = &StringLiteral_13512;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  v27 = this->fields.State;
  if ( v27 == nullptr )
LABEL_39:
    sub_CB6D80(IsNullOrEmpty);
  Cordon.Domain.Combat.WeaponActionState$$StartReload(*p_p, v18, v27->fields.time, nullptr);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13863, nullptr);
}

