// Function: ArtifactMarketPercent
// Signature: public int ArtifactMarketPercent(ItemDef d) { }
// Resolved:  0x010413C8 (via va)
// Source:    RVA 0x10413C8, Offset 0x103D3C8, VA 0x10413C8

int32_t Cordon.Domain.GameWorld$$ArtifactMarketPercent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  int32_t v7; // w20
  const MethodInfo *v8; // x2
  int32_t v9; // w19
  long double v10; // q0
  int32_t v11; // w0
  int v12; // w9

  if ( (byte_2077031 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_6798);
    byte_2077031 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)d)
    || d == nullptr
    || this->fields._TesterMode_k__BackingField
    || System.String$$op_Inequality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr) )
  {
    return 100;
  }
  v7 = Cordon.Domain.GameWorld$$FieldArtifactTier(this, d->fields.id, v5);
  v9 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 5, v8);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v11 = System.Math$$Max_27420712(0, 100 - v9, nullptr);
  if ( v11 >= 0 )
    v12 = v11;
  else
    v12 = v11 + 1;
  return System.Math$$Max_27420712(60, 95 - (5 * v7 + (v12 >> 1)), nullptr);
}

