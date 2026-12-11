// Function: ValidateDoors
// Signature: private void ValidateDoors(FactionBase b, HashSet<string> ids) { }
// Resolved:  0x010CA684 (via va)
// Source:    RVA 0x10CA684, Offset 0x10C6684, VA 0x10CA684

void Cordon.Domain.GameWorld$$ValidateDoors(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1789_0_o *v6; // x19
  __int64 v7; // x0
  Cordon_Domain_FactionBase_o *v8; // x8
  Cordon_Domain_BaseDoorView_array *doors; // x20
  System_Func_TSource__bool__o *v10; // x21
  __int64 v11; // x0
  System_InvalidOperationException_o *v12; // x19
  System_String_o *v13; // x0
  __int64 v14; // x0

  if ( (byte_207744B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<BaseDoorView>());
    sub_CB6B1C(&System.Func<BaseDoorView, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1789_0.<ValidateDoors>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1789_0_TypeInfo`);
    byte_207744B = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1789_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1789_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1789_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr
    || (v6->fields.ids = ids,
        sub_CB6AC8(&v6->fields, ids),
        v6->fields.b = b,
        sub_CB6AC8(&v6->fields.b, b),
        (v8 = v6->fields.b) == nullptr) )
  {
    sub_CB6D80(v7);
  }
  doors = v8->fields.doors;
  if ( doors == nullptr
    || SLODWORD(doors->max_length) > 12
    || (v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseDoorView, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v10,
          v6,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1789_0.<ValidateDoors>b__0()`,
          0),
        System.Linq.Enumerable$$Any<object>_19928772(
          (System_Collections_Generic_IEnumerable_TSource__o *)doors,
          v10,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<BaseDoorView>())) )
  {
    v11 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v12 = (System_InvalidOperationException_o *)sub_CB6D70(v11);
    v13 = (System_String_o *)sub_CB6B30(&StringLiteral_3389);
    System.InvalidOperationException$$.ctor_27416484(v12, v13, nullptr);
    v14 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateDoors());
    sub_CB6C44(v12, v14);
  }
}

