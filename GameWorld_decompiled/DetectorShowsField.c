// Function: DetectorShowsField
// Signature: private bool DetectorShowsField(Player p, AnomalyDef d) { }
// Resolved:  0x010AEA94 (via va)
// Source:    RVA 0x10AEA94, Offset 0x10AAA94, VA 0x10AEA94

bool Cordon.Domain.GameWorld$$DetectorShowsField(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_AnomalyDef_o *d,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  System_String_o *v8; // x22
  long double v9; // q0
  __int64 v10; // x0
  const MethodInfo *v11; // x2

  if ( (byte_20773DA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    byte_20773DA = 1;
  }
  if ( !Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)d) )
    return false;
  v8 = Cordon.Domain.GameWorld$$ActiveDetectorId(this, p, v7);
  if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = Cordon.Domain.OriginalDetectorRules$$Tier(v8, nullptr);
  if ( (_DWORD)v10 != 4 )
    return false;
  if ( d != nullptr )
  {
    v10 = Cordon.Domain.GameWorld$$RadiationProfile(this, d->fields.kind, v11);
    if ( (v10 & 1) != 0 )
      return false;
    if ( p != nullptr )
      return Cordon.Domain.Point$$Distance(p->fields.position, d->fields.position, nullptr) <= 30.0;
  }
  sub_CB6D80(v10);
}

