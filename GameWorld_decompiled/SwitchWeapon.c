// Function: SwitchWeapon
// Signature: private Result SwitchWeapon(Player p, string slot) { }
// Resolved:  0x00FB4BD4 (via va)
// Source:    RVA 0xFB4BD4, Offset 0xFB0BD4, VA 0xFB4BD4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SwitchWeapon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *slot,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass61_0_o *v7; // x23
  _BOOL8 v8; // x0
  Cordon_Domain_Player_o **p_p; // x20
  System_String_o **p_pistolWeapon; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x21
  System_Func_TSource__bool__o *v13; // x22
  Il2CppObject *v14; // x0
  System_String_o *v15; // x21
  const MethodInfo *v16; // x3

  if ( (byte_2076FBD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass61_0.<SwitchWeapon>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass61_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1543);
    sub_CB6B1C(&StringLiteral_1486);
    sub_CB6B1C(&StringLiteral_15726);
    sub_CB6B1C(&StringLiteral_9712);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1344);
    byte_2076FBD = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass61_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass61_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass61_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_21;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v8 = System.String$$op_Equality(slot, (System_String_o *)StringLiteral_1344, nullptr);
  if ( v8 )
  {
    if ( *p_p != nullptr )
    {
      p_pistolWeapon = &(*p_p)->fields.pistolWeapon;
LABEL_16:
      v15 = *p_pistolWeapon;
      goto LABEL_17;
    }
    goto LABEL_21;
  }
  v8 = System.String$$op_Equality(slot, (System_String_o *)StringLiteral_1486, nullptr);
  if ( v8 )
  {
    if ( *p_p != nullptr )
    {
      p_pistolWeapon = &(*p_p)->fields.primaryWeapon;
      goto LABEL_16;
    }
LABEL_21:
    sub_CB6D80(v8);
  }
  v8 = System.String$$op_Equality(slot, (System_String_o *)StringLiteral_1543, nullptr);
  if ( !v8 )
  {
    p_pistolWeapon = (System_String_o **)&StringLiteral_1;
    goto LABEL_16;
  }
  if ( *p_p == nullptr )
    goto LABEL_21;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_21;
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass61_0.<SwitchWeapon>b__0()`,
    0);
  v14 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          items,
          v13,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
  if ( v14 != nullptr )
  {
    p_pistolWeapon = (System_String_o **)&v14[1];
    goto LABEL_16;
  }
  v15 = nullptr;
LABEL_17:
  if ( System.String$$IsNullOrEmpty(v15, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9712,
             (System_String_o *)StringLiteral_15726,
             nullptr);
  else
    return Cordon.Domain.GameWorld$$ReadyWeapon(this, *p_p, v15, v16);
}

