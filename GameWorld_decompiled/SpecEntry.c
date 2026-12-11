// Function: SpecEntry
// Signature: private FactionSpecializationEntry SpecEntry(Player p) { }
// Resolved:  0x0109FEBC (via va)
// Source:    RVA 0x109FEBC, Offset 0x109BEBC, VA 0x109FEBC

Cordon_Domain_FactionSpecializationEntry_o *Cordon.Domain.GameWorld$$SpecEntry(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20772C9 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue());
    byte_20772C9 = 1;
  }
  value = nullptr;
  if ( p == nullptr )
    return nullptr;
  State = v4->fields.State;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionSpecializations) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)p->fields.faction,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue()) )
  {
    return (Cordon_Domain_FactionSpecializationEntry_o *)value;
  }
  else
  {
    return nullptr;
  }
}

