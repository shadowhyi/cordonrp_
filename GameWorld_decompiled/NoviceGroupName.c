// Function: NoviceGroupName
// Signature: private string NoviceGroupName(NoviceSquad g) { }
// Resolved:  0x010A1E94 (via va)
// Source:    RVA 0x10A1E94, Offset 0x109DE94, VA 0x10A1E94

System_String_o *Cordon.Domain.GameWorld$$NoviceGroupName(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NoviceSquad_o *g,
        const MethodInfo *method)
{
  System_String_o *v4; // x0

  if ( (byte_2077306 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13667);
    byte_2077306 = 1;
  }
  if ( g == nullptr || (this = (Cordon_Domain_GameWorld_o *)g->fields.id) == nullptr )
    sub_CB6D80(this);
  v4 = System.String$$TrimStart((System_String_o *)this, 0x77u, nullptr);
  return System.String$$Concat((System_String_o *)StringLiteral_13667, v4, nullptr);
}

