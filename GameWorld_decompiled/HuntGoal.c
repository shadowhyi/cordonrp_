// Function: HuntGoal
// Signature: private static int HuntGoal(int minutes, int kills, long loot) { }
// Resolved:  0x0105C734 (via va)
// Source:    RVA 0x105C734, Offset 0x1058734, VA 0x105C734

int32_t Cordon.Domain.GameWorld$$HuntGoal(int32_t minutes, int32_t kills, int64_t loot, const MethodInfo *method)
{
  long double v4; // q0
  int32_t result; // w0
  double v9; // d0
  double v10; // d0

  if ( (byte_20770B9 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770B9 = 1;
  }
  result = 0;
  if ( minutes >= 30 && kills >= 4 )
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    v9 = System.Math$$Max_27420684(
           (double)kills * 60.0 / (double)minutes / 3.0,
           (double)loot * 60.0 / (double)minutes / 1500.0,
           nullptr);
    v10 = System.Math$$Min_27420916(4.0, floor(v9), nullptr);
    if ( v10 == INFINITY )
      return 0x80000000;
    else
      return 5 * (int)v10;
  }
  return result;
}

