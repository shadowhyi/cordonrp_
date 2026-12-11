// Function: RemoveConstruction
// Signature: private Result RemoveConstruction(Player p, Command c) { }
// Resolved:  0x00FFE154 (via va)
// Source:    RVA 0xFFE154, Offset 0xFFA154, VA 0xFFE154

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RemoveConstruction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1762_0_o *v7; // x21
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Command_o **p_c; // x23
  const MethodInfo *v10; // x2
  Cordon_Domain_FactionBase_o *v11; // x22
  const MethodInfo *v12; // x4
  System_Collections_Generic_IEnumerable_TSource__o **p_fixtures; // x22
  System_Collections_Generic_IEnumerable_TSource__o *fixtures; // t1
  System_Func_TSource__bool__o *v15; // x25
  const MethodInfo *v16; // x3
  Cordon_Domain_Result_o *v17; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x24
  System_Func_TSource__bool__o *v19; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x0
  System_Object_array *v21; // x0
  System_String_o *faction; // x21
  System_String_o *v23; // x0
  const MethodInfo *v24; // x3
  System_String_o *v25; // x0
  __int64 *v26; // x8
  __int64 *v27; // x9

  if ( (byte_2077437 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1762_0.<RemoveConstruction>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1762_0.<RemoveConstruction>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1762_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_437);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12949);
    sub_CB6B1C(&StringLiteral_8812);
    sub_CB6B1C(&StringLiteral_13367);
    sub_CB6B1C(&StringLiteral_13364);
    byte_2077437 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1762_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1762_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1762_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr || (v7->fields.c = c, p_c = &v7->fields.c, sub_CB6AC8(&v7->fields, c), p == nullptr) )
LABEL_16:
    sub_CB6D80(result);
  v11 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$ConstructionAllowed(this, p, v11, *p_c, v12);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    v26 = &StringLiteral_6868;
    v27 = &StringLiteral_12949;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  if ( v11 == nullptr )
    goto LABEL_16;
  fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.fixtures;
  p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o **)&v11->fields.fixtures;
  v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v15,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1762_0.<RemoveConstruction>b__0()`,
    0);
  result = (Cordon_Domain_Result_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                       fixtures,
                                       v15,
                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseFixtureView>());
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    v26 = &StringLiteral_8812;
    v27 = &StringLiteral_13364;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v26, (System_String_o *)*v27, nullptr);
  }
  if ( *p_c == nullptr )
    goto LABEL_16;
  result = Cordon.Domain.GameWorld$$RefundBasePart(this, p, (*p_c)->fields.item, v16);
  if ( result == nullptr )
    goto LABEL_16;
  v17 = result;
  if ( result->fields.ok )
  {
    v18 = *p_fixtures;
    v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v19,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1762_0.<RemoveConstruction>b__1()`,
      0);
    v20 = System.Linq.Enumerable$$Where<object>(
            v18,
            v19,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<BaseFixtureView>());
    v21 = System.Linq.Enumerable$$ToArray<object>(
            v20,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BaseFixtureView>());
    *p_fixtures = (System_Collections_Generic_IEnumerable_TSource__o *)v21;
    sub_CB6AC8(p_fixtures, v21);
    faction = p->fields.faction;
    v23 = System.String$$Concat_26013608(
            p->fields.name,
            (System_String_o *)StringLiteral_437,
            v17->fields.message,
            nullptr);
    Cordon.Domain.GameWorld$$FactionHistory(this, faction, v23, v24);
    v25 = System.String$$Concat((System_String_o *)StringLiteral_13367, v17->fields.message, nullptr);
    return Cordon.Domain.Result$$Good(v25, nullptr);
  }
  return result;
}

