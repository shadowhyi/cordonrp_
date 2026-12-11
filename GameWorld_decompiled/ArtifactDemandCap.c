// Function: ArtifactDemandCap
// Signature: private int ArtifactDemandCap(ItemDef d) { }
// Resolved:  0x010691DC (via va)
// Source:    RVA 0x10691DC, Offset 0x10651DC, VA 0x10691DC

int32_t Cordon.Domain.GameWorld$$ArtifactDemandCap(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v6; // x2
  long double v7; // q0
  const MethodInfo *v9; // x1
  long double v10; // q0
  _BOOL8 v11; // x0
  bool v12; // cc
  int32_t v13; // w8
  int32_t price; // w8

  if ( (byte_2077121 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077121 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)d) )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v7);
    if ( Cordon.Domain.GameWorld$$ScienceMapDefinition(d, v5) )
      return 12;
  }
  if ( !Cordon.Domain.GameWorld$$Exportable(this, d, v6) )
    return 0;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  v11 = Cordon.Domain.GameWorld$$Biological(d, v9);
  if ( v11 )
  {
    if ( d != nullptr )
    {
      v12 = d->fields.price <= 999;
      v13 = 12;
      goto LABEL_14;
    }
LABEL_24:
    sub_CB6D80(v11);
  }
  if ( d == nullptr )
    goto LABEL_24;
  price = d->fields.price;
  if ( price > 14999 )
    return 1;
  if ( price > 4999 )
    return 2;
  v12 = price <= 1999;
  v13 = 6;
LABEL_14:
  if ( v12 )
    return v13;
  else
    return 3;
}

