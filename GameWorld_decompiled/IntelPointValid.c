// Function: IntelPointValid
// Signature: private bool IntelPointValid(IntelPoint x) { }
// Resolved:  0x0107FBE4 (via va)
// Source:    RVA 0x107FBE4, Offset 0x107BBE4, VA 0x107FBE4

bool Cordon.Domain.GameWorld$$IntelPointValid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_IntelPoint_o *x,
        const MethodInfo *method)
{
  _BOOL8 IsNullOrEmpty; // x0
  System_String_o *label; // x8
  bool result; // w0
  Cordon_Domain_ScienceRecord_o *anomaly; // x8
  System_String_o *id; // x9
  System_String_o *profile; // x9
  System_String_o *hit; // x9
  Cordon_Domain_ScienceRecord_o *v13; // x8
  Cordon_Domain_ScienceRecord_o *v14; // x8
  float power; // s0
  Cordon_Domain_Point_o v17; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v18; // 0:s0.4,4:s1.4

  if ( x == nullptr )
    return false;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(x->fields.label, nullptr);
  if ( IsNullOrEmpty )
    return false;
  label = x->fields.label;
  if ( label != nullptr )
  {
    if ( label->fields._stringLength > 200
      || !Cordon.Domain.Point$$get_Finite(v17, (const MethodInfo *)&x->fields.position)
      || (unsigned __int64)(x->fields.observedUtc - 0x3AFFF44180LL) < 0xFFFFFFC5000BBE81LL )
    {
      return false;
    }
    anomaly = x->fields.anomaly;
    if ( anomaly == nullptr )
      return true;
    id = anomaly->fields.id;
    if ( id == nullptr )
      return false;
    if ( (unsigned int)(id->fields._stringLength - 129) < 0xFFFFFF80 )
      return false;
    profile = anomaly->fields.profile;
    if ( profile == nullptr )
      return false;
    if ( profile->fields._stringLength > 128 )
      return false;
    hit = anomaly->fields.hit;
    if ( hit == nullptr )
      return false;
    if ( hit->fields._stringLength > 100 )
      return false;
    if ( anomaly->fields.epoch < 0 )
      return false;
    IsNullOrEmpty = Cordon.Domain.Point$$get_Finite(v18, (const MethodInfo *)&anomaly->fields.position);
    if ( !IsNullOrEmpty )
      return false;
    v13 = x->fields.anomaly;
    if ( v13 != nullptr )
    {
      if ( Cordon.Domain.Point$$Distance(x->fields.position, v13->fields.position, nullptr) >= 0.01f )
        return false;
      v14 = x->fields.anomaly;
      if ( v14 != nullptr )
      {
        if ( v14->fields.measuredUtc != x->fields.observedUtc )
          return false;
        result = false;
        if ( (unsigned __int8)(LODWORD(v14->fields.radius) >> 23) != 255 && v14->fields.radius >= 0.0 )
        {
          power = v14->fields.power;
          return power >= 0.0 && (unsigned __int8)(LODWORD(power) >> 23) != 255;
        }
        return result;
      }
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

