// Function: CreditFinanceTreasury
// Signature: private void CreditFinanceTreasury(string f, int amount) { }
// Resolved:  0x0106F134 (via va)
// Source:    RVA 0x106F134, Offset 0x106B134, VA 0x106F134

void Cordon.Domain.GameWorld$$CreditFinanceTreasury(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        int32_t amount,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int v9; // w22
  int32_t v10; // w23
  long double v11; // q0
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v13; // x23
  int v14; // w22
  int32_t v15; // w0
  const MethodInfo *v16; // x2
  bool v17; // vf
  int v18; // w21

  if ( (byte_20771A3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20771A3 = 1;
  }
  if ( amount >= 1 )
  {
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                                                                            f,
                                                                            nullptr);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_14;
    v9 = (int)treasuries;
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)State->fields.treasuries;
    if ( treasuries == nullptr )
      goto LABEL_14;
    v10 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
            treasuries,
            (Il2CppObject *)f,
            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v11);
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Math$$Min_27420944(
                                                                            amount,
                                                                            v9 - v10,
                                                                            nullptr);
    v12 = this->fields.State;
    if ( v12 == nullptr )
      goto LABEL_14;
    v13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v12->fields.treasuries;
    if ( v13 == nullptr )
      goto LABEL_14;
    v14 = (int)treasuries;
    v15 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)v12->fields.treasuries,
            (Il2CppObject *)f,
            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    System.Collections.Generic.Dictionary<object, int>$$set_Item(
      v13,
      (Il2CppObject *)f,
      v15 + v14,
      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    v17 = __OFSUB__(amount, v14);
    v18 = amount - v14;
    if ( (v18 < 0) ^ v17 | (v18 == 0) )
      return;
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$FeePool(this, f, v16);
    if ( treasuries == nullptr )
LABEL_14:
      sub_CB6D80(treasuries);
    treasuries->fields._buckets = (System_Int32_array *)((char *)treasuries->fields._buckets + v18);
  }
}

