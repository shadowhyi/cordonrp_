// Function: TradeStockPoint
// Signature: private Point TradeStockPoint(string f) { }
// Resolved:  0x01079548 (via va)
// Source:    RVA 0x1079548, Offset 0x1075548, VA 0x1079548

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$TradeStockPoint(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x1
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionBase_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_BaseDecorationView_o *tradeDepot; // x8
  Cordon_Domain_BaseFixtureView_o *v10; // x0
  __int64 v13; // [xsp+0h] [xbp-40h] BYREF
  float v14; // [xsp+8h] [xbp-38h]
  Cordon_Domain_Point_o v15; // 0:kr00_8.8
  System_Nullable_Point__o v16; // 0:x0.12
  Cordon_Domain_Point_o value; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  if ( (byte_2077170 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Nullable<Point>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<Point>..ctor());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&StringLiteral_10155);
    byte_2077170 = 1;
  }
  if ( System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr) )
  {
    v15 = Cordon.Domain.GameWorld$$get_CurrentMerchantDepot(this, v5);
    result.fields.x = v15.fields.x;
    result.fields.z = v15.fields.z;
  }
  else
  {
    v7 = Cordon.Domain.GameWorld$$BaseFor(this, f, v6);
    if ( v7 != nullptr
      && (tradeDepot = v7->fields.tradeDepot) != nullptr
      && (*(_QWORD *)&v16.fields.hasValue = &v13,
          value = tradeDepot->fields.position,
          v14 = 0.0,
          LODWORD(v16.fields.value.fields.z) = Method$System.Nullable<Point>..ctor(),
          v13 = 0,
          System.Nullable<Point>$$.ctor(v16, value, (const MethodInfo_15E7480 *)v8),
          (_BYTE)v13 != 0) )
    {
      result.fields.x = *((float *)&v13 + 1);
      result.fields.z = v14;
    }
    else
    {
      v10 = Cordon.Domain.GameWorld$$TradeCounter(this, f, v8);
      if ( v10 != nullptr )
      {
        result.fields.x = v10->fields.access.fields.x;
        result.fields.z = v10->fields.access.fields.z;
      }
      else
      {
        result.fields.x = 0.0;
        result.fields.z = 0.0;
      }
    }
  }
  return result;
}

