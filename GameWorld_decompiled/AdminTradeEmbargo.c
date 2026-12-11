// Function: AdminTradeEmbargo
// Signature: private Result AdminTradeEmbargo(Player p, AdminCommand c) { }
// Resolved:  0x010C0238 (via va)
// Source:    RVA 0x10C0238, Offset 0x10BC238, VA 0x10C0238

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminTradeEmbargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  unsigned int count; // w8
  System_Func_long__o *merchantClock; // x8
  __int64 v9; // x21
  int64_t *p_scienceEmbargoUntil; // x8

  v6 = this;
  if ( (byte_2077412 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_15292);
    sub_CB6B1C(&StringLiteral_7729);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_15401);
    byte_2077412 = 1;
  }
  if ( c == nullptr )
    goto LABEL_17;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BankProvider(this, c->fields.item, (const MethodInfo *)c);
  if ( ((unsigned __int8)this & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7729,
             (System_String_o *)StringLiteral_15401,
             nullptr);
  count = c->fields.count;
  if ( count >= 0x49 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7729,
             (System_String_o *)StringLiteral_15401,
             nullptr);
  if ( count != 0 )
  {
    merchantClock = v6->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_17;
    v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method)
       + 3600LL * c->fields.count;
  }
  else
  {
    v9 = 0;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.item,
                                        (System_String_o *)StringLiteral_10155,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    if ( p != nullptr )
    {
      p_scienceEmbargoUntil = &p->fields.scienceEmbargoUntil;
      goto LABEL_16;
    }
LABEL_17:
    sub_CB6D80(this);
  }
  if ( p == nullptr )
    goto LABEL_17;
  p_scienceEmbargoUntil = &p->fields.merchantEmbargoUntil;
LABEL_16:
  *p_scienceEmbargoUntil = v9;
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15292, nullptr);
}

