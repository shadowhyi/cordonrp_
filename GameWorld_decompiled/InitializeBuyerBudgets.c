// Function: InitializeBuyerBudgets
// Signature: private void InitializeBuyerBudgets() { }
// Resolved:  0x010685EC (via va)
// Source:    RVA 0x10685EC, Offset 0x10645EC, VA 0x10685EC

void Cordon.Domain.GameWorld$$InitializeBuyerBudgets(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  unsigned int mainlandBuyerBudget; // w21
  int32_t *merchantEconomy; // x26
  int32_t v7; // w22
  int v8; // w8
  Cordon_Domain_WorldState_o *v9; // x8
  int32_t v10; // w0
  int32_t v11; // w0
  const MethodInfo *v12; // x5
  long double v13; // q0
  Cordon_Domain_WorldState_o *v14; // x8
  int32_t v15; // w24
  int32_t v16; // w25
  const MethodInfo *v17; // x5
  Cordon_Domain_WorldState_o *v18; // x8
  __int64 v19; // x0
  System_InvalidOperationException_o *v20; // x19
  System_String_o *v21; // x0
  __int64 v22; // x0

  v3 = this;
  if ( (byte_2077118 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077118 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  mainlandBuyerBudget = State->fields.mainlandBuyerBudget;
  if ( mainlandBuyerBudget > 0xF4240 || State->fields.niiBuyerBudget >= 0xF4241u )
  {
    v19 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v20 = (System_InvalidOperationException_o *)sub_CB6D70(v19);
    v21 = (System_String_o *)sub_CB6B30(&StringLiteral_3394);
    System.InvalidOperationException$$.ctor_27416484(v20, v21, nullptr);
    v22 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeBuyerBudgets());
    sub_CB6C44(v20, v22);
  }
  merchantEconomy = (int32_t *)State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_19;
  v7 = merchantEconomy[15];
  v8 = *(&System.Math_TypeInfo->_2.cctor_finished + 1);
  if ( merchantEconomy[18] != 0 )
  {
    if ( v8 == 0 )
      j_il2cpp_runtime_class_init(v2);
    this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(v7, mainlandBuyerBudget, nullptr);
    v9 = v3->fields.State;
    merchantEconomy[15] = (int)this;
    if ( v9 != nullptr )
    {
      merchantEconomy[29] = System.Math$$Min_27420944(merchantEconomy[29], v9->fields.niiBuyerBudget, nullptr);
      return;
    }
LABEL_19:
    sub_CB6D80(this);
  }
  if ( v8 == 0 )
    j_il2cpp_runtime_class_init(v2);
  v10 = System.Math$$Min_27420944(40000, v7, nullptr);
  merchantEconomy[15] = System.Math$$Max_27420712(0, v10, nullptr);
  v11 = System.Math$$Min_27420944(40000, merchantEconomy[29], nullptr);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, v11, nullptr);
  merchantEconomy[29] = (int)this;
  merchantEconomy[19] = 0;
  merchantEconomy[20] = 0;
  v14 = v3->fields.State;
  if ( v14 == nullptr )
    goto LABEL_19;
  v15 = v14->fields.mainlandBuyerBudget;
  v16 = merchantEconomy[14];
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  Cordon.Domain.GameWorld$$RepriceBuyerBudget(40000, v15, v16, merchantEconomy + 15, merchantEconomy + 19, v12);
  v18 = v3->fields.State;
  if ( v18 == nullptr )
    goto LABEL_19;
  Cordon.Domain.GameWorld$$RepriceBuyerBudget(
    40000,
    v18->fields.niiBuyerBudget,
    merchantEconomy[28],
    merchantEconomy + 29,
    merchantEconomy + 20,
    v17);
  merchantEconomy[18] = 1;
}

