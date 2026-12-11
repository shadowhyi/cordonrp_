// Function: ProductionPartsReady
// Signature: private bool ProductionPartsReady(ProductionOrder o) { }
// Resolved:  0x01094510 (via va)
// Source:    RVA 0x1094510, Offset 0x1090510, VA 0x1094510

bool Cordon.Domain.GameWorld$$ProductionPartsReady(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  System_String_o *faction; // x21
  System_String_o *recipe; // x22
  long double v8; // q0
  System_String_o *v9; // x20
  System_String_o *v10; // x21
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v11; // x20
  System_Func_TSource__bool__o *v12; // x21

  v5 = this;
  if ( (byte_207727C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ProductionPartsReady>b__1189_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    byte_207727C = 1;
  }
  if ( o == nullptr )
    goto LABEL_13;
  faction = o->fields.faction;
  recipe = o->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  if ( this == nullptr )
    goto LABEL_13;
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) >= 1 )
  {
    v10 = o->fields.faction;
    v9 = o->fields.recipe;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v8);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ProductionRules$$Materials(v10, v9, nullptr);
    if ( this != nullptr )
    {
      v11 = System.Collections.Generic.Dictionary<object, int>$$get_Keys(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
              (const MethodInfo_1375010 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Keys());
      v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v12, v5, `Method$Cordon.Domain.GameWorld.<ProductionPartsReady>b__1189_0()`, 0);
      return System.Linq.Enumerable$$All<object>(
               (System_Collections_Generic_IEnumerable_TSource__o *)v11,
               v12,
               (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<string>());
    }
LABEL_13:
    sub_CB6D80(this);
  }
  return false;
}

