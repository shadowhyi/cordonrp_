// Function: SelectionInputValue
// Signature: private static long SelectionInputValue(Bag bag, string id, int count, int replacement, string[] reserved) { }
// Resolved:  0x010A7FC8 (via va)
// Source:    RVA 0x10A7FC8, Offset 0x10A3FC8, VA 0x10A7FC8

int64_t Cordon.Domain.GameWorld$$SelectionInputValue(
        Cordon_Domain_Bag_o *bag,
        System_String_o *id,
        int32_t count,
        int32_t replacement,
        System_String_array *reserved,
        const MethodInfo *method)
{
  Cordon_Domain_Bag_o *v10; // x23
  System_Collections_Generic_List_Stack__o *items; // x8
  __int64 v12; // x27
  int32_t v13; // w24
  Cordon_Domain_Bag_o *v14; // x25
  long double v15; // q0
  int32_t ammoDiscount_low; // w26
  int32_t v17; // w0
  int32_t salvageDiscount_low; // w1
  int32_t v19; // w25
  bool v20; // vf

  v10 = bag;
  if ( (byte_2077393 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    bag = (Cordon_Domain_Bag_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077393 = 1;
  }
  if ( v10 != nullptr )
  {
    items = v10->fields.items;
    if ( items == nullptr )
      goto LABEL_21;
    v12 = 0;
    v13 = items->fields._size - 1;
    if ( v13 >= 0 && count >= 1 )
    {
      v12 = 0;
      while ( 1 )
      {
        bag = (Cordon_Domain_Bag_o *)v10->fields.items;
        if ( bag == nullptr )
          break;
        bag = (Cordon_Domain_Bag_o *)System.Collections.Generic.List<object>$$get_Item(
                                       (System_Collections_Generic_List_object__o *)bag,
                                       v13,
                                       (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
        if ( bag == nullptr )
          break;
        v14 = bag;
        if ( !System.String$$op_Inequality(*(System_String_o **)&bag->fields.maxWeight, id, nullptr)
          && System.String$$IsNullOrEmpty(*(System_String_o **)&v14[1].fields.ammoDiscount, nullptr)
          && !System.Linq.Enumerable$$Contains<object>(
                (System_Collections_Generic_IEnumerable_TSource__o *)reserved,
                (Il2CppObject *)v14->fields.items,
                (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
        {
          ammoDiscount_low = LODWORD(v14->fields.ammoDiscount);
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v15);
          v17 = System.Math$$Min_27420944(count, ammoDiscount_low, nullptr);
          salvageDiscount_low = LODWORD(v14->fields.salvageDiscount);
          v19 = v17;
          v12 += System.Math$$Max_27420712(replacement, salvageDiscount_low, nullptr) * (__int64)v17;
          count -= v19;
        }
        v20 = __OFSUB__(v13--, 1);
        if ( v13 < 0 != v20 || count <= 0 )
          return v12 + count * (__int64)replacement;
      }
LABEL_21:
      sub_CB6D80(bag);
    }
  }
  else
  {
    v12 = 0;
  }
  return v12 + count * (__int64)replacement;
}

