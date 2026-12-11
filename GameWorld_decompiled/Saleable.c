// Function: Saleable
// Signature: private Stack Saleable(Player p, string instance, int count) { }
// Resolved:  0x0106B9E8 (via va)
// Source:    RVA 0x106B9E8, Offset 0x10679E8, VA 0x106B9E8

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$Saleable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass947_0_o *v9; // x23
  Cordon_Domain_Stack_o *result; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v13; // x24
  Il2CppObject *v14; // x22
  const MethodInfo *v15; // x4

  if ( (byte_20771C8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass947_0.<Saleable>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass947_0_TypeInfo`);
    byte_20771C8 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass947_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass947_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass947_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_12;
  v9->fields.instance = instance;
  sub_CB6AC8(&v9->fields, instance);
  result = nullptr;
  if ( p != nullptr && count >= 1 )
  {
    bag = p->fields.bag;
    if ( bag != nullptr )
    {
      items = (System_Collections_Generic_List_object__o *)bag->fields.items;
      v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      result = (Cordon_Domain_Stack_o *)System.Predicate<object>$$.ctor(
                                          v13,
                                          v9,
                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass947_0.<Saleable>b__0()`,
                                          0);
      if ( items != nullptr )
      {
        v14 = System.Collections.Generic.List<object>$$Find(
                items,
                v13,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
        if ( Cordon.Domain.GameWorld$$IsSaleable(this, p, (Cordon_Domain_Stack_o *)v14, count, v15) )
          return (Cordon_Domain_Stack_o *)v14;
        else
          return nullptr;
      }
    }
LABEL_12:
    sub_CB6D80(result);
  }
  return result;
}

