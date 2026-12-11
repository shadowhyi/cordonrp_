// Function: ArtifactContractAudience
// Signature: private bool ArtifactContractAudience(Player p) { }
// Resolved:  0x0108A468 (via va)
// Source:    RVA 0x108A468, Offset 0x1086468, VA 0x108A468

bool Cordon.Domain.GameWorld$$ArtifactContractAudience(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v8; // x1
  long double v9; // q0
  System_String_o *faction; // x21
  const MethodInfo *v11; // x5
  const MethodInfo *v12; // x5

  if ( (byte_2077228 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9520);
    sub_CB6B1C(&StringLiteral_9897);
    byte_2077228 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_ArtifactContractsEnabled(this, (const MethodInfo *)p);
  if ( !v5 )
    return false;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v5, p, v6);
  if ( !IsMerchantHuman )
    return false;
  if ( p == nullptr )
    sub_CB6D80(IsMerchantHuman);
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  return !Cordon.Domain.GameWorld$$CommercialFaction(faction, v8)
      && Cordon.Domain.GameWorld$$QuestAudience(
           this,
           p,
           (System_String_o *)StringLiteral_9566,
           (System_String_o *)StringLiteral_9520,
           false,
           v11)
      && Cordon.Domain.GameWorld$$QuestAudience(
           this,
           p,
           (System_String_o *)StringLiteral_10155,
           (System_String_o *)StringLiteral_9897,
           false,
           v12);
}

