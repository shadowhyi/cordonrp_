// Function: WorkshopItem
// Signature: private Stack WorkshopItem(Player tech, string instance) { }
// Resolved:  0x0108FA70 (via va)
// Source:    RVA 0x108FA70, Offset 0x108BA70, VA 0x108FA70

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$WorkshopItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1142_0_o *v7; // x22
  __int64 v8; // x0
  const MethodInfo *v9; // x3
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x21
  System_Func_TSource__bool__o *v12; // x23
  Il2CppObject *v13; // x21

  if ( (byte_2077258 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1142_0.<WorkshopItem>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1142_0_TypeInfo`);
    byte_2077258 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1142_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1142_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1142_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_11;
  v7->fields.instance = instance;
  sub_CB6AC8(&v7->fields, instance);
  if ( tech != nullptr )
  {
    bag = tech->fields.bag;
    if ( bag != nullptr )
    {
      items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
      v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v12,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1142_0.<WorkshopItem>b__0()`,
        0);
      v13 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
              items,
              v12,
              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
      goto LABEL_8;
    }
LABEL_11:
    sub_CB6D80(v8);
  }
  v13 = nullptr;
LABEL_8:
  if ( Cordon.Domain.GameWorld$$WorkshopEligible(this, tech, (Cordon_Domain_Stack_o *)v13, v9) )
    return (Cordon_Domain_Stack_o *)v13;
  else
    return nullptr;
}

