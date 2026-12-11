// Function: CancelFactionService
// Signature: private Result CancelFactionService(Player p, string id) { }
// Resolved:  0x00FF8928 (via va)
// Source:    RVA 0xFF8928, Offset 0xFF4928, VA 0xFF8928

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelFactionService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_FactionServiceOrder_o *v7; // x0
  Cordon_Domain_FactionServiceOrder_o *v8; // x22
  const MethodInfo *v9; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x3
  System_String_o *customer; // x21
  System_String_o *v13; // x0
  const MethodInfo *v14; // x3

  if ( (byte_2077152 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_522);
    sub_CB6B1C(&StringLiteral_9347);
    sub_CB6B1C(&StringLiteral_13606);
    sub_CB6B1C(&StringLiteral_11925);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_9054);
    sub_CB6B1C(&StringLiteral_11918);
    byte_2077152 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$MarketOrder(this, id, (const MethodInfo *)id);
  if ( v7 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_13606,
             nullptr);
  v8 = v7;
  if ( System.String$$op_Equality(v7->fields.status, (System_String_o *)StringLiteral_9347, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_13606,
             nullptr);
  if ( System.String$$op_Equality(v8->fields.status, (System_String_o *)StringLiteral_9054, nullptr) )
  {
    v10 = Cordon.Domain.GameWorld$$MarketManager(this, p, v9);
    if ( v10 )
    {
      if ( p == nullptr )
        goto LABEL_14;
      if ( System.String$$op_Equality(p->fields.faction, v8->fields.customer, nullptr) )
      {
LABEL_12:
        Cordon.Domain.GameWorld$$CloseService(this, v8, true, v11);
        customer = v8->fields.customer;
        v13 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_11918,
                id,
                (System_String_o *)StringLiteral_522,
                nullptr);
        Cordon.Domain.GameWorld$$FactionHistory(this, customer, v13, v14);
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11925, nullptr);
      }
    }
  }
  v10 = System.String$$op_Equality(v8->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
  if ( !v10 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_13606,
             nullptr);
  if ( p == nullptr )
LABEL_14:
    sub_CB6D80(v10);
  if ( System.String$$op_Equality(v8->fields.worker, p->fields.id, nullptr) )
    goto LABEL_12;
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_6868,
           (System_String_o *)StringLiteral_13606,
           nullptr);
}

