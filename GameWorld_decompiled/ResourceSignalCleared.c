// Function: ResourceSignalCleared
// Signature: private bool ResourceSignalCleared(ZoneOperation op, long now) { }
// Resolved:  0x01065DA4 (via va)
// Source:    RVA 0x1065DA4, Offset 0x1061DA4, VA 0x1065DA4

bool Cordon.Domain.GameWorld$$ResourceSignalCleared(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ZoneOperation_o *op,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x8
  System_Collections_Generic_Dictionary_object__object__o *stocks; // x20
  Il2CppObject *v13; // [xsp+8h] [xbp-38h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_20770FC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
    sub_CB6B1C(&StringLiteral_9227);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9897);
    byte_20770FC = 1;
  }
  value = nullptr;
  v13 = nullptr;
  if ( op == nullptr )
    goto LABEL_22;
  if ( System.String$$op_Inequality(op->fields.kind, (System_String_o *)StringLiteral_9897, nullptr)
    && System.String$$op_Inequality(op->fields.kind, (System_String_o *)StringLiteral_9227, nullptr) )
  {
    return false;
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FreshResourceCensus(v6, now, v7);
  if ( ((unsigned __int8)this & 1) == 0 )
    return false;
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_22;
  adaptive = State->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_22;
  resourceDemand = adaptive->fields.resourceDemand;
  if ( resourceDemand == nullptr )
    goto LABEL_22;
  stocks = (System_Collections_Generic_Dictionary_object__object__o *)resourceDemand->fields.stocks;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        op->fields.kind,
                                        (System_String_o *)StringLiteral_9227,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    if ( stocks == nullptr )
      goto LABEL_22;
    if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           stocks,
           (Il2CppObject *)op->fields.subject,
           &v13,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue()) )
    {
      this = (Cordon_Domain_GameWorld_o *)v13;
      if ( v13 == nullptr )
        goto LABEL_22;
      return Cordon.Domain.ResourceStock$$get_Retail((Cordon_Domain_ResourceStock_o *)v13, nullptr) > 0;
    }
    return false;
  }
  if ( stocks == nullptr )
    goto LABEL_22;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        stocks,
                                        (Il2CppObject *)op->fields.subject,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( value != nullptr )
      return value[5].klass == nullptr;
LABEL_22:
    sub_CB6D80(this);
  }
  return true;
}

