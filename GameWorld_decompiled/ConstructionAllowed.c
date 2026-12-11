// Function: ConstructionAllowed
// Signature: private bool ConstructionAllowed(Player p, FactionBase b, Command c) { }
// Resolved:  0x010C5AC8 (via va)
// Source:    RVA 0x10C5AC8, Offset 0x10C1AC8, VA 0x10C5AC8

bool Cordon.Domain.GameWorld$$ConstructionAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8

  v8 = this;
  if ( (byte_2077435 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10407);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8464);
    byte_2077435 = 1;
  }
  if ( b == nullptr )
    return false;
  if ( c != nullptr )
  {
    v9 = System.String$$op_Equality(b->fields.id, c->fields.target, nullptr);
    if ( !v9 )
      return false;
    if ( !Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v9, p, v10) )
      return false;
    if ( !Cordon.Domain.GameWorld$$FactionManagement(v8, p, v11) )
      return false;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(v8, p, v12);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    if ( p != nullptr )
    {
      if ( p->fields.health <= 0.0 )
        return false;
      if ( !Cordon.Domain.GameWorld$$InsideFactionBase(v8, p, v13) )
        return false;
      if ( p->fields.jumpRemaining > 0.02f )
        return false;
      if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
        return false;
      PreviewPlayerAirborne = v8->fields.PreviewPlayerAirborne;
      if ( PreviewPlayerAirborne != nullptr
        && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
              PreviewPlayerAirborne->fields.method_code,
              p,
              PreviewPlayerAirborne->fields.method)
          & 1) != 0 )
      {
        return false;
      }
      if ( !System.String$$op_Equality(v8->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr)
        || !Cordon.Domain.BaseFurnitureRules$$Construction(c->fields.item, nullptr) )
      {
        return false;
      }
      return System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_10407, nullptr)
          || Cordon.Domain.WallBannerRules$$Supported(p->fields.faction, nullptr);
    }
  }
  sub_CB6D80(this);
}

