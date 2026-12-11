// Function: AuctionBrowse
// Signature: private Result AuctionBrowse(Player p) { }
// Resolved:  0x00FDBB64 (via va)
// Source:    RVA 0xFDBB64, Offset 0xFD7B64, VA 0xFDBB64

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionBrowse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  System_Collections_Generic_Dictionary_string__double__o *IsMerchantHuman; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_207713A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&StringLiteral_10985);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_10986);
    byte_207713A = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v5 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10985,
             nullptr);
  if ( this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10985,
             nullptr);
  IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$IsMerchantHuman(
                                                                                 (Cordon_Domain_GameWorld_o *)v5,
                                                                                 p,
                                                                                 v6);
  if ( ((unsigned __int8)IsMerchantHuman & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_10985,
             nullptr);
  if ( p == nullptr
    || (State = this->fields.State) == nullptr
    || (IsMerchantHuman = this->fields.auctionBrowsers) == nullptr )
  {
    sub_CB6D80(IsMerchantHuman);
  }
  System.Collections.Generic.Dictionary<object, double>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)IsMerchantHuman,
    (Il2CppObject *)p->fields.id,
    State->fields.time + 120.0,
    (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10986, nullptr);
}

