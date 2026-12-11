// Function: Reload
// Signature: private Result Reload(Player p) { }
// Resolved:  0x00FF1F9C (via va)
// Source:    RVA 0xFF1F9C, Offset 0xFEDF9C, VA 0xFF1F9C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Reload(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1607_0_o *v5; // x22
  System_Collections_Generic_Dictionary_object__object__o *v6; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v10; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v12; // x21
  Il2CppObject *v13; // x0
  Cordon_Domain_ItemDef_o *v14; // x22
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x3
  Cordon_Domain_WorldState_o *State; // x8
  __int64 *v18; // x8
  __int64 *v19; // x9
  Cordon_Domain_WorldState_o *v21; // x9
  System_String_o *v22; // x0

  if ( (byte_20773C0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1607_0.<Reload>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1607_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13777);
    sub_CB6B1C(&StringLiteral_11290);
    sub_CB6B1C(&StringLiteral_13864);
    sub_CB6B1C(&StringLiteral_13098);
    sub_CB6B1C(&StringLiteral_13512);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_13492);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_13866);
    sub_CB6B1C(&StringLiteral_6685);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9372);
    byte_20773C0 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1607_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1607_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1607_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.p = p;
    p_p = &v5->fields.p;
    sub_CB6AC8(&v5->fields, p);
    if ( v5->fields.p != nullptr )
    {
      bag = v5->fields.p->fields.bag;
      if ( bag != nullptr )
      {
        items = (System_Collections_Generic_List_object__o *)bag->fields.items;
        v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
        v6 = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                          v10,
                                                                          v5,
                                                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1607_0.<Reload>b__0()`,
                                                                          0);
        if ( items != nullptr )
        {
          v6 = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                            items,
                                                                            v10,
                                                                            (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
          if ( v6 == nullptr )
          {
            v18 = &StringLiteral_10426;
            v19 = &StringLiteral_11290;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
          }
          Catalog = this->fields.Catalog;
          if ( Catalog != nullptr )
          {
            v12 = v6;
            v6 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
            if ( v6 != nullptr )
            {
              v13 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      v6,
                      &v12->fields._entries->obj,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              v14 = Cordon.Domain.WeaponUpgrades$$Effective(
                      (Cordon_Domain_ItemDef_o *)v13,
                      (Cordon_Domain_Stack_o *)v12,
                      nullptr);
              v6 = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                                                                                (Cordon_Domain_GameWorld_o *)v14,
                                                                                *p_p,
                                                                                v14,
                                                                                v15);
              if ( ((unsigned __int8)v6 & 1) == 0 )
                return Cordon.Domain.GameWorld$$ScienceEquipmentDenied((Cordon_Domain_GameWorld_o *)v6, *p_p, v14, v16);
              if ( v14 != nullptr )
              {
                if ( System.String$$op_Equality(v14->fields.ammoId, (System_String_o *)StringLiteral_1, nullptr)
                  || v12->fields._freeList >= v14->fields.magazine )
                {
                  v18 = &StringLiteral_9372;
                  v19 = &StringLiteral_13864;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
                }
                Cordon.Domain.AmmoRules$$Selected_17655944(v14, (Cordon_Domain_Stack_o *)v12, nullptr);
                v6 = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Combat.MagazineAmmo$$ReloadCount(
                                                                                  *p_p,
                                                                                  (Cordon_Domain_Stack_o *)v12,
                                                                                  v14,
                                                                                  this->fields.Catalog,
                                                                                  this->fields._TesterMode_k__BackingField,
                                                                                  0x7FFFFFFF,
                                                                                  nullptr);
                if ( (int)v6 <= 0 )
                {
                  if ( this->fields._TesterMode_k__BackingField )
                  {
                    v18 = &StringLiteral_7133;
                    v19 = &StringLiteral_13512;
                  }
                  else
                  {
                    v18 = &StringLiteral_6685;
                    v19 = &StringLiteral_13098;
                  }
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
                }
                if ( *p_p != nullptr )
                {
                  if ( System.String$$op_Inequality(
                         (*p_p)->fields.reloadWeapon,
                         (System_String_o *)StringLiteral_1,
                         nullptr) )
                  {
LABEL_20:
                    v18 = &StringLiteral_7094;
                    v19 = &StringLiteral_13866;
                    return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
                  }
                  v6 = (System_Collections_Generic_Dictionary_object__object__o *)*p_p;
                  if ( *p_p != nullptr )
                  {
                    State = this->fields.State;
                    if ( State != nullptr )
                    {
                      if ( *(double *)&v6[3].fields._comparer > State->fields.time )
                        goto LABEL_20;
                      v6 = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Combat.MagazineAmmo$$TryLoad(
                                                                                        (Cordon_Domain_Player_o *)v6,
                                                                                        (Cordon_Domain_Stack_o *)v12,
                                                                                        v14,
                                                                                        this->fields.Catalog,
                                                                                        this->fields._TesterMode_k__BackingField,
                                                                                        0x7FFFFFFF,
                                                                                        nullptr);
                      if ( ((unsigned __int8)v6 & 1) == 0 )
                      {
                        v18 = &StringLiteral_6685;
                        v19 = &StringLiteral_13777;
                        return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
                      }
                      v21 = this->fields.State;
                      if ( v21 != nullptr && *p_p != nullptr )
                      {
                        v22 = (System_String_o *)StringLiteral_13492;
                        (*p_p)->fields.lastShotAt = v21->fields.time + 1.2000000476837158;
                        return Cordon.Domain.Result$$Good(v22, nullptr);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v6);
}

