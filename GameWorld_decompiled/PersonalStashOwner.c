// Function: PersonalStashOwner
// Signature: private static string PersonalStashOwner(Container c) { }
// Resolved:  0x0100F56C (via va)
// Source:    RVA 0x100F56C, Offset 0x100B56C, VA 0x100F56C

System_String_o *Cordon.Domain.GameWorld$$PersonalStashOwner(Cordon_Domain_Container_o *c, const MethodInfo *method)
{
  Cordon_Domain_Container_o *v2; // x19

  v2 = c;
  if ( (byte_207749B & 1) == 0 )
  {
    c = (Cordon_Domain_Container_o *)sub_CB6B1C(&StringLiteral_9142);
    byte_207749B = 1;
  }
  if ( v2 == nullptr || StringLiteral_9142 == nullptr || (c = (Cordon_Domain_Container_o *)v2->fields.source) == nullptr )
    sub_CB6D80(c);
  return System.String$$Substring((System_String_o *)c, *((_DWORD *)StringLiteral_9142 + 4), nullptr);
}

