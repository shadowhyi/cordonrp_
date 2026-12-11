// Function: ResearchPrice
// Signature: private int ResearchPrice(bool experiment) { }
// Resolved:  0x01087D94 (via va)
// Source:    RVA 0x1087D94, Offset 0x1083D94, VA 0x1087D94

int32_t Cordon.Domain.GameWorld$$ResearchPrice(
        Cordon_Domain_GameWorld_o *this,
        bool experiment,
        const MethodInfo *method)
{
  if ( experiment )
    return 500;
  else
    return 250;
}

