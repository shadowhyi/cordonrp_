// Function: RespawnValue
// Signature: private static bool RespawnValue(float v) { }
// Resolved:  0x010C047C (via va)
// Source:    RVA 0x10C047C, Offset 0x10BC47C, VA 0x10C047C

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$RespawnValue(float v, const MethodInfo *method)
{
  if ( (byte_20773FD & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20773FD = 1;
  }
  if ( v == 0.0 )
  {
    return true;
  }
  else
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&v);
    return fabs(v) <= INFINITY && fabs(v) != INFINITY && v >= 10.0 && v <= 86400.0;
  }
}

