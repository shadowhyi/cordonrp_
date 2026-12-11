// Function: NormalizeWeaponSlots
// Signature: private void NormalizeWeaponSlots(Player p) { }
// Resolved:  0x00FB48D0 (via va)
// Source:    RVA 0xFB48D0, Offset 0xFB08D0, VA 0xFB48D0

void Cordon.Domain.GameWorld$$NormalizeWeaponSlots(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_String_o **p_pistolWeapon; // x21
  Cordon_Domain_ItemDef_o *v6; // x0
  __int64 v7; // x1
  System_String_o **p_primaryWeapon; // x22
  Cordon_Domain_ItemDef_o *v9; // x0
  __int64 v10; // x1
  System_String_o **p_weapon; // x23
  Cordon_Domain_ItemDef_o *v12; // x0
  int32_t v13; // w0
  System_String_o **v14; // x0
  __int64 v15; // x1
  Cordon_Domain_ItemDef_o *slot; // x0

  v4 = this;
  if ( (byte_2076FBB & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7582);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FBB = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  p_pistolWeapon = &p->fields.pistolWeapon;
  v6 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.pistolWeapon, v4->fields.Catalog, nullptr);
  if ( Cordon.Domain.Combat.EquipmentSelection$$WeaponSlot(p, v6, nullptr) != 1 )
  {
    v7 = StringLiteral_1;
    *p_pistolWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.pistolWeapon, v7);
  }
  p_primaryWeapon = &p->fields.primaryWeapon;
  v9 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.primaryWeapon, v4->fields.Catalog, nullptr);
  if ( Cordon.Domain.Combat.EquipmentSelection$$WeaponSlot(p, v9, nullptr) != 2 )
  {
    v10 = StringLiteral_1;
    *p_primaryWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.primaryWeapon, v10);
  }
  p_weapon = &p->fields.weapon;
  v12 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.weapon, v4->fields.Catalog, nullptr);
  v13 = Cordon.Domain.Combat.EquipmentSelection$$WeaponSlot(p, v12, nullptr);
  switch ( v13 )
  {
    case 2:
      v15 = (__int64)*p_weapon;
      v14 = &p->fields.primaryWeapon;
      *p_primaryWeapon = *p_weapon;
      goto LABEL_14;
    case 1:
      v15 = (__int64)*p_weapon;
      v14 = &p->fields.pistolWeapon;
      *p_pistolWeapon = *p_weapon;
      goto LABEL_14;
    case 0:
      v14 = &p->fields.weapon;
      v15 = StringLiteral_1;
      *p_weapon = (System_String_o *)StringLiteral_1;
LABEL_14:
      sub_CB6AC8(v14, v15);
      break;
    default:
      break;
  }
  if ( p->fields.detectorOn )
  {
    if ( !p->fields.weaponHolstered )
      goto LABEL_20;
    slot = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.detector, v4->fields.Catalog, nullptr);
    if ( slot != nullptr )
      slot = (Cordon_Domain_ItemDef_o *)slot->fields.slot;
    if ( System.String$$op_Inequality((System_String_o *)slot, (System_String_o *)StringLiteral_7582, nullptr) )
LABEL_20:
      p->fields.detectorOn = false;
  }
}

