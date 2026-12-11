// Function: MilitaryGround
// Signature: private bool MilitaryGround(Player p) { }
// Resolved:  0x010A0E1C (via va)
// Source:    RVA 0x10A0E1C, Offset 0x109CE1C, VA 0x10A0E1C

bool Cordon.Domain.GameWorld$$MilitaryGround(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  char v6; // w8

  if ( p != nullptr )
  {
    if ( Cordon.Domain.GameWorld$$Present(this, p, method)
      && p->fields.jumpRemaining <= 0.02f
      && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    {
      PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
      if ( PreviewPlayerAirborne != nullptr )
        v6 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
               PreviewPlayerAirborne->fields.method_code,
               p,
               PreviewPlayerAirborne->fields.method)
           ^ 1;
      else
        v6 = 1;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 0;
  }
  return v6 & 1;
}

