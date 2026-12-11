// Function: CompleteReload
// Signature: private void CompleteReload(Player p) { }
// Resolved:  0x00FAB4FC (via va)
// Source:    RVA 0xFAB4FC, Offset 0xFA74FC, VA 0xFAB4FC

void Cordon.Domain.GameWorld$$CompleteReload(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass8_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_Player_o *v9; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v12; // x23
  __int64 v13; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Player_o *v15; // x22
  Il2CppObject *v16; // x0
  const MethodInfo *v17; // x3
  Cordon_Domain_Catalog_o *v18; // x8
  Il2CppObject *v19; // x0
  Cordon_Domain_ItemDef_o *v20; // x22
  int32_t v21; // w5
  Cordon_Domain_WorldState_o *v22; // x8

  if ( (byte_2076FA1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass8_0.<CompleteReload>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass8_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FA1 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass8_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass8_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass8_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_31;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  if ( v5->fields.p == nullptr )
    goto LABEL_31;
  v6 = System.String$$op_Equality(v5->fields.p->fields.reloadWeapon, (System_String_o *)StringLiteral_1, nullptr);
  if ( (v6 & 1) == 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_31;
    v9 = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_31;
    if ( State->fields.time >= v9->fields.reloadUntil )
    {
      bag = v9->fields.bag;
      if ( bag == nullptr )
        goto LABEL_31;
      items = (System_Collections_Generic_List_object__o *)bag->fields.items;
      v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      v6 = System.Predicate<object>$$.ctor(
             v12,
             v5,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass8_0.<CompleteReload>b__0()`,
             0);
      if ( items == nullptr )
        goto LABEL_31;
      v6 = (__int64)System.Collections.Generic.List<object>$$Find(
                      items,
                      v12,
                      (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
      if ( v6 != 0 )
      {
        if ( *p_p == nullptr )
          goto LABEL_31;
        v13 = v6;
        v6 = System.String$$op_Equality((*p_p)->fields.weapon, (*p_p)->fields.reloadWeapon, nullptr);
        if ( (v6 & 1) != 0 )
        {
          Catalog = this->fields.Catalog;
          if ( Catalog == nullptr )
            goto LABEL_31;
          v6 = (__int64)Catalog->fields.Items;
          if ( v6 == 0 )
            goto LABEL_31;
          v15 = *p_p;
          v16 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)v6,
                  *(Il2CppObject **)(v13 + 24),
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v6 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                 (Cordon_Domain_GameWorld_o *)v16,
                 v15,
                 (Cordon_Domain_ItemDef_o *)v16,
                 v17);
          if ( (v6 & 1) != 0 )
          {
            v18 = this->fields.Catalog;
            if ( v18 == nullptr )
              goto LABEL_31;
            v6 = (__int64)v18->fields.Items;
            if ( v6 == 0 )
              goto LABEL_31;
            v19 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)v6,
                    *(Il2CppObject **)(v13 + 24),
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            v6 = (__int64)Cordon.Domain.WeaponUpgrades$$Effective(
                            (Cordon_Domain_ItemDef_o *)v19,
                            (Cordon_Domain_Stack_o *)v13,
                            nullptr);
            if ( v6 == 0 )
              goto LABEL_31;
            v20 = (Cordon_Domain_ItemDef_o *)v6;
            v21 = *(_BYTE *)(v6 + 289) != 0 ? 1 : 0x7FFFFFFF;
            if ( Cordon.Domain.Combat.MagazineAmmo$$TryLoad(
                   *p_p,
                   (Cordon_Domain_Stack_o *)v13,
                   (Cordon_Domain_ItemDef_o *)v6,
                   this->fields.Catalog,
                   this->fields._TesterMode_k__BackingField,
                   v21,
                   nullptr)
              && v20->fields.perShellReload
              && *(_DWORD *)(v13 + 36) < v20->fields.magazine )
            {
              v6 = Cordon.Domain.Combat.MagazineAmmo$$ReloadCount(
                     *p_p,
                     (Cordon_Domain_Stack_o *)v13,
                     v20,
                     this->fields.Catalog,
                     this->fields._TesterMode_k__BackingField,
                     1,
                     nullptr);
              if ( (int)v6 >= 1 )
              {
                v22 = this->fields.State;
                if ( v22 != nullptr )
                {
                  Cordon.Domain.Combat.WeaponActionState$$ContinueShellReload(*p_p, v20, v22->fields.time, nullptr);
                  return;
                }
LABEL_31:
                sub_CB6D80(v6);
              }
            }
          }
        }
      }
      Cordon.Domain.Combat.WeaponActionState$$InterruptReload(*p_p, nullptr);
    }
  }
}

