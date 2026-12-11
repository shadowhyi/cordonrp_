// Function: Exportable
// Signature: private bool Exportable(ItemDef d) { }
// Resolved:  0x01068D40 (via va)
// Source:    RVA 0x1068D40, Offset 0x1064D40, VA 0x1068D40

bool Cordon.Domain.GameWorld$$Exportable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  const MethodInfo *v8; // x1
  long double v9; // q0

  if ( (byte_207711C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_6798);
    byte_207711C = 1;
  }
  v5 = Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
  if ( !v5 )
    return false;
  if ( d == nullptr )
    sub_CB6D80(v5);
  if ( System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr) )
    return true;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v6) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  return Cordon.Domain.GameWorld$$Biological(d, v8);
}

