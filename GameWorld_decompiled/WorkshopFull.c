// Function: WorkshopFull
// Signature: private bool WorkshopFull(Player tech, Player customer) { }
// Resolved:  0x010904B0 (via va)
// Source:    RVA 0x10904B0, Offset 0x108C4B0, VA 0x10904B0

bool Cordon.Domain.GameWorld$$WorkshopFull(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Player_o *customer,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1149_0_o *v7; // x20
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_WorkshopOrder__o *workshopOrders; // x21
  System_Func_TSource__bool__o *v11; // x22
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x21
  System_Func_TSource__bool__o *v14; // x22
  Cordon_Domain_WorldState_o *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x19
  System_Func_TSource__bool__o *v17; // x21

  if ( (byte_207725F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<WorkshopOrder>()_33213968);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1149_0_TypeInfo`);
    byte_207725F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1149_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1149_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1149_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_13;
  v7->fields.tech = tech;
  sub_CB6AC8(&v7->fields, tech);
  v7->fields.customer = customer;
  sub_CB6AC8(&v7->fields.customer, customer);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_13;
  workshopOrders = State->fields.workshopOrders;
  if ( workshopOrders == nullptr )
    goto LABEL_13;
  if ( workshopOrders->fields._size <= 63 )
  {
    v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v11,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__0()`,
      0);
    v8 = System.Linq.Enumerable$$Any<object>_19928772(
           (System_Collections_Generic_IEnumerable_TSource__o *)workshopOrders,
           v11,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorkshopOrder>());
    if ( (v8 & 1) == 0 )
    {
      v12 = this->fields.State;
      if ( v12 == nullptr )
        goto LABEL_13;
      v13 = (System_Collections_Generic_IEnumerable_TSource__o *)v12->fields.workshopOrders;
      v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v14,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__1()`,
        0);
      v8 = System.Linq.Enumerable$$Count<object>_19972364(
             v13,
             v14,
             (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<WorkshopOrder>()_33213968);
      if ( (int)v8 <= 15 )
      {
        v15 = this->fields.State;
        if ( v15 != nullptr )
        {
          v16 = (System_Collections_Generic_IEnumerable_TSource__o *)v15->fields.workshopOrders;
          v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v17,
            v7,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1149_0.<WorkshopFull>b__2()`,
            0);
          return System.Linq.Enumerable$$Count<object>_19972364(
                   v16,
                   v17,
                   (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<WorkshopOrder>()_33213968) > 3;
        }
LABEL_13:
        sub_CB6D80(v8);
      }
    }
  }
  return true;
}

