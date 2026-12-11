// Function: OperationSurveyAllowed
// Signature: private bool OperationSurveyAllowed(FactionServiceOrder order, NativeZone site) { }
// Resolved:  0x01065550 (via va)
// Source:    RVA 0x1065550, Offset 0x1061550, VA 0x1065550

bool Cordon.Domain.GameWorld$$OperationSurveyAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *order,
        Cordon_Domain_NativeZone_o *site,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass648_0_o *v7; // x21
  Cordon_Domain_ZoneOperation_o *v8; // x0
  const MethodInfo *v9; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_ZoneOperation_o *v12; // x22
  int64_t v13; // x0
  const MethodInfo *v14; // x3
  System_Collections_Generic_IEnumerable_TSource__o *targets; // x19
  System_Func_TSource__bool__o *v16; // x20

  if ( (byte_20770F6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass648_0.<OperationSurveyAllowed>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass648_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9922);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770F6 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass648_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass648_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass648_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.site = site;
    sub_CB6AC8(&v7->fields, site);
    if ( order == nullptr
      || System.String$$op_Equality(order->fields.operationId, (System_String_o *)StringLiteral_1, nullptr) )
    {
      return true;
    }
    v8 = Cordon.Domain.GameWorld$$Operation(this, order->fields.operationId, v9);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v12 = v8;
      v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      v8 = (Cordon_Domain_ZoneOperation_o *)Cordon.Domain.GameWorld$$OperationOrderCurrent(this, order, v13, v14);
      if ( ((unsigned __int8)v8 & 1) == 0 )
        return false;
      if ( v12 != nullptr )
      {
        if ( System.String$$op_Equality(v12->fields.kind, (System_String_o *)StringLiteral_9922, nullptr) )
        {
          targets = (System_Collections_Generic_IEnumerable_TSource__o *)v12->fields.targets;
          v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v16,
            v7,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass648_0.<OperationSurveyAllowed>b__0()`,
            0);
          return System.Linq.Enumerable$$Any<object>_19928772(
                   targets,
                   v16,
                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
        }
        return false;
      }
    }
  }
  sub_CB6D80(v8);
}

