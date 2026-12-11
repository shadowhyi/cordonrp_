// Function: CanSplitDeathStack
// Signature: private static bool CanSplitDeathStack(Stack s) { }
// Resolved:  0x00FB27C4 (via va)
// Source:    RVA 0xFB27C4, Offset 0xFAE7C4, VA 0xFB27C4

bool Cordon.Domain.GameWorld$$CanSplitDeathStack(Cordon_Domain_Stack_o *s, const MethodInfo *method)
{
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  System_String_array *flashEntries; // x8
  System_String_array *armorUpgrades; // x8

  if ( s == nullptr )
    sub_CB6D80(0);
  return s->fields.loaded == 0
      && s->fields.artifactCharges < 0
      && s->fields.sciencePassport == nullptr
      && ((scienceEntries = s->fields.scienceEntries) == nullptr || scienceEntries->max_length == 0)
      && ((flashEntries = s->fields.flashEntries) == nullptr || flashEntries->max_length == 0)
      && s->fields.accuracyUpgrade == 0
      && s->fields.handlingUpgrade == 0
      && s->fields.reliabilityUpgrade == 0
      && s->fields.reloadUpgrade == 0
      && s->fields.ballisticUpgrade == 0
      && s->fields.durabilityUpgrade == 0
      && s->fields.anomalyUpgrade == 0
      && ((armorUpgrades = s->fields.armorUpgrades) == nullptr || LODWORD(armorUpgrades->max_length) == 0)
      && !Cordon.Domain.WeaponAddonRules$$HasInstalled(s, nullptr);
}

