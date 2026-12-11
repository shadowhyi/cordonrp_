// Function: RefreshEcologyAfterEmission
// Signature: private void RefreshEcologyAfterEmission() { }
// Resolved:  0x01039FC0 (via va)
// Source:    RVA 0x1039FC0, Offset 0x1035FC0, VA 0x1039FC0

void Cordon.Domain.GameWorld$$RefreshEcologyAfterEmission(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Action_bool__o *PreviewEcologyRefresh; // x8
  const MethodInfo *v4; // x1

  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, method) )
  {
    PreviewEcologyRefresh = this->fields.PreviewEcologyRefresh;
    if ( PreviewEcologyRefresh != nullptr )
    {
      ((void (__fastcall *)(intptr_t, __int64, intptr_t))PreviewEcologyRefresh->fields.invoke_impl)(
        PreviewEcologyRefresh->fields.method_code,
        1,
        PreviewEcologyRefresh->fields.method);
      Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(this, v4);
    }
  }
}

