// Function: SupplyTimeLabel
// Signature: private string SupplyTimeLabel(int hours) { }
// Resolved:  0x01074E5C (via va)
// Source:    RVA 0x1074E5C, Offset 0x1070E5C, VA 0x1074E5C

System_String_o *Cordon.Domain.GameWorld$$SupplyTimeLabel(
        Cordon_Domain_GameWorld_o *this,
        int32_t hours,
        const MethodInfo *method)
{
  System_String_o *v4; // x0
  System_String_o *v5; // x20
  System_String_o *v6; // x0
  System_String_o *v7; // x1
  unsigned int v9; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_207715E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_433);
    sub_CB6B1C(&StringLiteral_610);
    sub_CB6B1C(&StringLiteral_1);
    byte_207715E = 1;
  }
  v9 = 0;
  if ( hours <= 23 )
  {
    v5 = (System_String_o *)StringLiteral_1;
  }
  else
  {
    v9 = hours / 0x18u;
    v4 = System.Int32$$ToString((int32_t)&v9, nullptr);
    v5 = System.String$$Concat(v4, (System_String_o *)StringLiteral_433, nullptr);
  }
  if ( hours % 24 <= 0 )
  {
    v7 = (System_String_o *)StringLiteral_1;
  }
  else
  {
    v9 = hours % 24;
    v6 = System.Int32$$ToString((int32_t)&v9, nullptr);
    v7 = System.String$$Concat(v6, (System_String_o *)StringLiteral_610, nullptr);
  }
  return System.String$$Concat(v5, v7, nullptr);
}

