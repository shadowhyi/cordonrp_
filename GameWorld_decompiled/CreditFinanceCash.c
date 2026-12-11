// Function: CreditFinanceCash
// Signature: private void CreditFinanceCash(Player p, long amount) { }
// Resolved:  0x0106C1C0 (via va)
// Source:    RVA 0x106C1C0, Offset 0x10681C0, VA 0x106C1C0

void Cordon.Domain.GameWorld$$CreditFinanceCash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t amount,
        const MethodInfo *method)
{
  long double v4; // q0
  int32_t money; // w21
  int64_t v8; // x0
  int64_t financeCashCredit; // x8
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (byte_207719E & 1) == 0 )
  {
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.CreditFinanceCash());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207719E = 1;
  }
  if ( amount >= 1 )
  {
    if ( p == nullptr )
      sub_CB6D80(this);
    money = p->fields.money;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    v8 = System.Math$$Min_27420956(amount, 10000000 - money, nullptr);
    financeCashCredit = p->fields.financeCashCredit;
    p->fields.money += v8;
    if ( (amount ^ 0x7FFFFFFFFFFFFFFFLL) < financeCashCredit
      || financeCashCredit < 0 && (__int64)(0x8000000000000000LL - financeCashCredit) > amount
      || (v10 = financeCashCredit + amount, (v8 & 0x80000000) == 0) && (__int64)((int)v8 | 0x8000000000000000LL) > v10
      || ((int)v8 & 0x8000000000000000LL) != 0 && (int)v8 + 0x7FFFFFFFFFFFFFFFLL < v10 )
    {
      v11 = sub_CB6D90(v8);
      sub_CB6C44(v11, Method$Cordon.Domain.GameWorld.CreditFinanceCash());
    }
    p->fields.financeCashCredit = v10 - (int)v8;
  }
}

