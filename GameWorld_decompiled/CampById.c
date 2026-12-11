// Function: CampById
// Signature: private FactionBase CampById(string id) { }
// Resolved:  0x010A1F00 (via va)
// Source:    RVA 0x10A1F00, Offset 0x109DF00, VA 0x10A1F00

Cordon_Domain_FactionBase_o *Cordon.Domain.GameWorld$$CampById(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1367_0_o *v5; // x20
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionBases; // x21
  System_Predicate_T__o *v9; // x22
  Cordon_Domain_FactionBase_o *result; // x0
  const MethodInfo *v11; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x19
  System_Func_TSource__bool__o *v13; // x21

  if ( (byte_2077309 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<FactionBase>());
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Find());
    sub_CB6B1C(&System.Predicate<FactionBase>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1367_0.<CampById>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1367_0.<CampById>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1367_0_TypeInfo`);
    byte_2077309 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1367_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1367_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1367_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (State = this->fields.State) == nullptr)
    || (factionBases = (System_Collections_Generic_List_object__o *)State->fields.factionBases,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionBase>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v9,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1367_0.<CampById>b__0()`,
               0),
        factionBases == nullptr) )
  {
    sub_CB6D80(v6);
  }
  result = (Cordon_Domain_FactionBase_o *)System.Collections.Generic.List<object>$$Find(
                                            factionBases,
                                            v9,
                                            (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionBase>.Find());
  if ( result == nullptr )
  {
    v12 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v11);
    v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v13,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1367_0.<CampById>b__1()`,
      0);
    return (Cordon_Domain_FactionBase_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                            v12,
                                            v13,
                                            (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<FactionBase>());
  }
  return result;
}

