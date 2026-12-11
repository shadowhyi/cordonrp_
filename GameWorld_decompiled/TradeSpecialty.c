// Function: TradeSpecialty
// Signature: private bool TradeSpecialty(TraderDef t, ItemDef d) { }
// Resolved:  0x01086F08 (via va)
// Source:    RVA 0x1086F08, Offset 0x1082F08, VA 0x1086F08

bool Cordon.Domain.GameWorld$$TradeSpecialty(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  System_String_o *v6; // x20
  _BOOL8 v7; // x0
  Cordon_Domain_ItemDef_Fields *p_kind; // x19
  __int64 *v9; // x8
  System_String_o *kind; // t1

  if ( (byte_2077202 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10102);
    sub_CB6B1C(&StringLiteral_9565);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_8689);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_8721);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_6608);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_8722);
    sub_CB6B1C(&StringLiteral_6685);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8127);
    byte_2077202 = 1;
  }
  v6 = Cordon.Domain.GameWorld$$TradeProfile(this, t, (const MethodInfo *)d);
  v7 = System.String$$op_Equality(v6, (System_String_o *)StringLiteral_8721, nullptr);
  if ( v7 )
  {
    if ( d != nullptr )
    {
      p_kind = (Cordon_Domain_ItemDef_Fields *)&d->fields.kind;
LABEL_6:
      v9 = &StringLiteral_8722;
      return System.String$$op_Equality(p_kind->id, (System_String_o *)*v9, nullptr);
    }
LABEL_26:
    sub_CB6D80(v7);
  }
  v7 = System.String$$op_Equality(v6, (System_String_o *)StringLiteral_9565, nullptr);
  if ( v7 )
  {
    if ( d == nullptr )
      goto LABEL_26;
    if ( !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6798, nullptr)
      && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_8689, nullptr) )
    {
      p_kind = (Cordon_Domain_ItemDef_Fields *)&d->fields.slot;
      v9 = &StringLiteral_7582;
      return System.String$$op_Equality(p_kind->id, (System_String_o *)*v9, nullptr);
    }
  }
  else
  {
    v7 = System.String$$op_Equality(v6, (System_String_o *)StringLiteral_10036, nullptr);
    if ( v7 )
    {
      if ( d == nullptr )
        goto LABEL_26;
      if ( !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10426, nullptr)
        && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6780, nullptr)
        && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_8127, nullptr)
        && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_6608, nullptr)
        && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10102, nullptr) )
      {
        p_kind = &d->fields;
        v9 = &StringLiteral_9570;
        return System.String$$op_Equality(p_kind->id, (System_String_o *)*v9, nullptr);
      }
    }
    else
    {
      if ( d == nullptr )
        goto LABEL_26;
      kind = d->fields.kind;
      p_kind = (Cordon_Domain_ItemDef_Fields *)&d->fields.kind;
      if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7958, nullptr)
        && !System.String$$op_Equality(p_kind->id, (System_String_o *)StringLiteral_6685, nullptr) )
      {
        goto LABEL_6;
      }
    }
  }
  return true;
}

