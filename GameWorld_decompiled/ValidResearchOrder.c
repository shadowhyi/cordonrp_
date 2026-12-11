// Function: ValidResearchOrder
// Signature: private bool ValidResearchOrder(TradeResearchOrder o) { }
// Resolved:  0x01088074 (via va)
// Source:    RVA 0x1088074, Offset 0x1084074, VA 0x1088074

bool Cordon.Domain.GameWorld$$ValidResearchOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeResearchOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  bool result; // w0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_Player_o *v7; // x21
  int64_t expiresUtc; // x22
  bool v9; // cc
  const MethodInfo *v10; // x3
  System_String_o *v11; // x0
  const MethodInfo *v12; // x6
  const MethodInfo *v13; // x2
  Cordon_Domain_Stack_o *f; // [xsp+8h] [xbp-38h] BYREF
  Cordon_Domain_Stack_o *s; // [xsp+18h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077209 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_2077209 = 1;
  }
  s = nullptr;
  f = nullptr;
  if ( o == nullptr )
    goto LABEL_16;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.buyer, method);
  if ( o->fields.returning )
    return false;
  merchantClock = v4->fields.merchantClock;
  if ( merchantClock == nullptr )
LABEL_16:
    sub_CB6D80(this);
  v7 = (Cordon_Domain_Player_o *)this;
  expiresUtc = o->fields.expiresUtc;
  v9 = expiresUtc <= ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                       merchantClock->fields.method_code,
                       merchantClock->fields.method);
  result = false;
  if ( !v9 && v7 != nullptr )
  {
    if ( v7->fields.health <= 0.0 )
      return false;
    v11 = Cordon.Domain.GameWorld$$Relation(v4, v7->fields.faction, (System_String_o *)StringLiteral_9566, v10);
    if ( !System.String$$op_Inequality(v11, (System_String_o *)StringLiteral_10412, nullptr) )
      return false;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ResearchTradeItems(
                                          v4,
                                          v7,
                                          o->fields.artifact,
                                          o->fields.flash,
                                          &s,
                                          &f,
                                          v12);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    if ( s != nullptr )
    {
      if ( System.String$$op_Equality(s->fields.itemId, o->fields.itemId, nullptr) )
        return Cordon.Domain.GameWorld$$ArtifactCharges(v4, s, v13) == o->fields.charges;
      return false;
    }
    goto LABEL_16;
  }
  return result;
}

