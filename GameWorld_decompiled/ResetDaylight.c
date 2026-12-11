// Function: ResetDaylight
// Signature: private Result ResetDaylight() { }
// Resolved:  0x0103BEA0 (via va)
// Source:    RVA 0x103BEA0, Offset 0x1037EA0, VA 0x103BEA0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ResetDaylight(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v4; // x0

  v2 = this;
  if ( (byte_2077009 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11308);
    byte_2077009 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  State->fields.daylightManual = false;
  v4 = (System_String_o *)StringLiteral_11308;
  State->fields.daylightOffsetSeconds = 0;
  return Cordon.Domain.Result$$Good(v4, nullptr);
}

