// Function: b__467_1
// Signature: private bool <ArtifactSourceCount>b__467_1(NativeZone z) { }
// Resolved:  0x010D1FEC (via va)
// Source:    RVA 0x10D1FEC, Offset 0x10CDFEC, VA 0x10D1FEC

bool Cordon.Domain.GameWorld$$<ArtifactSourceCount>b__467_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x1

  if ( z == nullptr )
    sub_CB6D80(this);
  return !z->fields.temporary
      && System.String$$IsNullOrEmpty(z->fields.owner, nullptr)
      && (Cordon.Domain.GameWorld$$ArtifactFamily(this, z->fields.profile, v5) & 0x80000000) == 0
      && !Cordon.Domain.GameWorld$$SpawnProtected(this, z->fields.position, z->fields.radius + 6.0, v6);
}

