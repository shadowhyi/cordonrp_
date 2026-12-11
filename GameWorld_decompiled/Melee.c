// Function: Melee
// Signature: private Result Melee(Player p, Command command) { }
// Resolved:  0x00FAC964 (via va)
// Source:    RVA 0xFAC964, Offset 0xFA8964, VA 0xFAC964

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Melee(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass11_0_o *v7; // x23
  Il2CppObject *v8; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x22
  System_Predicate_T__o *v11; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v13; // x8
  __int64 v15; // x1
  const MethodInfo *v16; // x3

  if ( (byte_2076FA4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass11_0.<Melee>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass11_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13222);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    byte_2076FA4 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass11_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass11_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass11_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.p = p;
    sub_CB6AC8(&v7->fields, p);
    if ( v7->fields.p != nullptr )
    {
      bag = v7->fields.p->fields.bag;
      if ( bag != nullptr )
      {
        items = (System_Collections_Generic_List_object__o *)bag->fields.items;
        v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
        v8 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                               v11,
                               v7,
                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass11_0.<Melee>b__0()`,
                               0);
        if ( items != nullptr )
        {
          v8 = System.Collections.Generic.List<object>$$Find(
                 items,
                 v11,
                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
          if ( v8 == nullptr )
            return Cordon.Domain.Result$$Fail(
                     (System_String_o *)StringLiteral_10426,
                     (System_String_o *)StringLiteral_13222,
                     nullptr);
          Catalog = this->fields.Catalog;
          if ( Catalog != nullptr )
          {
            v13 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
            if ( v13 != nullptr )
            {
              v8 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                     v13,
                     (Il2CppObject *)v8[1].monitor,
                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              if ( v8 != nullptr )
              {
                v8 = (Il2CppObject *)System.String$$op_Inequality(
                                       (System_String_o *)v8[17].monitor,
                                       (System_String_o *)StringLiteral_8498,
                                       nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                  return Cordon.Domain.Result$$Fail(
                           (System_String_o *)StringLiteral_10426,
                           (System_String_o *)StringLiteral_13222,
                           nullptr);
                if ( command != nullptr )
                {
                  command->fields.aim = false;
                  v15 = StringLiteral_1;
                  command->fields.option = (System_String_o *)StringLiteral_1;
                  sub_CB6AC8(&command->fields.option, v15);
                  return Cordon.Domain.GameWorld$$ShootRay(this, v7->fields.p, command, v16);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v8);
}

