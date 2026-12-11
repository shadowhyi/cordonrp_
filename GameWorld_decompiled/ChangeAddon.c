// Function: ChangeAddon
// Signature: private Result ChangeAddon(Player p, string gunInstance, string itemOrSlot, bool attach) { }
// Resolved:  0x00FB4260 (via va)
// Source:    RVA 0xFB4260, Offset 0xFB0260, VA 0xFB4260

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeAddon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *gunInstance,
        System_String_o *itemOrSlot,
        bool attach,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass55_0_o *v11; // x23
  __int64 IsNullOrEmpty; // x0
  System_String_o **p_itemOrSlot; // x24
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v16; // x26
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v18; // x21
  System_String_o *v19; // x0
  System_String_o *v20; // x1
  Il2CppObject *v22; // x0
  System_String_o *reloadWeapon; // x8
  System_String_o *v24; // x1
  __int64 *v25; // x8
  __int64 *v26; // x9
  Cordon_Domain_Bag_o *v27; // x8
  System_Collections_Generic_List_object__o *v28; // x22
  System_Predicate_T__o *v29; // x24
  Il2CppObject *v30; // x0
  Il2CppObject *v31; // x22
  Cordon_Domain_Catalog_o *v32; // x8
  System_String_o *monitor; // x20
  System_String_o *v34; // x0
  System_String_o *v35; // x22
  System_String_o *v36; // x23
  Cordon_Domain_Bag_o *v37; // x8
  System_Collections_Generic_List_Stack__o *v38; // x9
  Cordon_Domain_Bag_o *v39; // x19
  Cordon_Domain_Catalog_o *v40; // x24
  System_Func_string__o *v41; // x25
  __int64 *v42; // x8
  Cordon_Domain_Bag_o *v43; // x8
  Il2CppObject *v44; // [xsp+10h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_2076FBA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass55_0.<ChangeAddon>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass55_0.<ChangeAddon>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass55_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7386);
    sub_CB6B1C(&StringLiteral_11132);
    sub_CB6B1C(&StringLiteral_13033);
    sub_CB6B1C(&StringLiteral_9029);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_6608);
    sub_CB6B1C(&StringLiteral_14998);
    sub_CB6B1C(&StringLiteral_11129);
    sub_CB6B1C(&StringLiteral_12638);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12637);
    sub_CB6B1C(&StringLiteral_14239);
    sub_CB6B1C(&StringLiteral_12641);
    sub_CB6B1C(&StringLiteral_13491);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11745);
    sub_CB6B1C(&StringLiteral_15705);
    byte_2076FBA = 1;
  }
  v44 = nullptr;
  value = nullptr;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass55_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass55_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass55_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_54;
  v11->fields.gunInstance = gunInstance;
  sub_CB6AC8(&v11->fields, gunInstance);
  v11->fields.itemOrSlot = itemOrSlot;
  p_itemOrSlot = &v11->fields.itemOrSlot;
  sub_CB6AC8(&v11->fields.itemOrSlot, itemOrSlot);
  if ( p == nullptr )
    goto LABEL_54;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_54;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = System.Predicate<object>$$.ctor(
                    v16,
                    v11,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass55_0.<ChangeAddon>b__0()`,
                    0);
  if ( items == nullptr )
    goto LABEL_54;
  IsNullOrEmpty = (__int64)System.Collections.Generic.List<object>$$Find(
                             items,
                             v16,
                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( IsNullOrEmpty != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_54;
    v18 = IsNullOrEmpty;
    IsNullOrEmpty = (__int64)Catalog->fields.Items;
    if ( IsNullOrEmpty == 0 )
      goto LABEL_54;
    IsNullOrEmpty = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                      *(Il2CppObject **)(v18 + 24),
                      &value,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( (IsNullOrEmpty & 1) != 0 )
    {
      if ( value == nullptr )
        goto LABEL_54;
      IsNullOrEmpty = System.String$$op_Inequality(
                        (System_String_o *)value[2].klass,
                        (System_String_o *)StringLiteral_10426,
                        nullptr);
      if ( (IsNullOrEmpty & 1) == 0 )
      {
        if ( value == nullptr )
          goto LABEL_54;
        if ( LOBYTE(value[14].monitor) != 0 || BYTE1(value[14].monitor) != 0 )
          goto LABEL_16;
        if ( !System.String$$IsNullOrEmpty(*(System_String_o **)(v18 + 80), nullptr) )
        {
          v25 = &StringLiteral_7348;
          v26 = &StringLiteral_14239;
          goto LABEL_23;
        }
        v22 = (Il2CppObject *)Cordon.Domain.WeaponTreeProfiles$$Profile(
                                (Cordon_Domain_ItemDef_o *)value,
                                (Cordon_Domain_Stack_o *)v18,
                                nullptr);
        reloadWeapon = p->fields.reloadWeapon;
        v24 = v11->fields.gunInstance;
        value = v22;
        IsNullOrEmpty = System.String$$op_Equality(reloadWeapon, v24, nullptr);
        if ( (IsNullOrEmpty & 1) != 0 )
        {
          v25 = &StringLiteral_7094;
          v26 = &StringLiteral_11745;
LABEL_23:
          v19 = (System_String_o *)*v25;
          v20 = (System_String_o *)*v26;
          return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
        }
        if ( attach )
        {
          v27 = p->fields.bag;
          if ( v27 != nullptr )
          {
            v28 = (System_Collections_Generic_List_object__o *)v27->fields.items;
            v29 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
            IsNullOrEmpty = System.Predicate<object>$$.ctor(
                              v29,
                              v11,
                              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass55_0.<ChangeAddon>b__1()`,
                              0);
            if ( v28 != nullptr )
            {
              v30 = System.Collections.Generic.List<object>$$Find(
                      v28,
                      v29,
                      (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
              if ( v30 == nullptr )
                goto LABEL_39;
              v31 = v30;
              IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)v30[5].klass, nullptr);
              if ( (IsNullOrEmpty & 1) == 0 )
                goto LABEL_39;
              v32 = this->fields.Catalog;
              if ( v32 == nullptr )
                goto LABEL_54;
              IsNullOrEmpty = (__int64)v32->fields.Items;
              if ( IsNullOrEmpty == 0 )
                goto LABEL_54;
              if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                      (Il2CppObject *)v31[1].monitor,
                      &v44,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue())
                || ((IsNullOrEmpty = Cordon.Domain.WeaponAddonRules$$Compatible(
                                       (Cordon_Domain_ItemDef_o *)value,
                                       (Cordon_Domain_ItemDef_o *)v44,
                                       nullptr))
                  & 1) == 0 )
              {
LABEL_39:
                v25 = &StringLiteral_6608;
                v26 = &StringLiteral_13033;
                goto LABEL_23;
              }
              if ( v44 != nullptr )
              {
                monitor = (System_String_o *)v44[5].monitor;
                v34 = Cordon.Domain.WeaponAddonRules$$Installed((Cordon_Domain_Stack_o *)v18, monitor, nullptr);
                IsNullOrEmpty = System.String$$op_Inequality(v34, (System_String_o *)StringLiteral_1, nullptr);
                if ( (IsNullOrEmpty & 1) != 0 )
                {
                  v25 = &StringLiteral_9029;
                  v26 = &StringLiteral_14998;
                  goto LABEL_23;
                }
                if ( LODWORD(v31[2].klass) != 1 )
                {
                  v25 = &StringLiteral_7386;
                  v26 = &StringLiteral_12638;
                  goto LABEL_23;
                }
                v43 = p->fields.bag;
                if ( v43 != nullptr )
                {
                  IsNullOrEmpty = (__int64)v43->fields.items;
                  if ( IsNullOrEmpty != 0 )
                  {
                    IsNullOrEmpty = System.Collections.Generic.List<object>$$Remove(
                                      (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                                      v31,
                                      (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
                    if ( v44 != nullptr )
                    {
                      Cordon.Domain.WeaponAddonRules$$Set(
                        (Cordon_Domain_Stack_o *)v18,
                        monitor,
                        (System_String_o *)v44[1].klass,
                        nullptr);
                      v42 = &StringLiteral_12641;
                      return Cordon.Domain.Result$$Good((System_String_o *)*v42, nullptr);
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v35 = *p_itemOrSlot;
          v36 = Cordon.Domain.WeaponAddonRules$$Installed((Cordon_Domain_Stack_o *)v18, *p_itemOrSlot, nullptr);
          if ( Cordon.Domain.WeaponAddonRules$$Status((Cordon_Domain_ItemDef_o *)value, v35, nullptr) != 2
            || ((IsNullOrEmpty = System.String$$op_Equality(v36, (System_String_o *)StringLiteral_1, nullptr)) & 1) != 0 )
          {
            v25 = &StringLiteral_6608;
            v26 = &StringLiteral_15705;
            goto LABEL_23;
          }
          v37 = p->fields.bag;
          if ( v37 != nullptr )
          {
            v38 = v37->fields.items;
            if ( v38 != nullptr )
            {
              if ( v38->fields._size >= v37->fields.maxSlots )
              {
                v25 = &StringLiteral_7133;
                v26 = &StringLiteral_11132;
                goto LABEL_23;
              }
              Cordon.Domain.WeaponAddonRules$$Set(
                (Cordon_Domain_Stack_o *)v18,
                v35,
                (System_String_o *)StringLiteral_1,
                nullptr);
              v39 = p->fields.bag;
              v40 = this->fields.Catalog;
              v41 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
              System.Func<object>$$.ctor(v41, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
              if ( !Cordon.Domain.Inventory$$Add(
                      v39,
                      v40,
                      v36,
                      1,
                      v41,
                      1.0,
                      0,
                      (System_String_o *)StringLiteral_1,
                      0,
                      nullptr) )
              {
                Cordon.Domain.WeaponAddonRules$$Set((Cordon_Domain_Stack_o *)v18, v35, v36, nullptr);
                v25 = &StringLiteral_7133;
                v26 = &StringLiteral_11129;
                goto LABEL_23;
              }
              v42 = &StringLiteral_12637;
              return Cordon.Domain.Result$$Good((System_String_o *)*v42, nullptr);
            }
          }
        }
LABEL_54:
        sub_CB6D80(IsNullOrEmpty);
      }
    }
  }
LABEL_16:
  v19 = (System_String_o *)StringLiteral_10426;
  v20 = (System_String_o *)StringLiteral_13491;
  return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
}

