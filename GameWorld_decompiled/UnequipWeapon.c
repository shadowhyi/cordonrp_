// Function: UnequipWeapon
// Signature: private Result UnequipWeapon(Player p, string instance) { }
// Resolved:  0x00FB4E10 (via va)
// Source:    RVA 0xFB4E10, Offset 0xFB0E10, VA 0xFB4E10

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UnequipWeapon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  _BOOL8 IsSlottedWeapon; // x0
  __int64 v8; // x1
  __int64 v9; // x1
  __int64 v10; // x1

  if ( (byte_2076FBE & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_13493);
    sub_CB6B1C(&StringLiteral_13488);
    sub_CB6B1C(&StringLiteral_9712);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076FBE = 1;
  }
  IsSlottedWeapon = Cordon.Domain.Combat.EquipmentSelection$$IsSlottedWeapon(p, instance, nullptr);
  if ( IsSlottedWeapon )
  {
    if ( p == nullptr )
LABEL_16:
      sub_CB6D80(IsSlottedWeapon);
  }
  else
  {
    if ( p == nullptr )
      goto LABEL_16;
    if ( System.String$$op_Inequality(p->fields.weapon, instance, nullptr) )
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_9712,
               (System_String_o *)StringLiteral_13488,
               nullptr);
  }
  if ( System.String$$op_Equality(p->fields.pistolWeapon, instance, nullptr) )
  {
    v8 = StringLiteral_1;
    p->fields.pistolWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.pistolWeapon, v8);
  }
  if ( System.String$$op_Equality(p->fields.primaryWeapon, instance, nullptr) )
  {
    v9 = StringLiteral_1;
    p->fields.primaryWeapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.primaryWeapon, v9);
  }
  if ( System.String$$op_Equality(p->fields.weapon, instance, nullptr) )
  {
    v10 = StringLiteral_1;
    p->fields.weapon = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&p->fields.weapon, v10);
    p->fields.weaponHolstered = true;
    Cordon.Domain.Combat.WeaponActionState$$Cancel(p, nullptr);
  }
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13493, nullptr);
}

