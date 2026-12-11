// Function: MerchantContractActive
// Signature: private bool MerchantContractActive(Player p) { }
// Resolved:  0x01083434 (via va)
// Source:    RVA 0x1083434, Offset 0x107F434, VA 0x1083434

bool Cordon.Domain.GameWorld$$MerchantContractActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass964_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x19
  System_Func_TSource__bool__o *v10; // x20

  if ( (byte_20771D7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass964_0.<MerchantContractActive>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass964_0_TypeInfo`);
    byte_20771D7 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass964_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass964_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass964_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_9;
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields, p);
  if ( v5->fields.p != nullptr )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      if ( merchantEconomy != nullptr )
      {
        jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
        v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v10,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass964_0.<MerchantContractActive>b__0()`,
          0);
        return System.Linq.Enumerable$$Any<object>_19928772(
                 jobs,
                 v10,
                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
      }
    }
LABEL_9:
    sub_CB6D80(v6);
  }
  return false;
}

