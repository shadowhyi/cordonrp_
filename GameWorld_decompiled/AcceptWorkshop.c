// Function: AcceptWorkshop
// Signature: private Result AcceptWorkshop(Player customer, string id) { }
// Resolved:  0x01005408 (via va)
// Source:    RVA 0x1005408, Offset 0x1001408, VA 0x1005408

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *customer,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1154_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x20
  System_Func_TSource__bool__o *v11; // x23
  Il2CppObject *v12; // x2
  const MethodInfo *v13; // x3

  if ( (byte_2077264 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1154_0.<AcceptWorkshop>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1154_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11928);
    sub_CB6B1C(&StringLiteral_9062);
    byte_2077264 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1154_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1154_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1154_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.id = id,
        sub_CB6AC8(&v7->fields, id),
        v7->fields.customer = customer,
        sub_CB6AC8(&v7->fields.customer, customer),
        (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v8);
  }
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1154_0.<AcceptWorkshop>b__0()`,
    0);
  v12 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          workshopOrders,
          v11,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
  if ( v12 != nullptr )
    return Cordon.Domain.GameWorld$$BeginWorkshop(this, v7->fields.customer, (Cordon_Domain_WorkshopOrder_o *)v12, v13);
  else
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9062,
             (System_String_o *)StringLiteral_11928,
             nullptr);
}

