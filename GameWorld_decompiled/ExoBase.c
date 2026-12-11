// Function: ExoBase
// Signature: private bool ExoBase(Player p) { }
// Resolved:  0x01093540 (via va)
// Source:    RVA 0x1093540, Offset 0x108F540, VA 0x1093540

bool Cordon.Domain.GameWorld$$ExoBase(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  char v6; // w8
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8

  if ( p != nullptr )
  {
    if ( Cordon.Domain.GameWorld$$Present(this, p, method)
      && Cordon.Domain.GameWorld$$FactionService(this, p, v5)
      && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
      && p->fields.jumpRemaining <= 0.02f )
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

