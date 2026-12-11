// Function: Facility
// Signature: private FactionFacilityState Facility(string faction) { }
// Resolved:  0x0107FA9C (via va)
// Source:    RVA 0x107FA9C, Offset 0x107BA9C, VA 0x107FA9C

Cordon_Domain_FactionFacilityState_o *Cordon.Domain.GameWorld$$Facility(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077479 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.TryGetValue());
    byte_2077479 = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionFacilities) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)faction,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.TryGetValue()) )
  {
    return (Cordon_Domain_FactionFacilityState_o *)value;
  }
  else
  {
    return nullptr;
  }
}

