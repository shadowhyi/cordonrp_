// Function: BuildCorpseViews
// Signature: private ActorView[] BuildCorpseViews(Player p, bool networkVisibility) { }
// Resolved:  0x010B18E4 (via va)
// Source:    RVA 0x10B18E4, Offset 0x10AD8E4, VA 0x10B18E4

Cordon_Domain_ActorView_array *Cordon.Domain.GameWorld$$BuildCorpseViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool networkVisibility,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1665_0_o *v7; // x21
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *corpses; // x19
  System_Func_TSource__bool__o *v11; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x19
  System_Func_TSource__TResult__o *v13; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x0

  if ( (byte_20773EF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<CorpseRecord, ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<CorpseRecord>());
    sub_CB6B1C(&System.Func<CorpseRecord, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<CorpseRecord, ActorView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1665_0.<BuildCorpseViews>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1665_0.<BuildCorpseViews>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1665_0_TypeInfo`);
    byte_20773EF = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1665_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1665_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1665_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.__4__this = this,
        sub_CB6AC8(&v7->fields, this),
        v7->fields.p = p,
        sub_CB6AC8(&v7->fields.p, p),
        State = this->fields.State,
        v7->fields.networkVisibility = networkVisibility,
        State == nullptr) )
  {
    sub_CB6D80(v8);
  }
  corpses = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.corpses;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CorpseRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1665_0.<BuildCorpseViews>b__0()`,
    0);
  v12 = System.Linq.Enumerable$$Where<object>(
          corpses,
          v11,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<CorpseRecord>());
  v13 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<CorpseRecord, ActorView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v13,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1665_0.<BuildCorpseViews>b__1()`,
    0);
  v14 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v12,
                                                               v13,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<CorpseRecord, ActorView>());
  return (Cordon_Domain_ActorView_array *)System.Linq.Enumerable$$ToArray<object>(
                                            v14,
                                            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ActorView>());
}

