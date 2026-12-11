// Function: CampPoseFor
// Signature: private string CampPoseFor(Player p) { }
// Resolved:  0x010B215C (via va)
// Source:    RVA 0x10B215C, Offset 0x10AE15C, VA 0x10B215C

System_String_o *Cordon.Domain.GameWorld$$CampPoseFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_String_o **v5; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077453 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077453 = 1;
  }
  value = nullptr;
  if ( p == nullptr )
    goto LABEL_14;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.campPoses;
  if ( this == nullptr )
    goto LABEL_14;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)p->fields.id,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 || p->fields.health <= 0.0 )
    goto LABEL_12;
  if ( value == nullptr )
    goto LABEL_14;
  if ( p->fields.teleportSerial != LODWORD(value[3].monitor)
    || Cordon.Domain.Point$$Distance(p->fields.position, (Cordon_Domain_Point_o)value[3].klass, nullptr) >= 0.2f )
  {
LABEL_12:
    v5 = (System_String_o **)&StringLiteral_1;
    return *v5;
  }
  if ( value == nullptr )
LABEL_14:
    sub_CB6D80(this);
  v5 = (System_String_o **)&value[1];
  return *v5;
}

