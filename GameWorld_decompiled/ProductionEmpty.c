// Function: ProductionEmpty
// Signature: private bool ProductionEmpty(ProductionOrder o) { }
// Resolved:  0x01093BE0 (via va)
// Source:    RVA 0x1093BE0, Offset 0x108FBE0, VA 0x1093BE0

bool Cordon.Domain.GameWorld$$ProductionEmpty(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_Bag_o *equipment; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_Bag_o *materials; // x8
  System_Collections_Generic_List_Stack__o *v8; // x8
  Cordon_Domain_Bag_o *warehouseMaterials; // x8
  System_Collections_Generic_List_Stack__o *v10; // x8
  System_Collections_Generic_List_ProductionDonation__o *donations; // x20
  Cordon_Domain_GameWorld___c_c *v12; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1182_0; // x21
  Cordon_Domain_GameWorld___c_o *v15; // x22
  System_Func_ProductionDonation__bool__o **p__9__1182_0; // x0

  if ( (byte_2077276 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ProductionDonation>());
    sub_CB6B1C(&System.Func<ProductionDonation, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ProductionEmpty>b__1182_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077276 = 1;
  }
  if ( o == nullptr )
    goto LABEL_24;
  equipment = o->fields.equipment;
  if ( equipment == nullptr )
    goto LABEL_24;
  items = equipment->fields.items;
  if ( items == nullptr )
    goto LABEL_24;
  if ( items->fields._size != 0 )
    return false;
  materials = o->fields.materials;
  if ( materials == nullptr || (v8 = materials->fields.items) == nullptr )
LABEL_24:
    sub_CB6D80(this);
  if ( v8->fields._size != 0 )
    return false;
  warehouseMaterials = o->fields.warehouseMaterials;
  if ( warehouseMaterials == nullptr )
    goto LABEL_24;
  v10 = warehouseMaterials->fields.items;
  if ( v10 == nullptr )
    goto LABEL_24;
  if ( v10->fields._size != 0 )
    return false;
  donations = o->fields.donations;
  v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v12->static_fields;
  _9__1182_0 = (System_Func_TSource__bool__o *)static_fields->__9__1182_0;
  if ( _9__1182_0 == nullptr )
  {
    if ( *(&v12->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v15 = static_fields->__9;
    _9__1182_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionDonation, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1182_0,
      v15,
      `Method$Cordon.Domain.GameWorld.<>c.<ProductionEmpty>b__1182_0()`,
      0);
    p__9__1182_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1182_0;
    *p__9__1182_0 = (System_Func_ProductionDonation__bool__o *)_9__1182_0;
    sub_CB6AC8(p__9__1182_0, _9__1182_0);
  }
  if ( !System.Linq.Enumerable$$All<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)donations,
          _9__1182_0,
          (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ProductionDonation>())
    || o->fields.escrow != 0
    || o->fields.fund != 0 )
  {
    return false;
  }
  return o->fields.markFee == 0;
}

