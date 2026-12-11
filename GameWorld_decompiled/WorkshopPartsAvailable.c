// Function: WorkshopPartsAvailable
// Signature: private bool WorkshopPartsAvailable(Player p) { }
// Resolved:  0x010A88A8 (via va)
// Source:    RVA 0x10A88A8, Offset 0x10A48A8, VA 0x10A88A8

bool Cordon.Domain.GameWorld$$WorkshopPartsAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_String_o *v12; // x0
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x3

  if ( (byte_2077371 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077371 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v5 )
    return false;
  if ( !Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v5, p, v6) )
    return false;
  if ( !Cordon.Domain.GameWorld$$Present(this, p, v7) )
    return false;
  v9 = Cordon.Domain.GameWorld$$WorkshopStation(this, p, v8);
  if ( !v9 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v9);
  if ( p->fields.jumpRemaining <= 0.02f
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
    && ((PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) == nullptr
     || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
           PreviewPlayerAirborne->fields.method_code,
           p,
           PreviewPlayerAirborne->fields.method)
       & 1) == 0)
    && (v12 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, (System_String_o *)StringLiteral_10155, v10),
        System.String$$op_Inequality(v12, (System_String_o *)StringLiteral_10412, nullptr))
    && !Cordon.Domain.GameWorld$$TradeEmbargo(this, p, (System_String_o *)StringLiteral_10155, v13) )
  {
    return !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, (System_String_o *)StringLiteral_10155, v14);
  }
  else
  {
    return false;
  }
}

