// Function: CreditHuntLoot
// Signature: private void CreditHuntLoot(Point at, ItemDef item, int count) { }
// Resolved:  0x0105C5E8 (via va)
// Source:    RVA 0x105C5E8, Offset 0x10585E8, VA 0x105C5E8

void Cordon.Domain.GameWorld$$CreditHuntLoot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        Cordon_Domain_ItemDef_o *item,
        int32_t count,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_String_o *id; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t v12; // x0
  const MethodInfo *v13; // x2
  Cordon_Domain_HuntWindow_o *v14; // x0
  long double v15; // q0
  Cordon_Domain_HuntWindow_o *v16; // x21
  __int64 parts; // x22
  int32_t v18; // w0
  int32_t price; // w1
  int64_t lootValue; // x22
  int32_t v21; // w0
  Cordon_Domain_Point_o v22; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770B8 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8885);
    byte_20770B8 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)item)
    && !this->fields._TesterMode_k__BackingField
    && item != nullptr
    && count >= 1 )
  {
    id = item->fields.id;
    if ( id == nullptr )
      goto LABEL_15;
    id = (System_String_o *)System.String$$StartsWith_26007228(id, (System_String_o *)StringLiteral_8885, 4, nullptr);
    if ( ((unsigned __int8)id & 1) == 0 )
      return;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
LABEL_15:
      sub_CB6D80(id);
    v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    v22.fields.x = x;
    v22.fields.z = z;
    v14 = Cordon.Domain.GameWorld$$HuntWindowAt(this, v22, v12, v13);
    if ( v14 != nullptr )
    {
      v16 = v14;
      parts = v14->fields.parts;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      v18 = System.Math$$Min_27420956(100000, parts + (unsigned int)count, nullptr);
      price = item->fields.price;
      lootValue = v16->fields.lootValue;
      v16->fields.parts = v18;
      v21 = System.Math$$Max_27420712(0, price, nullptr);
      v16->fields.lootValue = System.Math$$Min_27420956(
                                100000000,
                                lootValue + v21 * (unsigned __int64)(unsigned int)count,
                                nullptr);
    }
  }
}

