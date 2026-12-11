// Function: CareerReward
// Signature: private int CareerReward(Player p, QuestDef q) { }
// Resolved:  0x0108D544 (via va)
// Source:    RVA 0x108D544, Offset 0x1089544, VA 0x108D544

int32_t Cordon.Domain.GameWorld$$CareerReward(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  long double v4; // q0
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x4
  int32_t money; // w22
  long double v11; // q0
  float v12; // s8
  double v13; // d9
  double v14; // d0

  if ( (byte_2077242 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077242 = 1;
  }
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v8 = Cordon.Domain.FactionCareerRules$$Is(q, nullptr);
  if ( !v8 )
  {
    if ( q != nullptr )
      return q->fields.money;
LABEL_18:
    sub_CB6D80(v8);
  }
  if ( q == nullptr )
    goto LABEL_18;
  money = q->fields.money;
  *(float *)&v11 = Cordon.Domain.GameWorld$$SpecRank(this, p, q->fields.requiredFaction, q->fields.careerTrack, v9);
  v12 = *(float *)&v11;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v11 + 1) = j_il2cpp_runtime_class_init(v11).n128_u64[1];
  *(double *)&v11 = v12 * 0.1;
  v13 = *(double *)&v11 + 1.0;
  if ( byte_207750E == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207750E = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v14 = System.Math$$Round_27421360(v13 * (double)money, 0, 1, nullptr);
  if ( v14 == INFINITY )
    return 0x80000000;
  else
    return (int)v14;
}

