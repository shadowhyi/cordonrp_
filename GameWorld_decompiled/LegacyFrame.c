// Function: LegacyFrame
// Signature: private bool LegacyFrame(ProductionOrder o, Stack s) { }
// Resolved:  0x01093EA8 (via va)
// Source:    RVA 0x1093EA8, Offset 0x108FEA8, VA 0x1093EA8

bool Cordon.Domain.GameWorld$$LegacyFrame(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  if ( (byte_2077278 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9220);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7785);
    byte_2077278 = 1;
  }
  if ( o == nullptr )
    goto LABEL_8;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        o->fields.recipe,
                                        (System_String_o *)StringLiteral_7785,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( s != nullptr )
      return System.String$$op_Equality(s->fields.itemId, (System_String_o *)StringLiteral_9220, nullptr);
LABEL_8:
    sub_CB6D80(this);
  }
  return false;
}

