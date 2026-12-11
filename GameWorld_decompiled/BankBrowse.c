// Function: BankBrowse
// Signature: private Result BankBrowse(Player p) { }
// Resolved:  0x00FDADE8 (via va)
// Source:    RVA 0xFDADE8, Offset 0xFD6DE8, VA 0xFDADE8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BankBrowse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__double__o *bankBrowsers; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20771A8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&StringLiteral_14605);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_14604);
    byte_20771A8 = 1;
  }
  bankBrowsers = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$BankRegistryAuthorized(
                                                                              this,
                                                                              p,
                                                                              method);
  if ( ((unsigned __int8)bankBrowsers & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_14604,
             nullptr);
  if ( p == nullptr || (State = this->fields.State) == nullptr || (bankBrowsers = this->fields.bankBrowsers) == nullptr )
    sub_CB6D80(bankBrowsers);
  System.Collections.Generic.Dictionary<object, double>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)bankBrowsers,
    (Il2CppObject *)p->fields.id,
    State->fields.time + 120.0,
    (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14605, nullptr);
}

