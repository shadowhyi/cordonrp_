// Function: b__1083_0
// Signature: private bool <TickArtifactContracts>b__1083_0(Player p) { }
// Resolved:  0x010D3BA8 (via va)
// Source:    RVA 0x10D3BA8, Offset 0x10CFBA8, VA 0x10D3BA8

bool Cordon.Domain.GameWorld$$<TickArtifactContracts>b__1083_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  long double v7; // q0
  System_String_o *faction; // x20
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2

  if ( (byte_20774F3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20774F3 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$Present(this, p, method);
  if ( !v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v9 = Cordon.Domain.GameWorld$$CommercialFaction(faction, v6);
  return !v9 && Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v9, p, v10);
}

