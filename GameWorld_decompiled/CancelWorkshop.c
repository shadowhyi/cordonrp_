// Function: CancelWorkshop
// Signature: private Result CancelWorkshop(Player p, string id) { }
// Resolved:  0x01005568 (via va)
// Source:    RVA 0x1005568, Offset 0x1001568, VA 0x1005568

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1155_0_o *v7; // x22
  System_Collections_Generic_List_WorkshopOrder__o *v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x20
  System_Func_TSource__bool__o *v11; // x21
  Il2CppObject *v12; // x0
  Cordon_Domain_WorkshopOrder_o *v13; // x20
  System_String_o **v14; // x21
  __int64 v15; // x1
  __int64 *v16; // x8
  __int64 *v17; // x9
  Cordon_Domain_WorldState_o *v19; // x8
  __int64 v20; // x1
  const MethodInfo *v21; // x2

  if ( (byte_2077265 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1155_0.<CancelWorkshop>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1155_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11928);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_14497);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_14219);
    sub_CB6B1C(&StringLiteral_9406);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_11939);
    sub_CB6B1C(&StringLiteral_11582);
    byte_2077265 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1155_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1155_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1155_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_19;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1155_0.<CancelWorkshop>b__0()`,
    0);
  v12 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          workshopOrders,
          v11,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
  if ( v12 == nullptr )
  {
    v17 = &StringLiteral_11928;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9062, (System_String_o *)*v17, nullptr);
  }
  v13 = (Cordon_Domain_WorkshopOrder_o *)v12;
  v14 = (System_String_o **)&v12[4];
  v8 = (System_Collections_Generic_List_WorkshopOrder__o *)System.String$$op_Equality(
                                                             (System_String_o *)v12[4].klass,
                                                             (System_String_o *)StringLiteral_9406,
                                                             nullptr);
  if ( ((unsigned __int8)v8 & 1) == 0 )
  {
    v8 = (System_Collections_Generic_List_WorkshopOrder__o *)System.String$$op_Equality(
                                                               *v14,
                                                               (System_String_o *)StringLiteral_9032,
                                                               nullptr);
    if ( ((unsigned __int8)v8 & 1) == 0 )
    {
      if ( !System.String$$op_Inequality(*v14, (System_String_o *)StringLiteral_10470, nullptr) )
      {
        v20 = StringLiteral_7129;
        v13->fields.status = (System_String_o *)StringLiteral_7129;
        sub_CB6AC8(v14, v20);
        Cordon.Domain.GameWorld$$SettleWorkshop(this, v13, v21);
        v16 = &StringLiteral_14497;
        return Cordon.Domain.Result$$Good((System_String_o *)*v16, nullptr);
      }
      v17 = &StringLiteral_11582;
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9062, (System_String_o *)*v17, nullptr);
    }
  }
  if ( !v13->fields.directHandoff )
  {
    v19 = this->fields.State;
    if ( v19 != nullptr )
    {
      v8 = v19->fields.workshopOrders;
      if ( v8 != nullptr )
      {
        System.Collections.Generic.List<object>$$Remove(
          (System_Collections_Generic_List_object__o *)v8,
          (Il2CppObject *)v13,
          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
        v16 = &StringLiteral_14219;
        return Cordon.Domain.Result$$Good((System_String_o *)*v16, nullptr);
      }
    }
LABEL_19:
    sub_CB6D80(v8);
  }
  v15 = StringLiteral_7129;
  *v14 = (System_String_o *)StringLiteral_7129;
  sub_CB6AC8(v14, v15);
  v16 = &StringLiteral_11939;
  return Cordon.Domain.Result$$Good((System_String_o *)*v16, nullptr);
}

