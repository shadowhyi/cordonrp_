// Function: Leader
// Signature: private bool Leader(Player p) { }
// Resolved:  0x01099570 (via va)
// Source:    RVA 0x1099570, Offset 0x1095570, VA 0x1099570

bool Cordon.Domain.GameWorld$$Leader(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077320 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    byte_2077320 = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr || p == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.leaders) == nullptr )
    sub_CB6D80(this);
  return System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)p->fields.faction,
           &value,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue())
      && System.String$$op_Equality((System_String_o *)value, p->fields.id, nullptr);
}

