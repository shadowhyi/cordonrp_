// Function: CleanupEmissionFinds
// Signature: private void CleanupEmissionFinds() { }
// Resolved:  0x01039EF0 (via va)
// Source:    RVA 0x1039EF0, Offset 0x1035EF0, VA 0x1039EF0

void Cordon.Domain.GameWorld$$CleanupEmissionFinds(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2
  __int64 v5; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *emissionFinds; // x20
  System_Predicate_T__o *v8; // x21

  if ( (byte_207707F & 1) == 0 )
  {
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CleanupEmissionFinds>b__480_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.RemoveAll());
    sub_CB6B1C(&System.Predicate<EmissionFind>_TypeInfo);
    byte_207707F = 1;
  }
  if ( !Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v2) )
  {
    v5 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v4);
    if ( (v5 & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr
        || (emissionFinds = (System_Collections_Generic_List_object__o *)State->fields.emissionFinds,
            v8 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<EmissionFind>_TypeInfo),
            v5 = System.Predicate<object>$$.ctor(
                   v8,
                   this,
                   `Method$Cordon.Domain.GameWorld.<CleanupEmissionFinds>b__480_0()`,
                   0),
            emissionFinds == nullptr) )
      {
        sub_CB6D80(v5);
      }
      System.Collections.Generic.List<object>$$RemoveAll(
        emissionFinds,
        v8,
        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<EmissionFind>.RemoveAll());
    }
  }
}

