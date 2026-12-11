// Function: ScienceEscortCurrent
// Signature: private bool ScienceEscortCurrent(MerchantJob j, Player p) { }
// Resolved:  0x010821D8 (via va)
// Source:    RVA 0x10821D8, Offset 0x107E1D8, VA 0x10821D8

bool Cordon.Domain.GameWorld$$ScienceEscortCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *j,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x8
  Cordon_Domain_ScienceState_o *v9; // x8
  Cordon_Domain_ScienceExpedition_o *v10; // x8
  System_Func_long__o *merchantClock; // x9
  __int64 expiresUtc; // x19

  if ( j == nullptr )
    goto LABEL_15;
  if ( !j->fields.scienceEscort )
    return true;
  v6 = this;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Scientist(this, p, (const MethodInfo *)p);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_15;
    science = p->fields.science;
    if ( science == nullptr )
      goto LABEL_15;
    expedition = science->fields.expedition;
    if ( expedition != nullptr && expedition->fields.startedUtc == j->fields.researchStarted )
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            expedition->fields.target,
                                            j->fields.destination,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        v9 = p->fields.science;
        if ( v9 != nullptr )
        {
          v10 = v9->fields.expedition;
          if ( v10 != nullptr )
          {
            merchantClock = v6->fields.merchantClock;
            if ( merchantClock != nullptr )
            {
              expiresUtc = v10->fields.expiresUtc;
              return expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                    merchantClock->fields.method_code,
                                    merchantClock->fields.method);
            }
          }
        }
LABEL_15:
        sub_CB6D80(this);
      }
    }
  }
  return false;
}

