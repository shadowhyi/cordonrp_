// Function: BanditStashAcceptError
// Signature: private string BanditStashAcceptError(Player p) { }
// Resolved:  0x010C4414 (via va)
// Source:    RVA 0x10C4414, Offset 0x10C0414, VA 0x10C4414

System_String_o *Cordon.Domain.GameWorld$$BanditStashAcceptError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 v10; // x0
  const MethodInfo *v11; // x2
  int64_t v12; // x21
  __int64 *v13; // x8

  if ( (byte_2077425 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_12722);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_11185);
    sub_CB6B1C(&StringLiteral_14903);
    sub_CB6B1C(&StringLiteral_14962);
    sub_CB6B1C(&StringLiteral_13920);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14977);
    byte_2077425 = 1;
  }
  if ( Cordon.Domain.GameWorld$$BanditStashMember(this, p, method) )
  {
    v6 = Cordon.Domain.GameWorld$$Present(this, p, v5);
    if ( v6 )
    {
      if ( p == nullptr )
        goto LABEL_21;
      if ( Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v7) == nullptr )
      {
        v13 = &StringLiteral_14977;
        return (System_String_o *)*v13;
      }
      v6 = Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v8);
      if ( !v6 )
      {
        v13 = (__int64 *)&StringLiteral_11185;
        return (System_String_o *)*v13;
      }
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
LABEL_21:
        sub_CB6D80(v6);
      v10 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      if ( v10 < 1 )
      {
        v13 = &StringLiteral_14846;
      }
      else
      {
        v12 = v10;
        if ( Cordon.Domain.GameWorld$$BanditTarget(this, p, v11) != nullptr )
        {
          v13 = (__int64 *)&StringLiteral_14962;
        }
        else if ( p->fields.banditStashNextUtc <= v12 )
        {
          v13 = &StringLiteral_1;
        }
        else
        {
          v13 = (__int64 *)&StringLiteral_14903;
        }
      }
    }
    else
    {
      v13 = (__int64 *)&StringLiteral_13920;
    }
  }
  else
  {
    v13 = (__int64 *)&StringLiteral_12722;
  }
  return (System_String_o *)*v13;
}

