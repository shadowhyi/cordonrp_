// Function: InheritOr
// Signature: private static bool InheritOr(float v, float min, float max) { }
// Resolved:  0x010C03DC (via va)
// Source:    RVA 0x10C03DC, Offset 0x10BC3DC, VA 0x10C03DC

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$InheritOr(float v, float min, float max, const MethodInfo *method)
{
  float v6; // s10

  v6 = v;
  if ( (byte_20773FC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773FC = 1;
  }
  v = -1.0;
  if ( v6 == -1.0 )
  {
    return true;
  }
  else
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&v);
    return fabs(v6) <= INFINITY && fabs(v6) != INFINITY && v6 >= min && v6 <= max;
  }
}

