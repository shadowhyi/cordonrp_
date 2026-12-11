// Function: NativeArtifactSourceReady
// Signature: public bool NativeArtifactSourceReady(NativeZone z) { }
// Resolved:  0x01040E84 (via va)
// Source:    RVA 0x1040E84, Offset 0x103CE84, VA 0x1040E84

bool Cordon.Domain.GameWorld$$NativeArtifactSourceReady(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t artifactReadyUtc; // x19

  v5 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, method);
  if ( !v5 )
    return true;
  if ( z == nullptr || (merchantClock = this->fields.merchantClock) == nullptr )
    sub_CB6D80(v5);
  artifactReadyUtc = z->fields.artifactReadyUtc;
  return artifactReadyUtc <= ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                               merchantClock->fields.method_code,
                               merchantClock->fields.method);
}

