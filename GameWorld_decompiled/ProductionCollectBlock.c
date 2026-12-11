// Function: ProductionCollectBlock
// Signature: private string ProductionCollectBlock(Player p, ProductionOrder o) { }
// Resolved:  0x0109749C (via va)
// Source:    RVA 0x109749C, Offset 0x109349C, VA 0x109749C

System_String_o *Cordon.Domain.GameWorld$$ProductionCollectBlock(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  __int64 *v8; // x8
  Cordon_Domain_Bag_o *equipment; // x8
  Il2CppObject *v11; // x0
  Cordon_Domain_Stack_o *v12; // x21
  float v13; // s8
  long double v14; // q0
  Cordon_Domain_Bag_o *bag; // x8
  float v16; // s8
  int v17; // w8
  System_Globalization_CultureInfo_o *v18; // x0
  double v19; // d0
  System_String_o *v20; // x0
  System_Collections_Generic_List_Stack__o *items; // x9
  System_String_o format; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_207729A & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_13502);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_13514);
    sub_CB6B1C(&StringLiteral_12144);
    sub_CB6B1C(&StringLiteral_14139);
    sub_CB6B1C(&StringLiteral_1325);
    sub_CB6B1C(&StringLiteral_485);
    sub_CB6B1C(&StringLiteral_1);
    byte_207729A = 1;
  }
  format.klass = nullptr;
  v7 = Cordon.Domain.GameWorld$$ProductionFree(this, p, (const MethodInfo *)o);
  if ( !v7 )
  {
    v8 = &StringLiteral_14139;
    return (System_String_o *)*v8;
  }
  if ( o == nullptr )
    goto LABEL_24;
  v7 = System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
  if ( v7 )
  {
LABEL_8:
    v8 = &StringLiteral_1;
    return (System_String_o *)*v8;
  }
  if ( p == nullptr )
    goto LABEL_24;
  v7 = System.String$$op_Inequality(p->fields.id, o->fields.customer, nullptr);
  if ( v7 )
    goto LABEL_8;
  equipment = o->fields.equipment;
  if ( equipment == nullptr )
    goto LABEL_24;
  v11 = System.Linq.Enumerable$$SingleOrDefault<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)equipment->fields.items,
          (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
  if ( v11 == nullptr )
  {
    v8 = &StringLiteral_12144;
    return (System_String_o *)*v8;
  }
  v12 = (Cordon_Domain_Stack_o *)v11;
  v13 = Cordon.Domain.Inventory$$Weight(p->fields.bag, this->fields.Catalog, nullptr);
  *(float *)&v14 = Cordon.Domain.Inventory$$StackWeight(p->fields.bag, this->fields.Catalog, v12, 1, 0, nullptr);
  bag = p->fields.bag;
  if ( bag == nullptr )
LABEL_24:
    sub_CB6D80(v7);
  v16 = (float)(v13 + *(float *)&v14) - bag->fields.maxWeight;
  LODWORD(v14) = 953267991;
  if ( v16 <= 0.0001f )
  {
    items = bag->fields.items;
    if ( items != nullptr )
    {
      if ( items->fields._size >= bag->fields.maxSlots )
      {
        v8 = &StringLiteral_13514;
        return (System_String_o *)*v8;
      }
      goto LABEL_8;
    }
    goto LABEL_24;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *((_QWORD *)&v14 + 1) = j_il2cpp_runtime_class_init(v14).n128_u64[1];
  v17 = *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1);
  *(double *)&v14 = ceilf(v16 * 100.0) / 100.0;
  format.klass = *(System_String_c **)&v14;
  if ( v17 == 0 )
    j_il2cpp_runtime_class_init(v14);
  v18 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  v20 = System.Double$$ToString_27317968(
          v19,
          &format,
          (System_IFormatProvider_o *)StringLiteral_1325,
          (const MethodInfo *)v18);
  return System.String$$Concat_26013608(
           (System_String_o *)StringLiteral_13502,
           v20,
           (System_String_o *)StringLiteral_485,
           nullptr);
}

