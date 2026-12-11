// Function: QuestLootId
// Signature: private string QuestLootId(QuestDef q, int index) { }
// Resolved:  0x010A4380 (via va)
// Source:    RVA 0x10A4380, Offset 0x10A0380, VA 0x10A4380

System_String_o *Cordon.Domain.GameWorld$$QuestLootId(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestDef_o *q,
        int32_t index,
        const MethodInfo *method)
{
  System_String_o *id; // x19
  System_String_o *v6; // x0
  int32_t v8; // [xsp+Ch] [xbp-24h] BYREF

  v8 = index;
  if ( (byte_2077332 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1571);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9282);
    byte_2077332 = 1;
  }
  if ( q == nullptr )
    sub_CB6D80(this);
  id = q->fields.id;
  v6 = System.Int32$$ToString((int32_t)&v8, nullptr);
  return System.String$$Concat_26013800(
           (System_String_o *)StringLiteral_9282,
           id,
           (System_String_o *)StringLiteral_1571,
           v6,
           nullptr);
}

