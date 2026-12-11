// Function: NiiExportable
// Signature: private bool NiiExportable(ItemDef d) { }
// Resolved:  0x01068E70 (via va)
// Source:    RVA 0x1068E70, Offset 0x1064E70, VA 0x1068E70

bool Cordon.Domain.GameWorld$$NiiExportable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v7; // x1
  long double v8; // q0

  if ( (byte_207711E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207711E = 1;
  }
  if ( Cordon.Domain.GameWorld$$Exportable(this, d, method) )
    return true;
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v5) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return Cordon.Domain.GameWorld$$ScienceMapDefinition(d, v7);
}

