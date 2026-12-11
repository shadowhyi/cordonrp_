// Function: ArtifactContractOffer
// Signature: private bool ArtifactContractOffer(Player p, QuestDef q, int quote) { }
// Resolved:  0x0108B2D0 (via va)
// Source:    RVA 0x108B2D0, Offset 0x10872D0, VA 0x108B2D0

bool Cordon.Domain.GameWorld$$ArtifactContractOffer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        int32_t quote,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x23
  System_Func_long__o *merchantClock; // x8
  __int64 nextExportUtc; // x22
  const MethodInfo *v13; // x1
  __int64 v14; // x8
  bool result; // w0
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  Cordon_Domain_ObjectiveDef_o *v17; // x8
  int32_t value; // [xsp+Ch] [xbp-34h] BYREF

  v8 = this;
  if ( (byte_2077230 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    byte_2077230 = 1;
  }
  State = v8->fields.State;
  value = 0;
  if ( State == nullptr )
    goto LABEL_20;
  merchantEconomy = State->fields.merchantEconomy;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactContractAudience(v8, p, (const MethodInfo *)q);
  if ( ((unsigned __int8)this & 1) == 0 )
    return false;
  if ( merchantEconomy == nullptr )
    goto LABEL_20;
  if ( merchantEconomy->fields.exportCycle < 1 )
    return false;
  merchantClock = v8->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_20;
  nextExportUtc = merchantEconomy->fields.nextExportUtc;
  v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  result = false;
  if ( quote >= 1 && nextExportUtc > v14 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactContractRemaining(v8, v13);
    if ( (int)this >= quote )
    {
      if ( q != nullptr )
      {
        objectives = q->fields.objectives;
        if ( objectives != nullptr )
        {
          if ( LODWORD(objectives->max_length) == 0 )
            sub_CB6D88(this);
          v17 = objectives->m_Items[0];
          if ( v17 != nullptr )
          {
            this = (Cordon_Domain_GameWorld_o *)merchantEconomy->fields.exportDemand;
            if ( this != nullptr )
            {
              if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                     (Il2CppObject *)v17->fields.target,
                     &value,
                     (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
              {
                return value > 0;
              }
              return false;
            }
          }
        }
      }
LABEL_20:
      sub_CB6D80(this);
    }
    return false;
  }
  return result;
}

