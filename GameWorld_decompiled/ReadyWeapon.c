// Function: ReadyWeapon
// Signature: private Result ReadyWeapon(Player p, string instance) { }
// Resolved:  0x00FB4A74 (via va)
// Source:    RVA 0xFB4A74, Offset 0xFB0A74, VA 0xFB4A74

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ReadyWeapon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v7; // x22
  const MethodInfo *v8; // x3
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_ItemDef_o *v11; // x0
  __int64 v12; // x0
  System_String_o **p_primaryWeapon; // x0

  if ( (byte_2076FBC & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_13481);
    sub_CB6B1C(&StringLiteral_13490);
    byte_2076FBC = 1;
  }
  v7 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, instance, this->fields.Catalog, nullptr);
  v9 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed((Cordon_Domain_GameWorld_o *)v7, p, v7, v8);
  if ( !v9 )
    return Cordon.Domain.GameWorld$$ScienceEquipmentDenied((Cordon_Domain_GameWorld_o *)v9, p, v7, v10);
  v11 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, instance, this->fields.Catalog, nullptr);
  v12 = Cordon.Domain.Combat.EquipmentSelection$$WeaponSlot(p, v11, nullptr);
  switch ( (_DWORD)v12 )
  {
    case 2:
      if ( p == nullptr )
        goto LABEL_16;
      p_primaryWeapon = &p->fields.primaryWeapon;
      break;
    case 1:
      if ( p == nullptr )
        goto LABEL_16;
      p_primaryWeapon = &p->fields.pistolWeapon;
      break;
    case 0:
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_10426,
               (System_String_o *)StringLiteral_13490,
               nullptr);
    default:
      if ( p != nullptr )
        goto LABEL_15;
LABEL_16:
      sub_CB6D80(v12);
  }
  *p_primaryWeapon = instance;
  sub_CB6AC8(p_primaryWeapon, instance);
LABEL_15:
  p->fields.weapon = instance;
  sub_CB6AC8(&p->fields.weapon, instance);
  p->fields.detectorOn = 0;
  p->fields.weaponHolstered = 0;
  Cordon.Domain.Combat.WeaponActionState$$Cancel(p, nullptr);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13481, nullptr);
}

