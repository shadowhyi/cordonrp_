// Function: ProductionCount
// Signature: private int ProductionCount(ProductionOrder o, string item) { }
// Resolved:  0x01085674 (via va)
// Source:    RVA 0x1085674, Offset 0x1081674, VA 0x1085674

int32_t Cordon.Domain.GameWorld$$ProductionCount(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1181_0_o *v6; // x23
  __int64 v7; // x0
  System_String_o **p_item; // x21
  int32_t v9; // w20
  int32_t v10; // w0
  System_Collections_Generic_List_ProductionDonation__o *donations; // x24
  int32_t v12; // w22
  System_Func_TSource__int__o *v13; // x25
  int32_t v14; // w23
  long double v15; // q0
  System_String_o *v16; // x21
  System_String_o *faction; // x19
  System_String_o *v18; // x0
  _BOOL4 v19; // w8

  if ( (byte_2077275 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<ProductionDonation>());
    sub_CB6B1C(&System.Func<ProductionDonation, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1181_0.<ProductionCount>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1181_0_TypeInfo`);
    byte_2077275 = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1181_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1181_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1181_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr || (v6->fields.item = item, p_item = &v6->fields.item, sub_CB6AC8(&v6->fields, item), o == nullptr) )
    sub_CB6D80(v7);
  v9 = Cordon.Domain.Inventory$$Count(o->fields.materials, v6->fields.item, nullptr);
  v10 = Cordon.Domain.Inventory$$Count(o->fields.warehouseMaterials, v6->fields.item, nullptr);
  donations = o->fields.donations;
  v12 = v10;
  v13 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<ProductionDonation, int>_TypeInfo);
  System.Func<object, int>$$.ctor(
    v13,
    v6,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1181_0.<ProductionCount>b__0()`,
    0);
  v14 = System.Linq.Enumerable$$Sum<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)donations,
          v13,
          (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<ProductionDonation>());
  if ( o->fields.markFee < 1 )
  {
    v19 = false;
  }
  else
  {
    v16 = *p_item;
    faction = o->fields.faction;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    v18 = Cordon.Domain.ProductionRules$$Patch(faction, nullptr);
    v19 = System.String$$op_Equality(v16, v18, nullptr);
  }
  return v12 + v9 + v14 + v19;
}

