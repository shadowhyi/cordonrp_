// Function: RememberSurface
// Signature: private void RememberSurface(string objectId, string actorId, Point point) { }
// Resolved:  0x00FB8488 (via va)
// Source:    RVA 0xFB8488, Offset 0xFB4488, VA 0xFB8488

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$RememberSurface(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *objectId,
        System_String_o *actorId,
        Cordon_Domain_Point_o point,
        const MethodInfo *method)
{
  System_Action_string__string__Point__o *PreviewRememberSurface; // x8

  PreviewRememberSurface = this->fields.PreviewRememberSurface;
  if ( PreviewRememberSurface != nullptr )
    ((void (__fastcall *)(intptr_t, System_String_o *, System_String_o *, intptr_t, long double, long double))PreviewRememberSurface->fields.invoke_impl)(
      PreviewRememberSurface->fields.method_code,
      objectId,
      actorId,
      PreviewRememberSurface->fields.method,
      *(long double *)&point.fields.x,
      *(long double *)&point.fields.z);
}

