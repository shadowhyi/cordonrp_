// Function: get_NpcTradeLimitsEnabled
// Signature: public bool get_NpcTradeLimitsEnabled() { }
// Resolved:  0x00FB761C (via va)
// Source:    RVA 0xFB761C, Offset 0xFB361C, VA 0xFB761C

bool Cordon.Domain.GameWorld$$get_NpcTradeLimitsEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  return !this->fields._TesterMode_k__BackingField || !this->fields._TesterTradeMode_k__BackingField;
}

