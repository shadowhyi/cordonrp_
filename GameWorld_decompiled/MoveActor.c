// Function: MoveActor
// Signature: private Point MoveActor(string id, Point from, Point target, int serial, bool crouched) { }
// Resolved:  0x01024798 (via va)
// Source:    RVA 0x1024798, Offset 0x1020798, VA 0x1024798

// local variable allocation has failed, the output may be wrong!
Cordon_Domain_Point_o Cordon.Domain.GameWorld$$MoveActor(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        Cordon_Domain_Point_o from,
        Cordon_Domain_Point_o target,
        int32_t serial,
        bool crouched,
        const MethodInfo *method)
{
  System_Func_string__Point__Point__int__bool__Point__o *PreviewActorMovement; // x8
  Cordon_Domain_Point_o v10; // 0:kr00_8.8
  Cordon_Domain_Point_o v11; // 0:kr08_8.8
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  PreviewActorMovement = this->fields.PreviewActorMovement;
  if ( PreviewActorMovement != nullptr )
  {
    v11 = ((Cordon_Domain_Point_o (__fastcall *)(intptr_t, System_String_o *, int32_t, bool, intptr_t, long double, long double, long double, long double))PreviewActorMovement->fields.invoke_impl)(
            PreviewActorMovement->fields.method_code,
            id,
            serial,
            crouched,
            PreviewActorMovement->fields.method,
            *(long double *)&from.fields.x,
            *(long double *)&from.fields.z,
            *(long double *)&target.fields.x,
            *(long double *)&target.fields.z);
    result.fields.x = v11.fields.x;
    result.fields.z = v11.fields.z;
  }
  else
  {
    v10 = Cordon.Domain.GameWorld$$Move(this, from, target, (const MethodInfo *)id);
    result.fields.x = v10.fields.x;
    result.fields.z = v10.fields.z;
  }
  return result;
}

