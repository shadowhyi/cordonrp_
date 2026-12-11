// Function: TreatyPair
// Signature: private static bool TreatyPair(Treaty t, string a, string b) { }
// Resolved:  0x010A3B4C (via va)
// Source:    RVA 0x10A3B4C, Offset 0x109FB4C, VA 0x10A3B4C

bool Cordon.Domain.GameWorld$$TreatyPair(
        Cordon_Domain_Treaty_o *t,
        System_String_o *a,
        System_String_o *b,
        const MethodInfo *method)
{
  if ( t == nullptr )
    sub_CB6D80(0);
  if ( System.String$$op_Equality(t->fields.a, a, nullptr) && System.String$$op_Equality(t->fields.b, b, nullptr) )
    return true;
  if ( System.String$$op_Equality(t->fields.a, b, nullptr) )
    return System.String$$op_Equality(t->fields.b, a, nullptr);
  return false;
}

