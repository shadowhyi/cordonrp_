// Function: OperationsSnapshot
// Signature: private ZoneOperationsView OperationsSnapshot(Player p) { }
// Resolved:  0x01066818 (via va)
// Source:    RVA 0x1066818, Offset 0x1062818, VA 0x1066818

Cordon_Domain_ZoneOperationsView_o *Cordon.Domain.GameWorld$$OperationsSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass660_0_o *v5; // x20
  _BOOL8 v6; // x0
  Cordon_Domain_ZoneOperationsView_o *v7; // x21
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x1
  _BOOL4 enabled; // w8
  System_Func_long__o *merchantClock; // x8
  __int64 v12; // x0
  Cordon_Domain_Player_o *v13; // x1
  const MethodInfo *v14; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  System_Collections_Generic_IEnumerable_TSource__o *active; // x19
  System_Func_TSource__bool__o *v18; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x19
  System_Func_TSource__TResult__o *v20; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  System_Object_array *v22; // x0

  if ( (byte_2077101 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ZoneOperation, ZoneOperationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ZoneOperationView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ZoneOperation>());
    sub_CB6B1C(&System.Func<ZoneOperation, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperation, ZoneOperationView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass660_0.<OperationsSnapshot>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass660_0.<OperationsSnapshot>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass660_0_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.ZoneOperationsView_TypeInfo);
    byte_2077101 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass660_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass660_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass660_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_11;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields.p, p);
  v7 = (Cordon_Domain_ZoneOperationsView_o *)sub_CB6D70(Cordon.Domain.ZoneOperationsView_TypeInfo);
  Cordon.Domain.ZoneOperationsView$$.ctor(v7, nullptr);
  v6 = Cordon.Domain.GameWorld$$get_OperationsEnabled(this, v8);
  if ( v7 == nullptr )
    goto LABEL_11;
  v7->fields.enabled = v6;
  v6 = Cordon.Domain.GameWorld$$get_OperationsGenerate(this, v9);
  enabled = v7->fields.enabled;
  v7->fields.automatic = v6;
  if ( enabled )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      v13 = v5->fields.p;
      v5->fields.now = v12;
      v6 = Cordon.Domain.GameWorld$$MarketManager(this, v13, v14);
      State = this->fields.State;
      v5->fields.manager = v6;
      if ( State != nullptr )
      {
        zoneOperations = State->fields.zoneOperations;
        if ( zoneOperations != nullptr )
        {
          active = (System_Collections_Generic_IEnumerable_TSource__o *)zoneOperations->fields.active;
          v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperation, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v18,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass660_0.<OperationsSnapshot>b__0()`,
            0);
          v19 = System.Linq.Enumerable$$Where<object>(
                  active,
                  v18,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ZoneOperation>());
          v20 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ZoneOperation, ZoneOperationView>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v20,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass660_0.<OperationsSnapshot>b__1()`,
            0);
          v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v19,
                                                                       v20,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ZoneOperation, ZoneOperationView>());
          v22 = System.Linq.Enumerable$$ToArray<object>(
                  v21,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ZoneOperationView>());
          v7->fields.rows = (Cordon_Domain_ZoneOperationView_array *)v22;
          sub_CB6AC8(&v7->fields.rows, v22);
          return v7;
        }
      }
    }
LABEL_11:
    sub_CB6D80(v6);
  }
  return v7;
}

