// Function: FacilityCompletedCareer
// Signature: private void FacilityCompletedCareer(Player p, QuestDef q, GameWorld.QuestIssuer issuer) { }
// Resolved:  0x010A3764 (via va)
// Source:    RVA 0x10A3764, Offset 0x109F764, VA 0x10A3764

void Cordon.Domain.GameWorld$$FacilityCompletedCareer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_GameWorld_QuestIssuer_o *issuer,
        const MethodInfo *method)
{
  long double v5; // q0
  bool v10; // w0
  int64_t id; // x0
  const MethodInfo *v12; // x2
  Cordon_Domain_FactionBase_o *v13; // x24
  const MethodInfo *v14; // x2
  Cordon_Domain_FactionFacilityState_o *v15; // x0
  Cordon_Domain_FactionFacilityState_o *v16; // x22
  System_String_o *v17; // x23
  System_String_o *v18; // x1
  System_String_o *v19; // x0
  const MethodInfo *v20; // x3
  long double v21; // q0
  int64_t operations; // x23
  const MethodInfo *v23; // x4
  int32_t condition; // w23
  long double v25; // q0
  float v26; // s8
  int32_t v27; // w0

  if ( (byte_2077486 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7852);
    byte_2077486 = 1;
  }
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v10 = Cordon.Domain.FactionCareerRules$$Is(q, nullptr);
  if ( issuer != nullptr && v10 )
  {
    id = (int64_t)issuer->fields.id;
    if ( id == 0 )
      goto LABEL_24;
    id = System.String$$StartsWith_26007228((System_String_o *)id, (System_String_o *)StringLiteral_7852, 4, nullptr);
    if ( (id & 1) == 0 )
      return;
    if ( p == nullptr )
      goto LABEL_24;
    v13 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v12);
    v15 = Cordon.Domain.GameWorld$$Facility(this, p->fields.faction, v14);
    if ( v15 != nullptr )
    {
      v16 = v15;
      if ( v15->fields.condition >= 1 )
      {
        v17 = issuer->fields.id;
        v18 = v13 != nullptr ? v13->fields.id : nullptr;
        v19 = System.String$$Concat((System_String_o *)StringLiteral_7852, v18, nullptr);
        if ( !System.String$$op_Inequality(v17, v19, nullptr)
          && Cordon.Domain.GameWorld$$FacilityNear(this, p, v13, v20) )
        {
          operations = v16->fields.operations;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v21);
          id = System.Math$$Min_27420956(1000000, operations + 1, nullptr);
          v16->fields.operations = id;
          if ( q != nullptr )
          {
            condition = v16->fields.condition;
            *(float *)&v25 = Cordon.Domain.GameWorld$$SpecRank(this, p, p->fields.faction, q->fields.careerTrack, v23);
            v26 = *(float *)&v25;
            if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v25);
            v27 = Cordon.Domain.FactionInfrastructureRules$$Wear(v26, nullptr);
            v16->fields.condition = System.Math$$Max_27420712(0, condition - v27, nullptr);
            return;
          }
LABEL_24:
          sub_CB6D80(id);
        }
      }
    }
  }
}

