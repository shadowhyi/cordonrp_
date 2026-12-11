// Function: CancelCampPose
// Signature: private void CancelCampPose(Player p) { }
// Resolved:  0x00FAE1EC (via va)
// Source:    RVA 0xFAE1EC, Offset 0xFAA1EC, VA 0xFAE1EC

void Cordon.Domain.GameWorld$$CancelCampPose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20

  v4 = this;
  if ( (byte_2077452 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.Remove());
    byte_2077452 = 1;
  }
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)v4->fields.campPoses) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, object>$$Remove(
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.Remove());
}

