// Function: NoviceCampViews
// Signature: private FactionBaseView[] NoviceCampViews(Player p) { }
// Resolved:  0x010A3044 (via va)
// Source:    RVA 0x10A3044, Offset 0x109F044, VA 0x10A3044

Cordon_Domain_FactionBaseView_array *Cordon.Domain.GameWorld$$NoviceCampViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1379_0_o *v5; // x20
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *noviceSquads; // x19
  System_Func_TSource__bool__o *v9; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x19
  System_Func_TSource__TResult__o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x0

  if ( (byte_2077313 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NoviceSquad, FactionBaseView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionBaseView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NoviceSquad>());
    sub_CB6B1C(&System.Func<NoviceSquad, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NoviceSquad, FactionBaseView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1379_0.<NoviceCampViews>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1379_0.<NoviceCampViews>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1379_0_TypeInfo`);
    byte_2077313 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1379_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1379_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1379_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p,
        sub_CB6AC8(&v5->fields, p),
        v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  noviceSquads = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.noviceSquads;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NoviceSquad, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1379_0.<NoviceCampViews>b__0()`,
    0);
  v10 = System.Linq.Enumerable$$Where<object>(
          noviceSquads,
          v9,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NoviceSquad>());
  v11 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NoviceSquad, FactionBaseView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v11,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1379_0.<NoviceCampViews>b__1()`,
    0);
  v12 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v10,
                                                               v11,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NoviceSquad, FactionBaseView>());
  return (Cordon_Domain_FactionBaseView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                  v12,
                                                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionBaseView>());
}

