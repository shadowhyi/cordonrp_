// Function: CodexText
// Signature: private static string CodexText(CodexDef c) { }
// Resolved:  0x00FB58F0 (via va)
// Source:    RVA 0xFB58F0, Offset 0xFB18F0, VA 0xFB58F0

System_String_o *Cordon.Domain.GameWorld$$CodexText(Cordon_Domain_CodexDef_o *c, const MethodInfo *method)
{
  Cordon_Domain_CodexDef_o *v2; // x19
  System_String_o *id; // x20
  System_String_o **p_text; // x8
  bool v5; // w0

  v2 = c;
  if ( (byte_2076FC4 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9923);
    sub_CB6B1C(&StringLiteral_15072);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_12043);
    sub_CB6B1C(&StringLiteral_14897);
    sub_CB6B1C(&StringLiteral_14895);
    sub_CB6B1C(&StringLiteral_11672);
    sub_CB6B1C(&StringLiteral_7136);
    sub_CB6B1C(&StringLiteral_12494);
    sub_CB6B1C(&StringLiteral_6739);
    sub_CB6B1C(&StringLiteral_9049);
    c = (Cordon_Domain_CodexDef_o *)sub_CB6B1C(&StringLiteral_7601);
    byte_2076FC4 = 1;
  }
  if ( v2 == nullptr )
    sub_CB6D80(c);
  id = v2->fields.id;
  if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_9923, nullptr) )
  {
    p_text = (System_String_o **)&StringLiteral_14895;
  }
  else if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_6739, nullptr) )
  {
    p_text = (System_String_o **)&StringLiteral_11672;
  }
  else if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_7136, nullptr) )
  {
    p_text = (System_String_o **)&StringLiteral_12043;
  }
  else if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_7601, nullptr) )
  {
    p_text = (System_String_o **)&StringLiteral_12494;
  }
  else if ( System.String$$op_Equality(id, (System_String_o *)StringLiteral_7731, nullptr) )
  {
    p_text = (System_String_o **)&StringLiteral_14897;
  }
  else
  {
    v5 = System.String$$op_Equality(id, (System_String_o *)StringLiteral_9049, nullptr);
    p_text = (System_String_o **)&StringLiteral_15072;
    if ( !v5 )
      p_text = &v2->fields.text;
  }
  return *p_text;
}

