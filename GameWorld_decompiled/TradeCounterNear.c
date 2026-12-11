// Function: TradeCounterNear
// Signature: private bool TradeCounterNear(Player p, BaseFixtureView f) { }
// Resolved:  0x010796E8 (via va)
// Source:    RVA 0x10796E8, Offset 0x10756E8, VA 0x10796E8

bool Cordon.Domain.GameWorld$$TradeCounterNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_BaseFixtureView_o *f,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_Func_Player__BaseFixtureView__bool__o *PreviewReachBaseFixture; // x8

  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  return f != nullptr
      && v7
      && p != nullptr
      && Cordon.Domain.GameWorld$$Present(this, p, v8)
      && p->fields.jumpRemaining <= 0.02f
      && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
      && ((PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) == nullptr
       || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
             PreviewPlayerAirborne->fields.method_code,
             p,
             PreviewPlayerAirborne->fields.method)
         & 1) == 0)
      && Cordon.Domain.Point$$Distance(p->fields.position, f->fields.access, nullptr) <= 2.7f
      && (PreviewReachBaseFixture = this->fields.PreviewReachBaseFixture) != nullptr
      && ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_BaseFixtureView_o *, intptr_t))PreviewReachBaseFixture->fields.invoke_impl)(
           PreviewReachBaseFixture->fields.method_code,
           p,
           f,
           PreviewReachBaseFixture->fields.method);
}

