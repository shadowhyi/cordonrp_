// Function: IssueReach
// Signature: private bool IssueReach(Player p, Player receiver) { }
// Resolved:  0x01089D9C (via va)
// Source:    RVA 0x1089D9C, Offset 0x1085D9C, VA 0x1089D9C

bool Cordon.Domain.GameWorld$$IssueReach(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *receiver,
        const MethodInfo *method)
{
  char v5; // w8
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_Func_Player__bool__o *v15; // x8

  if ( p != nullptr )
  {
    v5 = 0;
    if ( receiver != nullptr && p != receiver )
    {
      if ( !System.String$$op_Equality(p->fields.faction, receiver->fields.faction, nullptr)
        || !Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v8)
        || !Cordon.Domain.GameWorld$$Present(this, p, v9)
        || !Cordon.Domain.GameWorld$$Present(this, receiver, v10)
        || p->fields.health <= 0.0
        || receiver->fields.health <= 0.0
        || !Cordon.Domain.GameWorld$$WarehouseReach(this, p, v11)
        || !Cordon.Domain.GameWorld$$WarehouseReach(this, receiver, v12) )
      {
        goto LABEL_14;
      }
      PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
      if ( PreviewPlayerAirborne == nullptr )
        goto LABEL_20;
      if ( (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
              PreviewPlayerAirborne->fields.method_code,
              p,
              PreviewPlayerAirborne->fields.method)
          & 1) != 0 )
      {
LABEL_14:
        v5 = 0;
        return v5 & 1;
      }
      v15 = this->fields.PreviewPlayerAirborne;
      if ( v15 != nullptr )
        v5 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))v15->fields.invoke_impl)(
               v15->fields.method_code,
               receiver,
               v15->fields.method)
           ^ 1;
      else
LABEL_20:
        v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  return v5 & 1;
}

