// Function: Expansion
// Signature: private int Expansion(string faction) { }
// Resolved:  0x0108F084 (via va)
// Source:    RVA 0x108F084, Offset 0x108B084, VA 0x108F084

int32_t Cordon.Domain.GameWorld$$Expansion(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int32_t value; // [xsp+Ch] [xbp-24h] BYREF

  v4 = this;
  if ( (byte_207724F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    byte_207724F = 1;
  }
  State = v4->fields.State;
  value = 0;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionExpansions) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)faction,
         &value,
         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
  {
    return value;
  }
  else
  {
    return 0;
  }
}

