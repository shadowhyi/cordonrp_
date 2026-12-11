// Function: StopAdminMovement
// Signature: private static void StopAdminMovement(Player p) { }
// Resolved:  0x00FB7B30 (via va)
// Source:    RVA 0xFB7B30, Offset 0xFB3B30, VA 0xFB7B30

void Cordon.Domain.GameWorld$$StopAdminMovement(Cordon_Domain_Player_o *p, const MethodInfo *method)
{
  Cordon_Domain_Player_o *v2; // x19
  __int64 v3; // x1

  v2 = p;
  if ( (byte_20773FB & 1) == 0 )
  {
    p = (Cordon_Domain_Player_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20773FB = 1;
  }
  if ( v2 == nullptr )
    sub_CB6D80(p);
  v2->fields.move = 0;
  v2->fields.aiming = false;
  v3 = StringLiteral_1;
  v2->fields.running = false;
  v2->fields.reloadUntil = 0.0;
  v2->fields.reloadWeapon = (System_String_o *)v3;
  sub_CB6AC8(&v2->fields.reloadWeapon, v3);
  v2->fields.chargeStartedAt = -100.0;
}

