// Function: MutantOverride
// Signature: private MutantProfileTuning MutantOverride(string model) { }
// Resolved:  0x00FBD1EC (via va)
// Source:    RVA 0xFBD1EC, Offset 0xFB91EC, VA 0xFBD1EC

Cordon_Domain_MutantProfileTuning_o *Cordon.Domain.GameWorld$$MutantOverride(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *model,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MutantTuningState_o *mutantTuning; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077402 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.TryGetValue());
    byte_2077402 = 1;
  }
  value = nullptr;
  if ( model == nullptr )
    return nullptr;
  State = v4->fields.State;
  if ( State == nullptr
    || (mutantTuning = State->fields.mutantTuning) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)mutantTuning->fields.profiles) == nullptr )
  {
    sub_CB6D80(this);
  }
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)model,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfileTuning>.TryGetValue()) )
  {
    return (Cordon_Domain_MutantProfileTuning_o *)value;
  }
  else
  {
    return nullptr;
  }
}

