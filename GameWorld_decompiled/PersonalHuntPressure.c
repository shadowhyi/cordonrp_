// Function: PersonalHuntPressure
// Signature: public int PersonalHuntPressure(Player p, long now) { }
// Resolved:  0x01032628 (via va)
// Source:    RVA 0x1032628, Offset 0x102E628, VA 0x1032628

int32_t Cordon.Domain.GameWorld$$PersonalHuntPressure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t now,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3
  long double v8; // q0
  System_Collections_Generic_List_long__o *personalHuntUtc; // x22
  int32_t v10; // w0
  System_Collections_Generic_List_long__o *v11; // x8
  int32_t v12; // w21
  const MethodInfo *v13; // x3
  int32_t v14; // w20
  long double v15; // q0
  int32_t v16; // w21
  int32_t v17; // w0
  int32_t v18; // w2
  const MethodInfo *v19; // x3

  if ( (byte_207701F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207701F = 1;
  }
  if ( p == nullptr || now < 1 || !Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, (const MethodInfo *)now) )
    return 0;
  personalHuntUtc = p->fields.personalHuntUtc;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v10 = Cordon.Domain.GameWorld$$RecentCount(personalHuntUtc, now, 3600, v7);
  v11 = p->fields.personalHuntUtc;
  v12 = v10;
  v14 = Cordon.Domain.GameWorld$$RecentCount(v11, now, 86400, v13);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  v16 = System.Math$$Max_27420712(0, v12 - 20, nullptr);
  v17 = System.Math$$Max_27420712(0, v14 - 80, nullptr);
  v18 = System.Math$$Max_27420712(5 * (v16 / 5), 5 * (v17 / 20), nullptr);
  return Cordon.Domain.GameWorld$$BoundPersonalPressure(this, 4, v18, v19);
}

