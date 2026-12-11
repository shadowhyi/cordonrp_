// Function: AnomalyContact
// Signature: private bool AnomalyContact(string actor, Point at, Point center) { }
// Resolved:  0x01021794 (via va)
// Source:    RVA 0x1021794, Offset 0x101D794, VA 0x1021794

bool Cordon.Domain.GameWorld$$AnomalyContact(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *actor,
        Cordon_Domain_Point_o at,
        Cordon_Domain_Point_o center,
        const MethodInfo *method)
{
  float x; // s9
  float z; // s8
  float v8; // s10
  float v10; // s11
  System_Func_string__Point__Point__bool__o *PreviewAnomalyContact; // x8
  bool result; // w0

  x = center.fields.x;
  z = center.fields.z;
  v8 = at.fields.z;
  v10 = at.fields.x;
  result = false;
  if ( !Cordon.Domain.GameWorld$$SpawnProtected(this, at, 0.0, (const MethodInfo *)actor) )
  {
    PreviewAnomalyContact = this->fields.PreviewAnomalyContact;
    if ( PreviewAnomalyContact == nullptr
      || (((__int64 (__fastcall *)(intptr_t, System_String_o *, intptr_t, float, float, float, float))PreviewAnomalyContact->fields.invoke_impl)(
            PreviewAnomalyContact->fields.method_code,
            actor,
            PreviewAnomalyContact->fields.method,
            v10,
            v8,
            x,
            z)
        & 1) != 0 )
    {
      return true;
    }
  }
  return result;
}

