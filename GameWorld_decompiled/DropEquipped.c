// Function: DropEquipped
// Signature: private Result DropEquipped(Player p) { }
// Resolved:  0x00FF1B10 (via va)
// Source:    RVA 0xFF1B10, Offset 0xFEDB10, VA 0xFF1B10

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$DropEquipped(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1594_0_o *v5; // x22
  Cordon_Domain_Player_o *v6; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v10; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v12; // x8
  System_String_o **p_weapon; // x0
  System_String_o *v15; // x21
  System_String_o *weapon; // t1
  __int64 v17; // x1
  const MethodInfo *v18; // x4
  Cordon_Domain_Result_o *v19; // x19
  int id_low; // w8
  __int64 v21; // x1
  Cordon_Domain_Player_o *v22; // x8

  if ( (byte_20773B4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1594_0.<DropEquipped>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1594_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7056);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15707);
    byte_20773B4 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1594_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1594_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1594_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_22;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  if ( v5->fields.p == nullptr )
    goto LABEL_22;
  bag = v5->fields.p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_22;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  v6 = (Cordon_Domain_Player_o *)System.Predicate<object>$$.ctor(
                                   v10,
                                   v5,
                                   `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1594_0.<DropEquipped>b__0()`,
                                   0);
  if ( items == nullptr )
    goto LABEL_22;
  v6 = (Cordon_Domain_Player_o *)System.Collections.Generic.List<object>$$Find(
                                   items,
                                   v10,
                                   (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( v6 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7056,
             (System_String_o *)StringLiteral_15707,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_22;
  v12 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( v12 == nullptr )
    goto LABEL_22;
  v6 = (Cordon_Domain_Player_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                   v12,
                                   (Il2CppObject *)v6->fields.name,
                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( v6 == nullptr )
    goto LABEL_22;
  if ( BYTE4(v6->fields.financeCashCredit) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7056,
             (System_String_o *)StringLiteral_15707,
             nullptr);
  v6 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_22;
  weapon = v6->fields.weapon;
  p_weapon = &v6->fields.weapon;
  v15 = weapon;
  v17 = StringLiteral_1;
  *p_weapon = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(p_weapon, v17);
  v6 = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$Drop(this, *p_p, weapon, 1, v18);
  if ( v6 == nullptr )
    goto LABEL_22;
  v19 = (Cordon_Domain_Result_o *)v6;
  id_low = LOBYTE(v6->fields.id);
  v6 = *p_p;
  if ( id_low == 0 )
  {
    if ( v6 != nullptr )
    {
      v6->fields.weapon = v15;
      sub_CB6AC8(&v6->fields.weapon, v15);
      return v19;
    }
LABEL_22:
    sub_CB6D80(v6);
  }
  if ( v6 == nullptr )
    goto LABEL_22;
  v21 = StringLiteral_1;
  v6->fields.reloadUntil = 0.0;
  v6->fields.reloadWeapon = (System_String_o *)v21;
  sub_CB6AC8(&v6->fields.reloadWeapon, v21);
  v22 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_22;
  v22->fields.weaponHolstered = false;
  v22->fields.chargeStartedAt = -100.0;
  v22->fields.aiming = false;
  return v19;
}

