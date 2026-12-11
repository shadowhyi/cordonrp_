// Function: SocialReady
// Signature: private bool SocialReady(Player p) { }
// Resolved:  0x010C2E4C (via va)
// Source:    RVA 0x10C2E4C, Offset 0x10BEE4C, VA 0x10C2E4C

bool Cordon.Domain.GameWorld$$SocialReady(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_String_o *v9; // x0
  System_String_o *kind; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_207741B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_207741B = 1;
  }
  kind = nullptr;
  if ( p != nullptr
    && Cordon.Domain.GameWorld$$Present(this, p, method)
    && p->fields.health > 0.0
    && (p->fields.weaponHolstered
     || System.String$$op_Equality(p->fields.weapon, (System_String_o *)StringLiteral_1, nullptr))
    && !p->fields.aiming
    && !p->fields.crouched
    && p->fields.jumpRemaining <= 0.02f
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
    && ((PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) == nullptr
     || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
           PreviewPlayerAirborne->fields.method_code,
           p,
           PreviewPlayerAirborne->fields.method)
       & 1) == 0) )
  {
    v9 = Cordon.Domain.GameWorld$$HeldPresentation(this, p, &kind, v5);
    return System.String$$op_Equality(v9, (System_String_o *)StringLiteral_1, nullptr);
  }
  else
  {
    return false;
  }
}

