// Function: b__720_0
// Signature: private bool <RefreshNiiExport>b__720_0(ItemDef d) { }
// Resolved:  0x010D2FF4 (via va)
// Source:    RVA 0x10D2FF4, Offset 0x10CEFF4, VA 0x10D2FF4

bool Cordon.Domain.GameWorld$$<RefreshNiiExport>b__720_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2

  v4 = this;
  if ( (byte_20774DC & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6798);
    byte_20774DC = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr)
      && Cordon.Domain.GameWorld$$Exportable(v4, d, v5);
}

