// Function: CancelProductionOrder
// Signature: private void CancelProductionOrder(ProductionOrder o) { }
// Resolved:  0x010973D8 (via va)
// Source:    RVA 0x10973D8, Offset 0x10933D8, VA 0x10973D8

void Cordon.Domain.GameWorld$$CancelProductionOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  __int64 v5; // x1
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *v11; // x0
  const MethodInfo *v12; // x3

  v4 = this;
  if ( (byte_2077298 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_11940);
    sub_CB6B1C(&StringLiteral_7129);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14416);
    byte_2077298 = 1;
  }
  if ( o == nullptr )
    sub_CB6D80(this);
  v5 = StringLiteral_7129;
  o->fields.status = (System_String_o *)StringLiteral_7129;
  sub_CB6AC8(&o->fields.status, v5);
  Cordon.Domain.GameWorld$$SettleProductionCancel(v4, o, v6);
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.customer, v7);
  Cordon.Domain.GameWorld$$ProductionNotice(
    (Cordon_Domain_GameWorld_o *)Player,
    Player,
    (System_String_o *)StringLiteral_14416,
    v9);
  v11 = Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.technician, v10);
  Cordon.Domain.GameWorld$$ProductionNotice(
    (Cordon_Domain_GameWorld_o *)v11,
    v11,
    (System_String_o *)StringLiteral_11940,
    v12);
}

