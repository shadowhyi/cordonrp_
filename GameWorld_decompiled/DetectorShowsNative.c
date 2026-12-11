// Function: DetectorShowsNative
// Signature: private bool DetectorShowsNative(Player p, NativeZone z) { }
// Resolved:  0x010AE9B4 (via va)
// Source:    RVA 0x10AE9B4, Offset 0x10AA9B4, VA 0x10AE9B4

bool Cordon.Domain.GameWorld$$DetectorShowsNative(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  System_String_o *IsNullOrEmpty; // x0
  long double v9; // q0
  System_String_o *v10; // x21
  System_String_o *profile; // x22

  if ( (byte_20773D9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    byte_20773D9 = 1;
  }
  if ( Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, (const MethodInfo *)z) )
  {
    IsNullOrEmpty = Cordon.Domain.GameWorld$$ActiveDetectorId(this, p, v7);
    if ( z == nullptr )
      goto LABEL_13;
    v10 = IsNullOrEmpty;
    profile = z->fields.profile;
    if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v9);
    if ( Cordon.Domain.OriginalDetectorRules$$ShowsHazard(v10, profile, nullptr) && !z->fields.temporary )
    {
      IsNullOrEmpty = (System_String_o *)System.String$$IsNullOrEmpty(z->fields.owner, nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      {
        if ( p != nullptr )
          return Cordon.Domain.Point$$Distance(p->fields.position, z->fields.position, nullptr) <= 30.0;
LABEL_13:
        sub_CB6D80(IsNullOrEmpty);
      }
    }
  }
  return false;
}

