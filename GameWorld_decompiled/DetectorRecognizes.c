// Function: DetectorRecognizes
// Signature: private bool DetectorRecognizes(Player p, string item) { }
// Resolved:  0x01057A54 (via va)
// Source:    RVA 0x1057A54, Offset 0x1053A54, VA 0x1057A54

bool Cordon.Domain.GameWorld$$DetectorRecognizes(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *item,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  System_String_o *v8; // x20
  long double v9; // q0

  if ( (byte_20773D8 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    byte_20773D8 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p) )
    return true;
  v8 = Cordon.Domain.GameWorld$$ActiveDetectorId(this, p, v7);
  if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  return Cordon.Domain.OriginalDetectorRules$$Recognizes(v8, item, nullptr);
}

