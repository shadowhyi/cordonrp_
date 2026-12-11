// Function: BasePlacementError
// Signature: private string BasePlacementError(Player p) { }
// Resolved:  0x0109D050 (via va)
// Source:    RVA 0x109D050, Offset 0x1099050, VA 0x109D050

System_String_o *Cordon.Domain.GameWorld$$BasePlacementError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *v5; // x21
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x3

  if ( (byte_2077471 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077471 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$BasePermissionError(this, p, method);
  if ( System.String$$op_Inequality(v5, (System_String_o *)StringLiteral_1, nullptr) )
    return v5;
  v6 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
  if ( v6 )
    return v5;
  if ( p == nullptr )
    sub_CB6D80(v6);
  return Cordon.Domain.GameWorld$$BaseSiteError(this, p, p->fields.position, false, v7);
}

