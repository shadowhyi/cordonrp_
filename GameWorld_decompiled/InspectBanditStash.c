// Function: InspectBanditStash
// Signature: private Result InspectBanditStash(Player p, string id) { }
// Resolved:  0x00FF54A0 (via va)
// Source:    RVA 0xFF54A0, Offset 0xFF14A0, VA 0xFF54A0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$InspectBanditStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_Container_o *v7; // x0
  Cordon_Domain_Container_o *v8; // x22
  const MethodInfo *v9; // x3
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x4
  Cordon_Domain_GameWorld_o *v12; // x0
  const MethodInfo *v13; // x4
  const MethodInfo *v14; // x4

  if ( (byte_2077428 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_14530);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_14022);
    sub_CB6B1C(&StringLiteral_7181);
    sub_CB6B1C(&StringLiteral_12720);
    sub_CB6B1C(&StringLiteral_7111);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077428 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$BanditTarget(this, p, (const MethodInfo *)id);
  if ( v7 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9310,
             (System_String_o *)StringLiteral_14022,
             nullptr);
  v8 = v7;
  if ( System.String$$op_Inequality(v7->fields.id, id, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9310,
             (System_String_o *)StringLiteral_14022,
             nullptr);
  v10 = Cordon.Domain.GameWorld$$BanditStashNear(this, p, v8, v9);
  if ( !v10 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9310,
             (System_String_o *)StringLiteral_14022,
             nullptr);
  if ( p == nullptr )
    sub_CB6D80(v10);
  p->fields.banditStashExpiresUtc = 0;
  Cordon.Domain.GameWorld$$CreditCareerService(
    this,
    p,
    (System_String_o *)StringLiteral_7181,
    (System_String_o *)StringLiteral_1,
    v11);
  Cordon.Domain.GameWorld$$AwardXp(v12, p, 60, (System_String_o *)StringLiteral_14530, v13);
  Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, (System_String_o *)StringLiteral_7111, 12, v14);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12720, nullptr);
}

