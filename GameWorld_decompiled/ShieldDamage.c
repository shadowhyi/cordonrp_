// Function: ShieldDamage
// Signature: private float ShieldDamage(Player p, float damage, Nullable<Point> source, bool bullet) { }
// Resolved:  0x01020F40 (via va)
// Source:    RVA 0x1020F40, Offset 0x101CF40, VA 0x1020F40

float Cordon.Domain.GameWorld$$ShieldDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float damage,
        System_Nullable_Point__o source,
        bool bullet,
        const MethodInfo *method)
{
  bool hasValue; // w21
  Cordon_Domain_GameWorld_o *v10; // x19
  Cordon_Domain_WorldState_o *State; // x8
  float v12; // s10
  const MethodInfo_15E7498 *v13; // x2
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x1
  float x; // s0
  System_Nullable_Point__o v18; // [xsp+0h] [xbp-60h] BYREF
  System_Nullable_Point__o v19; // 0:x0.12
  System_Nullable_Point__o v20; // 0:x0.12

  hasValue = source.fields.hasValue;
  v10 = this;
  v18 = source;
  if ( (byte_2076FEC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    byte_2076FEC = 1;
  }
  if ( bullet && hasValue )
  {
    if ( p == nullptr || (State = v10->fields.State) == nullptr )
      sub_CB6D80(this);
    if ( p->fields.beadsUntil > State->fields.time )
    {
      *(_QWORD *)&v19.fields.hasValue = &v18;
      LODWORD(v19.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      x = System.Nullable<Point>$$get_Value(v19, *(const MethodInfo_15E7498 **)&source.fields.hasValue).fields.x;
      LODWORD(v20.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
      v12 = p->fields.position.fields.x;
      *(_QWORD *)&v20.fields.hasValue = &v18;
      if ( (float)((float)((float)(x - v12) * p->fields.lookX)
                 + (float)((float)(System.Nullable<Point>$$get_Value(v20, v13).fields.z - p->fields.position.fields.z)
                         * p->fields.lookZ)) > 0.0
        && Cordon.Domain.GameWorld$$Random(v10, v14) < 0.75 )
      {
        return (float)(1.0 - (float)((float)(Cordon.Domain.GameWorld$$Random(v10, v15) * 0.7f) + 0.2f)) * damage;
      }
    }
  }
  return damage;
}

