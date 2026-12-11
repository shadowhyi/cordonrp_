// Function: DoorBuilder
// Signature: private bool DoorBuilder(Player p, FactionBase b) { }
// Resolved:  0x010C9DA0 (via va)
// Source:    RVA 0x10C9DA0, Offset 0x10C5DA0, VA 0x10C9DA0

bool Cordon.Domain.GameWorld$$DoorBuilder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x2
  char v9; // w8
  const MethodInfo *v10; // x2
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8

  if ( (byte_2077441 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077441 = 1;
  }
  v7 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  v9 = 0;
  if ( b != nullptr && v7 )
  {
    if ( !Cordon.Domain.GameWorld$$FactionManagement(this, p, v8) )
      goto LABEL_14;
    v11 = Cordon.Domain.GameWorld$$Present(this, p, v10);
    if ( !v11 )
      goto LABEL_14;
    if ( p == nullptr )
      sub_CB6D80(v11);
    if ( p->fields.health > 0.0
      && Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v12)
      && p->fields.jumpRemaining <= 0.02f
      && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    {
      PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
      if ( PreviewPlayerAirborne != nullptr )
        v9 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
               PreviewPlayerAirborne->fields.method_code,
               p,
               PreviewPlayerAirborne->fields.method)
           ^ 1;
      else
        v9 = 1;
    }
    else
    {
LABEL_14:
      v9 = 0;
    }
  }
  return v9 & 1;
}

