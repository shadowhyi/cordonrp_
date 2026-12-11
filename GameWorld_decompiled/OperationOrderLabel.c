// Function: OperationOrderLabel
// Signature: private string OperationOrderLabel(FactionServiceOrder o) { }
// Resolved:  0x01066B64 (via va)
// Source:    RVA 0x1066B64, Offset 0x1062B64, VA 0x1066B64

System_String_o *Cordon.Domain.GameWorld$$OperationOrderLabel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionServiceOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_ZoneOperation_o *v5; // x0
  Cordon_Domain_ZoneOperation_o *v6; // x20
  __int64 v7; // x19
  System_String_o *v8; // x0
  __int64 v9; // x1
  float v10; // s0
  __int64 v11; // x1
  float v12; // s0
  __int64 v13; // x1

  if ( (byte_2077103 & 1) == 0 )
  {
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_381);
    sub_CB6B1C(&StringLiteral_1263);
    sub_CB6B1C(&StringLiteral_387);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1317);
    byte_2077103 = 1;
  }
  if ( o == nullptr )
    return (System_String_o *)StringLiteral_1;
  v5 = Cordon.Domain.GameWorld$$Operation(this, o->fields.operationId, method);
  if ( v5 == nullptr )
    return (System_String_o *)StringLiteral_1;
  v6 = v5;
  v7 = sub_CB6BC4(`string[]_TypeInfo`, 6);
  v8 = Cordon.Domain.ZoneOperationRules$$Title(v6->fields.kind, nullptr);
  if ( v7 == 0 )
    sub_CB6D80(v8);
  if ( *(_DWORD *)(v7 + 24) != 0 )
  {
    *(_QWORD *)(v7 + 32) = v8;
    sub_CB6AC8(v7 + 32, v8);
    if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFE) != 0 )
    {
      v9 = StringLiteral_381;
      *(_QWORD *)(v7 + 40) = StringLiteral_381;
      LODWORD(v10) = sub_CB6AC8(v7 + 40, v9).n128_u32[0];
      v8 = System.Single$$ToString_27491316(
             v10,
             (System_String_o *)&v6->fields.position,
             (const MethodInfo *)StringLiteral_1317);
      if ( *(_DWORD *)(v7 + 24) > 2u )
      {
        *(_QWORD *)(v7 + 48) = v8;
        sub_CB6AC8(v7 + 48, v8);
        if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFC) != 0 )
        {
          v11 = StringLiteral_1263;
          *(_QWORD *)(v7 + 56) = StringLiteral_1263;
          LODWORD(v12) = sub_CB6AC8(v7 + 56, v11).n128_u32[0];
          v8 = System.Single$$ToString_27491316(
                 v12,
                 (System_String_o *)&v6->fields.position.fields.z,
                 (const MethodInfo *)StringLiteral_1317);
          if ( *(_DWORD *)(v7 + 24) > 4u )
          {
            *(_QWORD *)(v7 + 64) = v8;
            sub_CB6AC8(v7 + 64, v8);
            if ( *(_DWORD *)(v7 + 24) > 5u )
            {
              v13 = StringLiteral_387;
              *(_QWORD *)(v7 + 72) = StringLiteral_387;
              sub_CB6AC8(v7 + 72, v13);
              return System.String$$Concat_26014064((System_String_array *)v7, nullptr);
            }
          }
        }
      }
    }
  }
  sub_CB6D88(v8);
}

