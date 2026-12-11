// Function: ClaimFinanceCash
// Signature: private Result ClaimFinanceCash(Player p, int amount) { }
// Resolved:  0x00FDBA5C (via va)
// Source:    RVA 0xFDBA5C, Offset 0xFD7A5C, VA 0xFDBA5C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ClaimFinanceCash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t amount,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  int64_t financeCashCredit; // x8
  int32_t money; // w9

  if ( (byte_20771A0 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_12971);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_15108);
    byte_20771A0 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v7 || (unsigned int)(amount - 1000001) < 0xFFF0BDC0 || this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8832,
             (System_String_o *)StringLiteral_12971,
             nullptr);
  if ( p == nullptr )
    sub_CB6D80(v7);
  financeCashCredit = p->fields.financeCashCredit;
  if ( financeCashCredit < (unsigned int)amount )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8832,
             (System_String_o *)StringLiteral_12971,
             nullptr);
  money = p->fields.money;
  if ( money > 10000000 - amount )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8832,
             (System_String_o *)StringLiteral_12971,
             nullptr);
  p->fields.financeCashCredit = financeCashCredit - (unsigned int)amount;
  p->fields.money = money + amount;
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15108, nullptr);
}

