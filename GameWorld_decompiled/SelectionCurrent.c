// Function: SelectionCurrent
// Signature: private bool SelectionCurrent(SelectionOrder o, long now) { }
// Resolved:  0x010AAE38 (via va)
// Source:    RVA 0x10AAE38, Offset 0x10A6E38, VA 0x10AAE38

bool Cordon.Domain.GameWorld$$SelectionCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_SelectionOrder_o *o,
        int64_t now,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  bool v8; // w8
  Cordon_Domain_Player_o *v9; // x0
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x3
  Cordon_Domain_Stack_o *v13; // x21
  const MethodInfo *v14; // x2
  System_String_o *v15; // x0
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  Cordon_Domain_FactionBase_o *id; // x0

  if ( (byte_2077396 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077396 = 1;
  }
  v8 = Cordon.Domain.GameWorld$$get_SelectionEnabled(this, (const MethodInfo *)o);
  LOBYTE(v9) = 0;
  if ( o != nullptr && v8 )
  {
    if ( o->fields.createdUtc > now )
      goto LABEL_11;
    if ( o->fields.expiresUtc <= now )
      goto LABEL_11;
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.buyer, v7);
    if ( !Cordon.Domain.GameWorld$$SelectionCustomer(this, Player, v11) )
      goto LABEL_11;
    v9 = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$SelectionItem(this, Player, o->fields.artifact, v12);
    if ( v9 != nullptr )
    {
      v13 = (Cordon_Domain_Stack_o *)v9;
      if ( System.String$$op_Inequality(v9->fields.name, o->fields.item, nullptr)
        || (v15 = Cordon.Domain.GameWorld$$SaleSignature(this, v13, v14),
            System.String$$op_Inequality(v15, o->fields.signature, nullptr)) )
      {
LABEL_11:
        LOBYTE(v9) = 0;
        return (char)v9;
      }
      if ( System.String$$op_Equality(o->fields.worker, (System_String_o *)StringLiteral_1, nullptr) )
      {
        LOBYTE(v9) = 1;
      }
      else
      {
        v9 = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.worker, v16);
        if ( v9 == nullptr )
          return (char)v9;
        if ( v9->fields.health <= 0.0 || !Cordon.Domain.GameWorld$$SelectionOperator(this, v9, v17) )
          goto LABEL_11;
        id = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_9566, v18);
        if ( id != nullptr )
          id = (Cordon_Domain_FactionBase_o *)id->fields.id;
        LOBYTE(v9) = System.String$$op_Equality((System_String_o *)id, o->fields.baseId, nullptr);
      }
    }
  }
  return (char)v9;
}

