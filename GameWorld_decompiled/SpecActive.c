// Function: SpecActive
// Signature: private bool SpecActive(Player p) { }
// Resolved:  0x0109FF48 (via va)
// Source:    RVA 0x109FF48, Offset 0x109BF48, VA 0x109FF48

bool Cordon.Domain.GameWorld$$SpecActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  bool v5; // w8
  long double v6; // q0
  Cordon_Domain_FactionSpecializationRules_Definition_o *v7; // x0
  System_String_o *faction; // x21
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x8
  System_Func_long__o *merchantClock; // x9
  __int64 activeAfterUtc; // x19

  if ( (byte_20772CC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    byte_20772CC = 1;
  }
  if ( !this->fields.FactionSpecializationsEnabled )
    goto LABEL_12;
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  LOBYTE(v7) = 0;
  if ( p != nullptr && v5 )
  {
    faction = p->fields.faction;
    if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    v7 = Cordon.Domain.FactionSpecializationRules$$Get(faction, nullptr);
    if ( v7 != nullptr )
    {
      factionSpecialization = p->fields.factionSpecialization;
      if ( factionSpecialization != nullptr )
      {
        merchantClock = this->fields.merchantClock;
        if ( merchantClock == nullptr )
          sub_CB6D80(v7);
        activeAfterUtc = factionSpecialization->fields.activeAfterUtc;
        LOBYTE(v7) = activeAfterUtc <= ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                         merchantClock->fields.method_code,
                                         merchantClock->fields.method);
        return (char)v7;
      }
LABEL_12:
      LOBYTE(v7) = 0;
    }
  }
  return (char)v7;
}

