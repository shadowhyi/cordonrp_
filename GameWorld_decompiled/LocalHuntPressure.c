// Function: LocalHuntPressure
// Signature: private int LocalHuntPressure(HuntSector s, long now) { }
// Resolved:  0x0105D1E0 (via va)
// Source:    RVA 0x105D1E0, Offset 0x10591E0, VA 0x105D1E0

int32_t Cordon.Domain.GameWorld$$LocalHuntPressure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_HuntSector_o *s,
        int64_t now,
        const MethodInfo *method)
{
  bool v7; // w0
  long double v8; // q0
  int64_t reviewSlot; // x23
  int32_t pressure; // w20
  int64_t v11; // x0
  int v12; // w0
  __int64 v13; // x0
  long double v14; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int v17; // w20
  int v18; // w21
  double v19; // d0
  Cordon_Domain_WorldState_o *v20; // x9
  unsigned int v21; // w8
  Cordon_Domain_AdaptiveWorldState_o *v22; // x9
  System_Int32_array *minimum; // x9
  int32_t v24; // w0

  if ( (byte_20770BB & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770BB = 1;
  }
  if ( s == nullptr )
    return 0;
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, (const MethodInfo *)now);
  if ( now < 1 )
    return 0;
  if ( !v7 )
    return 0;
  reviewSlot = s->fields.reviewSlot;
  if ( (__int64)(now / 0x708uLL) < reviewSlot )
    return 0;
  pressure = s->fields.pressure;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v11 = System.Math$$Max_27420724(0, now / 0x708uLL + ~reviewSlot, nullptr);
  v12 = System.Math$$Min_27420956(4, v11, nullptr);
  v13 = System.Math$$Max_27420712(0, pressure - 5 * v12, nullptr);
  if ( (_DWORD)v13 == 0 )
    return 0;
  State = this->fields.State;
  if ( State != nullptr )
  {
    adaptive = State->fields.adaptive;
    if ( adaptive != nullptr )
    {
      v17 = v13;
      v18 = adaptive->fields.pressure;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      v19 = sub_10D5508(1, 0, (double)v18 / 5.0);
      v20 = this->fields.State;
      v21 = v19 == INFINITY ? 0x80000000 : (int)v19;
      if ( v20 != nullptr )
      {
        v22 = v20->fields.adaptive;
        if ( v22 != nullptr )
        {
          minimum = v22->fields.minimum;
          if ( minimum != nullptr )
          {
            if ( LODWORD(minimum->max_length) <= 4 )
              sub_CB6D88(v13);
            v24 = System.Math$$Min_27420944(100 - minimum->m_Items[4], v21 + v17, nullptr);
            return System.Math$$Max_27420712(0, v24, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(v13);
}

