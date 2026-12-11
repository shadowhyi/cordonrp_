// Function: SpecDrugDuration
// Signature: private float SpecDrugDuration(Player p, string bonus) { }
// Resolved:  0x010A0940 (via va)
// Source:    RVA 0x10A0940, Offset 0x109C940, VA 0x10A0940

float Cordon.Domain.GameWorld$$SpecDrugDuration(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *bonus,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x4
  bool v8; // w0
  float result; // s0

  if ( (byte_20772E8 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_9263);
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_7267);
    sub_CB6B1C(&StringLiteral_7236);
    sub_CB6B1C(&StringLiteral_6742);
    byte_20772E8 = 1;
  }
  if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_9263, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_7236, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_9300, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_7731, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  if ( System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_7267, nullptr) )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  v8 = System.String$$op_Equality(bonus, (System_String_o *)StringLiteral_6742, nullptr);
  result = 1.0;
  if ( v8 )
    return (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v7) * 0.12f)
         + 1.0;
  return result;
}

