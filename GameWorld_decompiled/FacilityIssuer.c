// Function: FacilityIssuer
// Signature: private GameWorld.QuestIssuer FacilityIssuer(Player p, FactionBase b) { }
// Resolved:  0x0108D68C (via va)
// Source:    RVA 0x108D68C, Offset 0x108968C, VA 0x108D68C

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$FacilityIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x22
  Cordon_Domain_FactionFacilityState_o *v7; // x23
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x3
  __int64 v10; // x20
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  Cordon_Domain_BaseFixtureView_o *v13; // x21
  System_String_o *faction; // x1
  long double v15; // q0
  System_String_o *v16; // x19
  System_String_o *v17; // x0
  Cordon_Domain_Point_o access; // x8

  v6 = this;
  if ( (byte_2077485 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7852);
    byte_2077485 = 1;
  }
  if ( p == nullptr )
    goto LABEL_16;
  v7 = Cordon.Domain.GameWorld$$Facility(v6, p->fields.faction, (const MethodInfo *)b);
  v10 = 0;
  if ( Cordon.Domain.GameWorld$$get_FacilitiesEnabled(v6, v8) && v7 != nullptr )
  {
    if ( v7->fields.condition == 0 )
      return nullptr;
    v11 = Cordon.Domain.GameWorld$$FacilityNear(v6, p, b, v9);
    if ( !v11 )
      return nullptr;
    v13 = Cordon.Domain.GameWorld$$FacilityFixture((Cordon_Domain_GameWorld_o *)v11, b, v12);
    v10 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v10, nullptr);
    if ( b != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$Concat(
                                            (System_String_o *)StringLiteral_7852,
                                            b->fields.id,
                                            nullptr);
      if ( v10 != 0 )
      {
        *(_QWORD *)(v10 + 16) = this;
        sub_CB6AC8(v10 + 16, this);
        faction = b->fields.faction;
        *(_QWORD *)(v10 + 32) = faction;
        *(__n128 *)&v15 = sub_CB6AC8(v10 + 32, faction);
        v16 = b->fields.faction;
        if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        v17 = Cordon.Domain.FactionInfrastructureRules$$Name(v16, nullptr);
        *(_QWORD *)(v10 + 24) = v17;
        sub_CB6AC8(v10 + 24, v17);
        if ( v13 != nullptr )
        {
          access = v13->fields.access;
          *(_WORD *)(v10 + 48) = 257;
          *(Cordon_Domain_Point_o *)(v10 + 40) = access;
          return (Cordon_Domain_GameWorld_QuestIssuer_o *)v10;
        }
      }
    }
LABEL_16:
    sub_CB6D80(this);
  }
  return (Cordon_Domain_GameWorld_QuestIssuer_o *)v10;
}

