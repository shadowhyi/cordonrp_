// Function: InitializeSpecialization
// Signature: private void InitializeSpecialization(Player p) { }
// Resolved:  0x00FBED90 (via va)
// Source:    RVA 0xFBED90, Offset 0xFBAD90, VA 0xFBED90

void Cordon.Domain.GameWorld$$InitializeSpecialization(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x20
  Cordon_Domain_FactionSpecializationState_o **p_factionSpecialization; // x19
  Cordon_Domain_FactionSpecializationState_o *v7; // x20
  __int64 v8; // x0
  System_InvalidOperationException_o *v9; // x19
  System_String_o *v10; // x0
  __int64 v11; // x0

  if ( (byte_20772CE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.FactionSpecializationState_TypeInfo);
    byte_20772CE = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  factionSpecialization = p->fields.factionSpecialization;
  if ( factionSpecialization == nullptr )
  {
    p_factionSpecialization = &p->fields.factionSpecialization;
    v7 = (Cordon_Domain_FactionSpecializationState_o *)sub_CB6D70(Cordon.Domain.FactionSpecializationState_TypeInfo);
    Cordon.Domain.FactionSpecializationState$$.ctor(v7, nullptr);
    *p_factionSpecialization = v7;
    *(__n128 *)&v3 = sub_CB6AC8(p_factionSpecialization, v7);
    factionSpecialization = *p_factionSpecialization;
  }
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  if ( !Cordon.Domain.FactionSpecializationRules$$Valid(factionSpecialization, nullptr) )
  {
    v8 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v9 = (System_InvalidOperationException_o *)sub_CB6D70(v8);
    v10 = (System_String_o *)sub_CB6B30(&StringLiteral_3461);
    System.InvalidOperationException$$.ctor_27416484(v9, v10, nullptr);
    v11 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeSpecialization());
    sub_CB6C44(v9, v11);
  }
}

