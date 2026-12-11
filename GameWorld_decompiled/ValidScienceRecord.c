// Function: ValidScienceRecord
// Signature: private bool ValidScienceRecord(ScienceRecord r) { }
// Resolved:  0x010A853C (via va)
// Source:    RVA 0x10A853C, Offset 0x10A453C, VA 0x10A853C

bool Cordon.Domain.GameWorld$$ValidScienceRecord(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ScienceRecord_o *r,
        const MethodInfo *method)
{
  _BOOL8 IsNullOrEmpty; // x0
  System_String_o *id; // x8
  System_String_o *profile; // x8
  System_String_o *hit; // x8
  long double v9; // q0
  float radius; // s8
  bool result; // w0
  float power; // s8
  float v13; // s0
  Cordon_Domain_Point_o v14; // 0:s0.4,4:s1.4

  if ( (byte_207736C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207736C = 1;
  }
  if ( r == nullptr )
    return false;
  IsNullOrEmpty = System.String$$IsNullOrEmpty(r->fields.id, nullptr);
  if ( IsNullOrEmpty )
    return false;
  id = r->fields.id;
  if ( id != nullptr )
  {
    if ( id->fields._stringLength > 128 )
      return false;
    IsNullOrEmpty = System.String$$IsNullOrEmpty(r->fields.profile, nullptr);
    if ( IsNullOrEmpty )
      return false;
    profile = r->fields.profile;
    if ( profile != nullptr )
    {
      if ( profile->fields._stringLength > 128 )
        return false;
      hit = r->fields.hit;
      if ( hit == nullptr
        || hit->fields._stringLength > 128
        || !Cordon.Domain.Point$$get_Finite(v14, (const MethodInfo *)&r->fields.position) )
      {
        return false;
      }
      radius = r->fields.radius;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
      if ( (unsigned __int8)(LODWORD(radius) >> 23) == 255 )
        return false;
      *(float *)&v9 = r->fields.radius;
      result = false;
      if ( *(float *)&v9 <= 0.0 || *(float *)&v9 > 500.0 )
        return result;
      power = r->fields.power;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      if ( (unsigned __int8)(LODWORD(power) >> 23) == 255 )
        return false;
      v13 = r->fields.power;
      result = false;
      if ( v13 >= 0.0 && v13 <= 100000.0 )
      {
        if ( r->fields.measuredUtc >= 1 )
          return r->fields.epoch >= 0;
        return false;
      }
      return result;
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

