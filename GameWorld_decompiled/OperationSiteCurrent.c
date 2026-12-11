// Function: OperationSiteCurrent
// Signature: private bool OperationSiteCurrent(ZoneOperationTarget t) { }
// Resolved:  0x01064B10 (via va)
// Source:    RVA 0x1064B10, Offset 0x1060B10, VA 0x1064B10

bool Cordon.Domain.GameWorld$$OperationSiteCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperationTarget_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass641_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_20770EF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass641_0.<OperationSiteCurrent>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass641_0_TypeInfo`);
    byte_20770EF = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass641_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass641_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass641_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.t = t,
        sub_CB6AC8(&v5->fields, t),
        v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass641_0.<OperationSiteCurrent>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           nativeZones,
           v9,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
}

