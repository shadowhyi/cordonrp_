// Function: ALifeHash
// Signature: private static uint ALifeHash(string id) { }
// Resolved:  0x01053054 (via va)
// Source:    RVA 0x1053054, Offset 0x104F054, VA 0x1053054

uint32_t Cordon.Domain.GameWorld$$ALifeHash(System_String_o *id, const MethodInfo *method)
{
  System_String_o *v2; // x19
  uint32_t v3; // w20
  int32_t v4; // w21
  uint16_t v5; // w0

  v2 = id;
  if ( (byte_2077062 & 1) == 0 )
  {
    id = (System_String_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077062 = 1;
  }
  if ( v2 == nullptr )
    v2 = (System_String_o *)StringLiteral_1;
  if ( v2 == nullptr )
    sub_CB6D80(id);
  v3 = 0x811C9DC5;
  if ( v2->fields._stringLength >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = System.String$$get_Chars(v2, v4++, nullptr);
      v3 = 16777619 * (v3 ^ v5);
    }
    while ( v4 < v2->fields._stringLength );
  }
  return v3;
}

