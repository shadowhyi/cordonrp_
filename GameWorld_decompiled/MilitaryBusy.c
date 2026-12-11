// Function: MilitaryBusy
// Signature: private bool MilitaryBusy(Player p) { }
// Resolved:  0x010A10C0 (via va)
// Source:    RVA 0x10A10C0, Offset 0x109D0C0, VA 0x10A10C0

bool Cordon.Domain.GameWorld$$MilitaryBusy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1333_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x19
  System_Func_TSource__bool__o *v10; // x20

  if ( (byte_20772EF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MilitaryOrder>());
    sub_CB6B1C(&System.Func<MilitaryOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1333_0.<MilitaryBusy>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1333_0_TypeInfo`);
    byte_20772EF = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1333_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1333_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1333_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p, sub_CB6AC8(&v5->fields, p), (State = this->fields.State) == nullptr)
    || (militaryService = State->fields.militaryService) == nullptr )
  {
    sub_CB6D80(v6);
  }
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)militaryService->fields.orders;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v10,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1333_0.<MilitaryBusy>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           orders,
           v10,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MilitaryOrder>());
}

