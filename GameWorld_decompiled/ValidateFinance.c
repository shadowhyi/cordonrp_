// Function: ValidateFinance
// Signature: private void ValidateFinance(HashSet<string> ids) { }
// Resolved:  0x010128D0 (via va)
// Source:    RVA 0x10128D0, Offset 0x100E8D0, VA 0x10128D0

void Cordon.Domain.GameWorld$$ValidateFinance(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_IEnumerable_TSource__o *fees; // x21
  System_Func_TSource__bool__o *v8; // x22
  const MethodInfo *v9; // x2
  __int64 v10; // x0
  System_InvalidOperationException_o *v11; // x19
  System_String_o *v12; // x0
  __int64 v13; // x0

  v4 = this;
  if ( (byte_20771AB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, FinanceFeePool>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, FinanceFeePool>, bool>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFinance>b__897_0()`);
    byte_20771AB = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  finance = State->fields.finance;
  if ( finance == nullptr
    || (fees = (System_Collections_Generic_IEnumerable_TSource__o *)finance->fields.fees) == nullptr
    || finance->fields.lots == nullptr
    || finance->fields.paidDay < 0
    || (v8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, FinanceFeePool>, bool>_TypeInfo),
        System.Func<KeyValuePair<object, object>, bool>$$.ctor(
          v8,
          v4,
          `Method$Cordon.Domain.GameWorld.<ValidateFinance>b__897_0()`,
          0),
        System.Linq.Enumerable$$Any<KeyValuePair<object, object>>(
          fees,
          v8,
          (const MethodInfo_13007B4 *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, FinanceFeePool>>())) )
  {
    v10 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v11 = (System_InvalidOperationException_o *)sub_CB6D70(v10);
    v12 = (System_String_o *)sub_CB6B30(&StringLiteral_3472);
    System.InvalidOperationException$$.ctor_27416484(v11, v12, nullptr);
    v13 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFinance());
    sub_CB6C44(v11, v13);
  }
  Cordon.Domain.GameWorld$$ValidateAuctions(v4, ids, v9);
}

