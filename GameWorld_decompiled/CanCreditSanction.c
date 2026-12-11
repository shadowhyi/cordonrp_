// Function: CanCreditSanction
// Signature: private bool CanCreditSanction(string faction, int extra) { }
// Resolved:  0x0107CB40 (via va)
// Source:    RVA 0x107CB40, Offset 0x1078B40, VA 0x107CB40

bool Cordon.Domain.GameWorld$$CanCreditSanction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        int32_t extra,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8

  v6 = this;
  if ( (byte_207721D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    byte_207721D = 1;
  }
  if ( extra == 0 )
    return true;
  if ( extra < 1 )
    return false;
  State = v6->fields.State;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.treasuries) == nullptr )
    sub_CB6D80(this);
  return System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
           (Il2CppObject *)faction,
           (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
}

