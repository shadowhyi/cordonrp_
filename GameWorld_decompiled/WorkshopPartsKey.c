// Function: WorkshopPartsKey
// Signature: private string WorkshopPartsKey(string faction, string id) { }
// Resolved:  0x010A8BE8 (via va)
// Source:    RVA 0x10A8BE8, Offset 0x10A4BE8, VA 0x10A8BE8

System_String_o *Cordon.Domain.GameWorld$$WorkshopPartsKey(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *id,
        const MethodInfo *method)
{
  if ( (byte_2077375 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1571);
    byte_2077375 = 1;
  }
  return System.String$$Concat_26013608(faction, (System_String_o *)StringLiteral_1571, id, nullptr);
}

