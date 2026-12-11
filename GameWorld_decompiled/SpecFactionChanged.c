// Function: SpecFactionChanged
// Signature: private void SpecFactionChanged(Player p) { }
// Resolved:  0x01099F88 (via va)
// Source:    RVA 0x1099F88, Offset 0x1095F88, VA 0x1099F88

void Cordon.Domain.GameWorld$$SpecFactionChanged(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  int64_t v5; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x22
  int64_t v8; // x21
  long double v9; // q0
  const MethodInfo *v10; // x3

  if ( (byte_20772D0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20772D0 = 1;
  }
  if ( this->fields.FactionSpecializationsEnabled )
  {
    v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
    if ( (v5 & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_12;
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_12;
      factionSpecialization = p->fields.factionSpecialization;
      v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      v5 = System.Math$$Max_27420724(0, v8, nullptr);
      if ( factionSpecialization == nullptr )
LABEL_12:
        sub_CB6D80(v5);
      factionSpecialization->fields.activeAfterUtc = v5 + 86400;
      Cordon.Domain.GameWorld$$RefreshSpecializationCarry(this, p, true, v10);
    }
  }
}

