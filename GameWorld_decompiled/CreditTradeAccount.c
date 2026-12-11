// Function: CreditTradeAccount
// Signature: private void CreditTradeAccount(string f, int amount) { }
// Resolved:  0x01077B2C (via va)
// Source:    RVA 0x1077B2C, Offset 0x1073B2C, VA 0x1077B2C

void Cordon.Domain.GameWorld$$CreditTradeAccount(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        int32_t amount,
        const MethodInfo *method)
{
  __int64 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  __int64 credit; // x9
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *balances; // x21
  __int64 v13; // x0

  if ( (byte_207716E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.CreditTradeAccount());
    sub_CB6B1C(&StringLiteral_10155);
    byte_207716E = 1;
  }
  v7 = System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr);
  State = this->fields.State;
  if ( (v7 & 1) != 0 )
  {
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      if ( merchantEconomy != nullptr )
      {
        credit = merchantEconomy->fields.credit;
        if ( credit + amount == (_DWORD)credit + amount )
        {
          merchantEconomy->fields.credit = credit + amount;
          return;
        }
LABEL_14:
        v13 = sub_CB6D90(v7);
        sub_CB6C44(v13, Method$Cordon.Domain.GameWorld.CreditTradeAccount());
      }
    }
LABEL_13:
    sub_CB6D80(v7);
  }
  if ( State == nullptr )
    goto LABEL_13;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_13;
  balances = (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.balances;
  if ( balances == nullptr )
    goto LABEL_13;
  v7 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeCommerce->fields.balances,
         (Il2CppObject *)f,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  if ( amount + (__int64)(int)v7 != amount + (_DWORD)v7 )
    goto LABEL_14;
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    balances,
    (Il2CppObject *)f,
    v7 + amount,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
}

