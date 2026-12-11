// Function: BlockedScienceExportView
// Signature: private ItemView BlockedScienceExportView(Stack s, Player p, string reason) { }
// Resolved:  0x0106CE04 (via va)
// Source:    RVA 0x106CE04, Offset 0x1068E04, VA 0x106CE04

Cordon_Domain_ItemView_o *Cordon.Domain.GameWorld$$BlockedScienceExportView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        Cordon_Domain_Player_o *p,
        System_String_o *reason,
        const MethodInfo *method)
{
  Cordon_Domain_ItemView_o *v6; // x0
  Cordon_Domain_ItemView_o *v7; // x20

  v6 = Cordon.Domain.GameWorld$$Item(this, s, p, (const MethodInfo *)reason);
  if ( v6 == nullptr )
    sub_CB6D80(0);
  v7 = v6;
  v6->fields.sellPrice = 0;
  v6->fields.exportBlockedReason = reason;
  sub_CB6AC8(&v6->fields.exportBlockedReason, reason);
  return v7;
}

