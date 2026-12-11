// Function: FarmLootChance
// Signature: private float FarmLootChance(float original, Nullable<AdaptiveChannel> channel, ItemDef item) { }
// Resolved:  0x0100A0DC (via va)
// Source:    RVA 0x100A0DC, Offset 0x10060DC, VA 0x100A0DC

float Cordon.Domain.GameWorld$$FarmLootChance(
        Cordon_Domain_GameWorld_o *this,
        float original,
        System_Nullable_AdaptiveChannel__o channel,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  bool hasValue; // w21
  Cordon_Domain_GameWorld_o *v8; // x20
  const MethodInfo_15E68BC *v9; // x2
  const MethodInfo *v10; // x2
  int32_t v11; // w20
  long double v12; // q0
  int32_t v13; // w20
  long double v14; // q0
  int v15; // w19
  int32_t v16; // w0
  int32_t v17; // w0
  const MethodInfo *v18; // x2
  System_Nullable_AdaptiveChannel__o v20; // [xsp+8h] [xbp-38h] BYREF
  System_Nullable_T__o v21; // 0:x0.16
  System_Nullable_T__o v22; // 0:x0.16

  hasValue = channel.fields.hasValue;
  v8 = this;
  v20 = channel;
  if ( (byte_2077035 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<AdaptiveChannel>.get_Value());
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_8722);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6685);
    byte_2077035 = 1;
  }
  if ( hasValue )
  {
    if ( item == nullptr )
      sub_CB6D80(this);
    if ( !System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_9281, nullptr) )
    {
      *(_QWORD *)&v21.fields.hasValue = &v20;
      v21.fields.value = (Il2CppObject *)Method$System.Nullable<AdaptiveChannel>.get_Value();
      if ( System.Nullable<Int32Enum>$$get_Value(v21, v9) == 6 && Cordon.Domain.GameWorld$$AdaptiveOn(v8, 6, v10) )
      {
        v11 = Cordon.Domain.GameWorld$$AdaptiveFactor(v8, 6, v10);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v12);
        v13 = System.Math$$Max_27420712(0, 100 - v11, nullptr);
        if ( System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_7958, nullptr)
          || System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_8722, nullptr)
          || System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_6685, nullptr)
          || System.String$$op_Equality(item->fields.id, (System_String_o *)StringLiteral_9570, nullptr) )
        {
          v15 = -1;
        }
        else if ( item->fields.price > 599 )
        {
          v15 = -3;
        }
        else
        {
          v15 = -2;
        }
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v14);
        v16 = System.Math$$Max_27420712(20, v15 * v13 + 100, nullptr);
      }
      else
      {
        v22.fields.value = (Il2CppObject *)Method$System.Nullable<AdaptiveChannel>.get_Value();
        *(_QWORD *)&v22.fields.hasValue = &v20;
        v17 = System.Nullable<Int32Enum>$$get_Value(v22, (const MethodInfo_15E68BC *)v10);
        v16 = Cordon.Domain.GameWorld$$FarmLootPercent(v8, v17, v18);
      }
      return (float)((float)v16 * original) / 100.0;
    }
  }
  return original;
}

