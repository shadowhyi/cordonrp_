// Function: Steer
// Signature: private void Steer(Npc n, Point destination, float distance, Nullable<Point> fleeOrigin) { }
// Resolved:  0x01035E04 (via va)
// Source:    RVA 0x1035E04, Offset 0x1031E04, VA 0x1035E04

void Cordon.Domain.GameWorld$$Steer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Point_o destination,
        float distance,
        System_Nullable_Point__o fleeOrigin,
        const MethodInfo *method)
{
  const MethodInfo *v6; // [xsp+0h] [xbp-20h]
  System_Nullable_Point__o ambientHome; // 0:x5.12

  *(_QWORD *)&ambientHome.fields.hasValue = 0;
  ambientHome.fields.value.fields.z = 0.0;
  Cordon.Domain.GameWorld$$SteerCore(this, n, destination, distance, fleeOrigin, false, ambientHome, 10.0, 0, v6);
}

