// Function: PermanentMerchantSupply
// Signature: private static bool PermanentMerchantSupply(ItemDef d) { }
// Resolved:  0x01081E28 (via va)
// Source:    RVA 0x1081E28, Offset 0x107DE28, VA 0x1081E28

bool Cordon.Domain.GameWorld$$PermanentMerchantSupply(Cordon_Domain_ItemDef_o *d, const MethodInfo *method)
{
  Cordon_Domain_ItemDef_o *v2; // x19

  v2 = d;
  if ( (byte_20771C3 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_8722);
    d = (Cordon_Domain_ItemDef_o *)sub_CB6B1C(&StringLiteral_6685);
    byte_20771C3 = 1;
  }
  if ( v2 == nullptr )
    sub_CB6D80(d);
  return System.String$$op_Equality(v2->fields.kind, (System_String_o *)StringLiteral_6685, nullptr)
      || System.String$$op_Equality(v2->fields.kind, (System_String_o *)StringLiteral_8722, nullptr)
      || System.String$$op_Equality(v2->fields.kind, (System_String_o *)StringLiteral_7958, nullptr)
      || System.String$$op_Equality(v2->fields.id, (System_String_o *)StringLiteral_10424, nullptr);
}

