// Function: QuestSupplies
// Signature: private IEnumerable<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>> QuestSupplies(Player p) { }
// Resolved:  0x010A46F0 (via va)
// Source:    RVA 0x10A46F0, Offset 0x10A06F0, VA 0x10A46F0

System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___o *Cordon.Domain.GameWorld$$QuestSupplies(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld__QuestSupplies_d__1418_o *v5; // x21
  __int64 v6; // x0

  if ( (byte_2077334 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<QuestSupplies>d__1418_TypeInfo`);
    byte_2077334 = 1;
  }
  v5 = (Cordon_Domain_GameWorld__QuestSupplies_d__1418_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<QuestSupplies>d__1418_TypeInfo`);
  `Cordon.Domain.GameWorld.<QuestSupplies>d__1418$$.ctor`(v5, -2, nullptr);
  if ( v5 == nullptr )
    sub_CB6D80(v6);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v5->fields.__3__p = p;
  sub_CB6AC8(&v5->fields.__3__p, p);
  return (System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___o *)v5;
}

