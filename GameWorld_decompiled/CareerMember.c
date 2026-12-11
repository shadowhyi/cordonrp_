// Function: CareerMember
// Signature: private bool CareerMember(Player p, QuestDef q) { }
// Resolved:  0x0108D480 (via va)
// Source:    RVA 0x108D480, Offset 0x1089480, VA 0x108D480

bool Cordon.Domain.GameWorld$$CareerMember(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  long double v4; // q0
  const MethodInfo *v8; // x1
  bool v9; // w8
  bool result; // w0
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2

  if ( (byte_2077241 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    byte_2077241 = 1;
  }
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( !Cordon.Domain.FactionCareerRules$$Is(q, nullptr) )
    return true;
  v9 = Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, v8);
  result = false;
  if ( p != nullptr && v9 )
  {
    if ( q == nullptr )
      sub_CB6D80(0);
    v11 = System.String$$op_Equality(p->fields.faction, q->fields.requiredFaction, nullptr);
    return v11 && Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v11, p, v12);
  }
  return result;
}

