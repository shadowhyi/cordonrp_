// Function: RemoveBaseDoor
// Signature: private Result RemoveBaseDoor(Player p, Command c) { }
// Resolved:  0x00FFDDB8 (via va)
// Source:    RVA 0xFFDDB8, Offset 0xFF9DB8, VA 0xFFDDB8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RemoveBaseDoor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1785_0_o *v7; // x21
  Cordon_Domain_Result_o *v8; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1785_0_Fields *p_fields; // x23
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionBase_o *v11; // x22
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x4
  Cordon_Domain_Command_o *v14; // x8
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_BaseDoorView_o *v18; // x0
  const MethodInfo *v19; // x3
  Cordon_Domain_BaseDoorView_o **p_door; // x0
  Il2CppObject *v21; // x1
  System_Collections_Generic_IEnumerable_TSource__o *doors; // x23
  System_Func_TSource__bool__o *v23; // x24
  Cordon_Domain_Result_o *v24; // x23
  _QWORD *p_doors; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v26; // t1
  System_Func_TSource__bool__o *v27; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x0
  System_Object_array *v29; // x0
  System_String_o *faction; // x21
  System_String_o *v31; // x0
  const MethodInfo *v32; // x3
  System_String_o *v33; // x0
  Cordon_Domain_FactionBase_o *owner; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_2077447 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseDoorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BaseDoorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<BaseDoorView>());
    sub_CB6B1C(&System.Func<BaseDoorView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1785_0.<RemoveBaseDoor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1785_0.<RemoveBaseDoor>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1785_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11635);
    sub_CB6B1C(&StringLiteral_11408);
    sub_CB6B1C(&StringLiteral_7625);
    sub_CB6B1C(&StringLiteral_572);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_11637);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_14551);
    byte_2077447 = 1;
  }
  owner = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1785_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1785_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1785_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_27;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  if ( p == nullptr )
    goto LABEL_27;
  v11 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
  v8 = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$DoorBuilder(this, p, v11, v12);
  if ( ((unsigned __int8)v8 & 1) == 0 )
  {
    v15 = &StringLiteral_6868;
    v16 = &StringLiteral_14551;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_27;
  v8 = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                   p_fields->c->fields.option,
                                   (System_String_o *)StringLiteral_7326,
                                   nullptr);
  v14 = p_fields->c;
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    if ( v14 == nullptr || v11 == nullptr )
      goto LABEL_27;
    if ( System.String$$op_Inequality(v14->fields.item, v11->fields.id, nullptr) )
    {
      v15 = &StringLiteral_7625;
      v16 = &StringLiteral_11408;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
    doors = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.doors;
    v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v23,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1785_0.<RemoveBaseDoor>b__0()`,
      0);
    v21 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
            doors,
            v23,
            (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseDoorView>());
    v7->fields.door = (Cordon_Domain_BaseDoorView_o *)v21;
    p_door = &v7->fields.door;
    goto LABEL_18;
  }
  if ( v14 == nullptr )
    goto LABEL_27;
  v18 = Cordon.Domain.GameWorld$$ReachDoor(this, p, v14->fields.target, &owner, v13);
  v7->fields.door = v18;
  sub_CB6AC8(&v7->fields.door, v18);
  if ( owner != v11 )
  {
    p_door = &v7->fields.door;
    v21 = nullptr;
    v7->fields.door = nullptr;
LABEL_18:
    sub_CB6AC8(p_door, v21);
  }
  if ( v7->fields.door == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7625,
             (System_String_o *)StringLiteral_11635,
             nullptr);
  v8 = Cordon.Domain.GameWorld$$RefundBasePart(this, p, (System_String_o *)StringLiteral_7625, v19);
  if ( v8 == nullptr )
LABEL_27:
    sub_CB6D80(v8);
  v24 = v8;
  if ( v8->fields.ok )
  {
    if ( v11 != nullptr )
    {
      v26 = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.doors;
      p_doors = &v11->fields.doors;
      v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v27,
        v7,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1785_0.<RemoveBaseDoor>b__1()`,
        0);
      v28 = System.Linq.Enumerable$$Where<object>(
              v26,
              v27,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<BaseDoorView>());
      v29 = System.Linq.Enumerable$$ToArray<object>(
              v28,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BaseDoorView>());
      *p_doors = v29;
      sub_CB6AC8(p_doors, v29);
      faction = p->fields.faction;
      v31 = System.String$$Concat_26013608(
              p->fields.name,
              (System_String_o *)StringLiteral_572,
              v24->fields.message,
              nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(this, faction, v31, v32);
      v33 = System.String$$Concat((System_String_o *)StringLiteral_11637, v24->fields.message, nullptr);
      return Cordon.Domain.Result$$Good(v33, nullptr);
    }
    goto LABEL_27;
  }
  return v24;
}

