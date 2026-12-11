// Function: TradeAccountReserved
// Signature: private long TradeAccountReserved(string f, TradeStockOrder except) { }
// Resolved:  0x010790B4 (via va)
// Source:    RVA 0x10790B4, Offset 0x10750B4, VA 0x10790B4

int64_t Cordon.Domain.GameWorld$$TradeAccountReserved(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        Cordon_Domain_TradeStockOrder_o *except,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass812_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x19
  System_Func_TSource__bool__o *v12; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  long double v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__long__o *_9__812_1; // x20
  Cordon_Domain_GameWorld___c_o *v19; // x21
  System_Func_TradeStockOrder__long__o **p__9__812_1; // x0

  if ( (byte_207716D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<TradeStockOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeStockOrder>());
    sub_CB6B1C(&System.Func<TradeStockOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, long>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TradeAccountReserved>b__812_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass812_0.<TradeAccountReserved>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass812_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207716D = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass812_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass812_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass812_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.except = except,
        sub_CB6AC8(&v7->fields, except),
        v7->fields.f = f,
        sub_CB6AC8(&v7->fields.f, f),
        (State = this->fields.State) == nullptr)
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr )
  {
    sub_CB6D80(v8);
  }
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.orders;
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v12,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass812_0.<TradeAccountReserved>b__0()`,
    0);
  v13 = System.Linq.Enumerable$$Where<object>(
          orders,
          v12,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeStockOrder>());
  v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v16 = v13;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v15->static_fields;
  _9__812_1 = (System_Func_TSource__long__o *)static_fields->__9__812_1;
  if ( _9__812_1 == nullptr )
  {
    if ( *(&v15->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v14);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = static_fields->__9;
    _9__812_1 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<TradeStockOrder, long>_TypeInfo);
    System.Func<object, long>$$.ctor(
      _9__812_1,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<TradeAccountReserved>b__812_1()`,
      0);
    p__9__812_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__812_1;
    *p__9__812_1 = (System_Func_TradeStockOrder__long__o *)_9__812_1;
    sub_CB6AC8(p__9__812_1, _9__812_1);
  }
  return System.Linq.Enumerable$$Sum<object>_20048928(
           v16,
           _9__812_1,
           (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<TradeStockOrder>());
}

