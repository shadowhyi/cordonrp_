// Function: EffectiveMutant
// Signature: private MutantProfile EffectiveMutant(MutantProfile p) { }
// Resolved:  0x01035E7C (via va)
// Source:    RVA 0x1035E7C, Offset 0x1031E7C, VA 0x1035E7C

Cordon_Domain_MutantProfile_o *Cordon.Domain.GameWorld$$EffectiveMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MutantProfile_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077404 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue());
    byte_2077404 = 1;
  }
  value = nullptr;
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)v4->fields.tunedMutants) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)p->fields.id,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.TryGetValue()) )
  {
    return (Cordon_Domain_MutantProfile_o *)value;
  }
  else
  {
    return p;
  }
}

