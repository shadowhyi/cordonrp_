// Function: PreviewElevation
// Signature: private float PreviewElevation(Point point, string actorId) { }
// Resolved:  0x00FAA754 (via va)
// Source:    RVA 0xFAA754, Offset 0xFA6754, VA 0xFAA754

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$PreviewElevation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o point,
        System_String_o *actorId,
        const MethodInfo *method)
{
  System_Func_string__Point__float__o *PreviewActorHeight; // x8
  System_Func_Point__float__o *PreviewGroundHeight; // x8

  if ( actorId != nullptr )
  {
    PreviewActorHeight = this->fields.PreviewActorHeight;
    if ( PreviewActorHeight != nullptr )
      return ((float (__fastcall *)(intptr_t, long double, long double))PreviewActorHeight->fields.invoke_impl)(
               PreviewActorHeight->fields.method_code,
               *(long double *)&point.fields.x,
               *(long double *)&point.fields.z);
  }
  PreviewGroundHeight = this->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
    return ((float (__fastcall *)(intptr_t, intptr_t, long double, long double))PreviewGroundHeight->fields.invoke_impl)(
             PreviewGroundHeight->fields.method_code,
             PreviewGroundHeight->fields.method,
             *(long double *)&point.fields.x,
             *(long double *)&point.fields.z);
  else
    return 0.0;
}

