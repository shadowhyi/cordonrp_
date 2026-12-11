// Function: GiveFlash
// Signature: private Result GiveFlash(Player p, string instance, string target) { }
// Resolved:  0x00FB7118 (via va)
// Source:    RVA 0xFB7118, Offset 0xFB3118, VA 0xFB7118

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$GiveFlash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass74_0_o *v9; // x24
  __int64 v10; // x0
  System_String_o **p_instance; // x22
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v14; // x25
  Il2CppObject *v15; // x23
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x1
  Cordon_Domain_Player_o *Player; // x21
  long double v19; // q0
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x1
  Cordon_Domain_Bag_o *v22; // x20
  Cordon_Domain_Bag_o *v23; // x23
  Cordon_Domain_Catalog_o *Catalog; // x24
  System_String_o *v25; // x22
  System_Func_string__o *v26; // x25
  System_String_o *v27; // x0
  __int64 *v29; // x8
  __int64 *v30; // x9

  if ( (byte_2076FCA & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass74_0.<GiveFlash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass74_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_13988);
    sub_CB6B1C(&StringLiteral_15358);
    sub_CB6B1C(&StringLiteral_13194);
    sub_CB6B1C(&StringLiteral_15549);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_7924);
    byte_2076FCA = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass74_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass74_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass74_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr
    || (v9->fields.instance = instance,
        p_instance = &v9->fields.instance,
        sub_CB6AC8(&v9->fields, instance),
        p == nullptr)
    || (bag = p->fields.bag) == nullptr
    || (items = (System_Collections_Generic_List_object__o *)bag->fields.items,
        v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo),
        v10 = System.Predicate<object>$$.ctor(
                v14,
                v9,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass74_0.<GiveFlash>b__0()`,
                0),
        items == nullptr) )
  {
    sub_CB6D80(v10);
  }
  v15 = System.Collections.Generic.List<object>$$Find(
          items,
          v14,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, target, v16);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v19);
  if ( Cordon.Domain.GameWorld$$IsFlash((Cordon_Domain_Stack_o *)v15, v17) )
  {
    if ( Player != nullptr
      && Player != p
      && Player->fields.health > 0.0
      && Cordon.Domain.GameWorld$$Present(this, Player, v20)
      && Cordon.Domain.Point$$Distance(p->fields.position, Player->fields.position, nullptr) <= 3.5
      && Cordon.Domain.GameWorld$$Sight(this, p->fields.position, Player->fields.position, v21) )
    {
      v22 = p->fields.bag;
      v23 = Player->fields.bag;
      Catalog = this->fields.Catalog;
      v25 = *p_instance;
      v26 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
      System.Func<object>$$.ctor(v26, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
      if ( Cordon.Domain.Inventory$$Transfer(v22, v23, Catalog, v25, 1, v26, 0, nullptr) )
      {
        v27 = System.String$$Concat((System_String_o *)StringLiteral_15549, Player->fields.name, nullptr);
        return Cordon.Domain.Result$$Good(v27, nullptr);
      }
      v29 = &StringLiteral_7133;
      v30 = &StringLiteral_15358;
    }
    else
    {
      v29 = &StringLiteral_9310;
      v30 = &StringLiteral_13988;
    }
  }
  else
  {
    v29 = &StringLiteral_7924;
    v30 = &StringLiteral_13194;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v29, (System_String_o *)*v30, nullptr);
}

