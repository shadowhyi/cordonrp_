// Function: InitializeExportSchedule
// Signature: private void InitializeExportSchedule() { }
// Resolved:  0x01068C24 (via va)
// Source:    RVA 0x1068C24, Offset 0x1064C24, VA 0x1068C24

void Cordon.Domain.GameWorld$$InitializeExportSchedule(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x19
  __int64 nextExportUtc; // x20

  v3 = this;
  if ( (byte_207711A & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207711A = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr || (merchantEconomy = State->fields.merchantEconomy) == nullptr )
    sub_CB6D80(this);
  if ( merchantEconomy->fields.exportScheduleVersion == 0 )
  {
    if ( merchantEconomy->fields.exportRulesVersion == 2 && merchantEconomy->fields.exportCycle >= 1 )
    {
      nextExportUtc = merchantEconomy->fields.nextExportUtc;
      if ( nextExportUtc >= 1 )
      {
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v2);
        merchantEconomy->fields.nextExportUtc = System.Math$$Max_27420724(1, nextExportUtc - 216000, nullptr);
      }
    }
    merchantEconomy->fields.exportScheduleVersion = 1;
  }
}

