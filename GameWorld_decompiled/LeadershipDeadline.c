// Function: LeadershipDeadline
// Signature: private long LeadershipDeadline(Player p) { }
// Resolved:  0x0109A3A0 (via va)
// Source:    RVA 0x109A3A0, Offset 0x10963A0, VA 0x109A3A0

int64_t Cordon.Domain.GameWorld$$LeadershipDeadline(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x2
  int64_t result; // x0
  const MethodInfo *v8; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20772B9 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    byte_20772B9 = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_12;
  if ( p == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)State->fields.leaders;
  if ( this == nullptr )
    goto LABEL_12;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)p->fields.faction,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
    return 0;
  result = (int64_t)Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)value, v6);
  if ( result != 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)value, v8);
    if ( this != nullptr )
      return this->fields.nextIntelPruneUtc + 604800;
LABEL_12:
    sub_CB6D80(this);
  }
  return result;
}

