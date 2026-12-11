// Function: ScienceTool
// Signature: private Stack ScienceTool(Player p, string id) { }
// Resolved:  0x0108862C (via va)
// Source:    RVA 0x108862C, Offset 0x108462C, VA 0x108862C

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$ScienceTool(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1468_0_o *v6; // x21
  __int64 v7; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x19
  System_Predicate_T__o *v10; // x20

  if ( (byte_2077352 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1468_0.<ScienceTool>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1468_0_TypeInfo`);
    byte_2077352 = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1468_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1468_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1468_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr
    || (v6->fields.id = id, sub_CB6AC8(&v6->fields, id), p == nullptr)
    || (bag = p->fields.bag) == nullptr
    || (items = (System_Collections_Generic_List_object__o *)bag->fields.items,
        v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo),
        v7 = System.Predicate<object>$$.ctor(
               v10,
               v6,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1468_0.<ScienceTool>b__0()`,
               0),
        items == nullptr) )
  {
    sub_CB6D80(v7);
  }
  return (Cordon_Domain_Stack_o *)System.Collections.Generic.List<object>$$Find(
                                    items,
                                    v10,
                                    (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
}

