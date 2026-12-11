// Function: ClearPassportCost
// Signature: private void ClearPassportCost(Stack flash) { }
// Resolved:  0x0106C000 (via va)
// Source:    RVA 0x106C000, Offset 0x1068000, VA 0x106C000

void Cordon.Domain.GameWorld$$ClearPassportCost(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *flash,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  long double v6; // q0
  int32_t unitCost; // w20
  Cordon_Domain_SciencePassport_o *sciencePassport; // x8
  int32_t recordingFee; // w21

  if ( (byte_207735F & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207735F = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)flash);
  if ( v5 )
  {
    if ( flash == nullptr )
      sub_CB6D80(v5);
    unitCost = flash->fields.unitCost;
    if ( (unitCost & 0x80000000) == 0 )
    {
      sciencePassport = flash->fields.sciencePassport;
      if ( sciencePassport != nullptr )
      {
        recordingFee = sciencePassport->fields.recordingFee;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v6);
        flash->fields.unitCost = System.Math$$Max_27420712(0, unitCost - recordingFee, nullptr);
      }
    }
  }
}

