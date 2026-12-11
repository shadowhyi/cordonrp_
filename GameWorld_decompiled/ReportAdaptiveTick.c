// Function: ReportAdaptiveTick
// Signature: public void ReportAdaptiveTick(double milliseconds) { }
// Resolved:  0x0104CD14 (via va)
// Source:    RVA 0x104CD14, Offset 0x1048D14, VA 0x104CD14

void Cordon.Domain.GameWorld$$ReportAdaptiveTick(
        Cordon_Domain_GameWorld_o *this,
        double milliseconds,
        const MethodInfo *method)
{
  Cordon_Domain_Ecology_AdaptiveLoadMonitor_o *adaptiveLoadMonitor; // x0

  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, method) && !this->fields._TesterMode_k__BackingField )
  {
    adaptiveLoadMonitor = this->fields._adaptiveLoadMonitor;
    if ( adaptiveLoadMonitor == nullptr )
      sub_CB6D80(0);
    Cordon.Domain.Ecology.AdaptiveLoadMonitor$$Report(adaptiveLoadMonitor, milliseconds, nullptr);
  }
}

