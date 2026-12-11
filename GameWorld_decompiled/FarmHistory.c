// Function: FarmHistory
// Signature: private List<long> FarmHistory(AdaptiveChannel c) { }
// Resolved:  0x01040E34 (via va)
// Source:    RVA 0x1040E34, Offset 0x103CE34, VA 0x1040E34

System_Collections_Generic_List_long__o *Cordon.Domain.GameWorld$$FarmHistory(
        Cordon_Domain_GameWorld_o *this,
        int32_t c,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_List_long__o **p_artifactSpawnUtc; // x8

  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_11;
  adaptive = State->fields.adaptive;
  if ( c == 5 )
  {
    if ( adaptive != nullptr )
    {
      p_artifactSpawnUtc = &adaptive->fields.artifactSpawnUtc;
      return *p_artifactSpawnUtc;
    }
LABEL_11:
    sub_CB6D80(this);
  }
  if ( c != 6 )
  {
    if ( adaptive != nullptr )
    {
      p_artifactSpawnUtc = &adaptive->fields.mutantSpawnUtc;
      return *p_artifactSpawnUtc;
    }
    goto LABEL_11;
  }
  if ( adaptive == nullptr )
    goto LABEL_11;
  p_artifactSpawnUtc = &adaptive->fields.cacheRefillUtc;
  return *p_artifactSpawnUtc;
}

