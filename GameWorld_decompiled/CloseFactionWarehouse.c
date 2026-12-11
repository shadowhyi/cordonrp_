// Function: CloseFactionWarehouse
// Signature: private Result CloseFactionWarehouse(Player p) { }
// Resolved:  0x00FB83B0 (via va)
// Source:    RVA 0xFB83B0, Offset 0xFB43B0, VA 0xFB83B0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CloseFactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20

  v4 = this;
  if ( (byte_20772B7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20772B7 = 1;
  }
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)v4->fields.openedWarehouses) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, object>$$Remove(
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
}

