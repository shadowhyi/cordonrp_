// Function: HoldDetector
// Signature: private Result HoldDetector(Player p, string option) { }
// Resolved:  0x00FB4F90 (via va)
// Source:    RVA 0xFB4F90, Offset 0xFB0F90, VA 0xFB4F90

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$HoldDetector(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *option,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 HasDetector; // x0
  Cordon_Domain_ItemDef_o *slot; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x22
  System_Func_TSource__bool__o *v12; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x22
  System_Func_TSource__TKey__o *v14; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  Il2CppObject *v16; // x0
  System_String_o *klass; // x1
  __int64 *v18; // x8
  System_String_o *v19; // x0
  System_String_o *v20; // x1

  if ( (byte_2076FBF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Stack, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, float>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<HoldDetector>b__63_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<HoldDetector>b__63_1()`);
    sub_CB6B1C(&StringLiteral_9030);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_9046);
    sub_CB6B1C(&StringLiteral_11673);
    sub_CB6B1C(&StringLiteral_13163);
    sub_CB6B1C(&StringLiteral_11668);
    byte_2076FBF = 1;
  }
  if ( !System.String$$op_Equality(option, (System_String_o *)StringLiteral_9046, nullptr) )
  {
    HasDetector = System.String$$op_Inequality(option, (System_String_o *)StringLiteral_9030, nullptr);
    if ( !HasDetector )
    {
      if ( p == nullptr )
        goto LABEL_23;
LABEL_20:
      v18 = &StringLiteral_11673;
      p->fields.detectorOn = false;
      return Cordon.Domain.Result$$Good((System_String_o *)*v18, nullptr);
    }
    if ( p == nullptr )
      goto LABEL_23;
    if ( p->fields.detectorOn )
      goto LABEL_20;
  }
  HasDetector = Cordon.Domain.GameWorld$$HasDetector(this, p, v7);
  if ( !HasDetector )
  {
    v19 = (System_String_o *)StringLiteral_7582;
    v20 = (System_String_o *)StringLiteral_13163;
    return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_23;
  slot = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, p->fields.detector, this->fields.Catalog, nullptr);
  if ( slot != nullptr )
    slot = (Cordon_Domain_ItemDef_o *)slot->fields.slot;
  HasDetector = System.String$$op_Inequality((System_String_o *)slot, (System_String_o *)StringLiteral_7582, nullptr);
  if ( !HasDetector )
    goto LABEL_12;
  bag = p->fields.bag;
  if ( bag == nullptr )
LABEL_23:
    sub_CB6D80(HasDetector);
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v12, this, `Method$Cordon.Domain.GameWorld.<HoldDetector>b__63_0()`, 0);
  v13 = System.Linq.Enumerable$$Where<object>(
          items,
          v12,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
  v14 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Stack, float>_TypeInfo);
  System.Func<object, float>$$.ctor(v14, this, `Method$Cordon.Domain.GameWorld.<HoldDetector>b__63_1()`, 0);
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderByDescending<object, float>(
                                                               v13,
                                                               v14,
                                                               (const MethodInfo_13132DC *)Method$System.Linq.Enumerable.OrderByDescending<Stack, float>());
  v16 = System.Linq.Enumerable$$FirstOrDefault<object>(
          v15,
          (const MethodInfo_130EFEC *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>());
  if ( v16 == nullptr )
  {
    v19 = (System_String_o *)StringLiteral_7582;
    v20 = (System_String_o *)StringLiteral_13163;
    return Cordon.Domain.Result$$Fail(v19, v20, nullptr);
  }
  klass = (System_String_o *)v16[1].klass;
  p->fields.detector = klass;
  sub_CB6AC8(&p->fields.detector, klass);
LABEL_12:
  p->fields.weaponHolstered = true;
  Cordon.Domain.Combat.WeaponActionState$$Cancel(p, nullptr);
  v18 = &StringLiteral_11668;
  p->fields.detectorOn = true;
  return Cordon.Domain.Result$$Good((System_String_o *)*v18, nullptr);
}

