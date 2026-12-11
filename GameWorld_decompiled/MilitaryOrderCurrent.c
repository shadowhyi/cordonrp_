// Function: MilitaryOrderCurrent
// Signature: private bool MilitaryOrderCurrent(MilitaryOrder o, Player p) { }
// Resolved:  0x010A13A8 (via va)
// Source:    RVA 0x10A13A8, Offset 0x109D3A8, VA 0x10A13A8

bool Cordon.Domain.GameWorld$$MilitaryOrderCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MilitaryOrder_o *o,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x19

  v7 = Cordon.Domain.GameWorld$$MilitaryMember(this, p, (const MethodInfo *)p);
  if ( v7 )
  {
    v9 = Cordon.Domain.GameWorld$$MilitaryAssigned((Cordon_Domain_GameWorld_o *)v7, p, o, v8);
    if ( v9 )
    {
      if ( o == nullptr || p == nullptr )
        goto LABEL_11;
      if ( System.String$$op_Equality(o->fields.worker, p->fields.id, nullptr)
        && o->fields.serial == p->fields.teleportSerial )
      {
        v9 = Cordon.Domain.GameWorld$$MilitaryOrderBase(this, o, v10);
        if ( v9 )
        {
          merchantClock = this->fields.merchantClock;
          if ( merchantClock != nullptr )
          {
            expiresUtc = o->fields.expiresUtc;
            return expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                  merchantClock->fields.method_code,
                                  merchantClock->fields.method);
          }
LABEL_11:
          sub_CB6D80(v9);
        }
      }
    }
  }
  return false;
}

