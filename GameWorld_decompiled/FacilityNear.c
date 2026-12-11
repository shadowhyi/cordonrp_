// Function: FacilityNear
// Signature: private bool FacilityNear(Player p, FactionBase b) { }
// Resolved:  0x0107FB1C (via va)
// Source:    RVA 0x107FB1C, Offset 0x107BB1C, VA 0x107FB1C

bool Cordon.Domain.GameWorld$$FacilityNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_BaseFixtureView_o *v7; // x0
  Cordon_Domain_Point_o *v8; // x20
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  System_Func_Player__BaseFixtureView__bool__o *PreviewReachBaseFixture; // x8

  v7 = Cordon.Domain.GameWorld$$FacilityFixture(this, b, (const MethodInfo *)b);
  if ( p == nullptr )
    return false;
  v8 = (Cordon_Domain_Point_o *)v7;
  if ( v7 == nullptr )
    return false;
  if ( b == nullptr )
    sub_CB6D80(v7);
  return System.String$$op_Equality(p->fields.faction, b->fields.faction, nullptr)
      && Cordon.Domain.GameWorld$$QuestPeace(this, p, v9)
      && Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v10)
      && Cordon.Domain.Point$$Distance(p->fields.position, v8[4], nullptr) <= 2.7f
      && (PreviewReachBaseFixture = this->fields.PreviewReachBaseFixture) != nullptr
      && ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_Point_o *, intptr_t))PreviewReachBaseFixture->fields.invoke_impl)(
           PreviewReachBaseFixture->fields.method_code,
           p,
           v8,
           PreviewReachBaseFixture->fields.method);
}

