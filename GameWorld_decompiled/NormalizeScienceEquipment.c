// Function: NormalizeScienceEquipment
// Signature: private void NormalizeScienceEquipment(Player p) { }
// Resolved:  0x010A710C (via va)
// Source:    RVA 0x10A710C, Offset 0x10A310C, VA 0x10A710C

void Cordon.Domain.GameWorld$$NormalizeScienceEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_ItemDef_o *v5; // x0
  const MethodInfo *v6; // x3
  bool v7; // w21
  __int64 v8; // x1
  Cordon_Domain_ItemDef_o *v9; // x0
  const MethodInfo *v10; // x3
  char v11; // w23
  __int64 v12; // x1
  Cordon_Domain_ItemDef_o *v13; // x0
  const MethodInfo *v14; // x3
  __int64 v15; // x1
  Cordon_Domain_ItemDef_o *v16; // x0
  const MethodInfo *v17; // x3
  bool v18; // w21
  __int64 v19; // x1
  Cordon_Domain_ItemDef_o *v20; // x0
  const MethodInfo *v21; // x3
  const MethodInfo *v22; // x2
  long double v23; // q0
  __int64 v24; // x1
  Cordon_Domain_Bag_o *bag; // x21
  float v26; // s0
  Cordon_Domain_Bag_o *v27; // x0
  Cordon_Domain_Catalog_o *Catalog; // x1
  Cordon_Domain_Bag_o *v29; // x8

  v4 = this;
  if ( (byte_207734D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12986);
    byte_207734D = 1;
  }
  if ( p == nullptr )
    goto LABEL_28;
  if ( System.String$$op_Inequality(p->fields.faction, (System_String_o *)StringLiteral_9566, nullptr) )
    return;
  v5 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.weapon, v4->fields.Catalog, nullptr);
  v7 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v5, p, v5, v6);
  if ( !v7 )
  {
    v8 = StringLiteral_1;
    p->fields.weapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.weapon, v8);
    p->fields.weaponHolstered = true;
    Cordon.Domain.Combat.WeaponActionState$$Cancel(p, nullptr);
  }
  v9 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.pistolWeapon, v4->fields.Catalog, nullptr);
  if ( Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v9, p, v9, v10) )
  {
    v11 = !v7;
  }
  else
  {
    v12 = StringLiteral_1;
    p->fields.pistolWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.pistolWeapon, v12);
    v11 = 1;
  }
  v13 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.primaryWeapon, v4->fields.Catalog, nullptr);
  if ( !Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v13, p, v13, v14) )
  {
    v15 = StringLiteral_1;
    p->fields.primaryWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.primaryWeapon, v15);
    v11 = 1;
  }
  v16 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.armor, v4->fields.Catalog, nullptr);
  v18 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v16, p, v16, v17);
  if ( !v18 )
  {
    v19 = StringLiteral_1;
    p->fields.armor = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.armor, v19);
    v11 = 1;
  }
  v20 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.helmet, v4->fields.Catalog, nullptr);
  if ( !Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v20, p, v20, v21) )
  {
    v24 = StringLiteral_1;
    p->fields.helmet = (System_String_o *)StringLiteral_1;
    *(__n128 *)&v23 = sub_CB6AC8(&p->fields.helmet, v24);
    v11 = 1;
  }
  if ( !v18 )
  {
    bag = p->fields.bag;
    v26 = Cordon.Domain.GameWorld$$CarryLimit(v4, p, v22);
    if ( bag != nullptr )
    {
      v27 = p->fields.bag;
      Catalog = v4->fields.Catalog;
      bag->fields.maxWeight = v26;
      *(float *)&v23 = Cordon.Domain.Inventory$$Weight(v27, Catalog, nullptr);
      v29 = p->fields.bag;
      if ( v29 != nullptr )
      {
        *(float *)&v23 = *(float *)&v23 - v29->fields.maxWeight;
        if ( *(float *)&v23 > 0.001f )
          p->fields.skillOverload = true;
        if ( *(float *)&v23 > 40.001f )
          p->fields.boostOverload = true;
        goto LABEL_23;
      }
    }
LABEL_28:
    sub_CB6D80(this);
  }
LABEL_23:
  if ( (v11 & 1) != 0 )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v23);
    Cordon.Domain.GameWorld$$Log(p, (System_String_o *)StringLiteral_12986, v22);
  }
}

