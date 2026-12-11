// Function: InitializeDeathDropSettings
// Signature: private void InitializeDeathDropSettings() { }
// Resolved:  0x00FB1460 (via va)
// Source:    RVA 0xFB1460, Offset 0xFAD460, VA 0xFB1460

void Cordon.Domain.GameWorld$$InitializeDeathDropSettings(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x21
  System_Collections_Generic_Dictionary_object__object__o *v4; // x20

  v2 = this;
  if ( (byte_2076FAE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.Dictionary<string, DeathDropOverride>_TypeInfo);
    byte_2076FAE = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.deathDropSettings == nullptr )
  {
    v4 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, DeathDropOverride>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v4,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>..ctor());
    State->fields.deathDropSettings = (System_Collections_Generic_Dictionary_string__DeathDropOverride__o *)v4;
    sub_CB6AC8(&State->fields.deathDropSettings, v4);
  }
  Cordon.Domain.GameWorld$$ValidateDeathDropSettings(v2, method);
}

