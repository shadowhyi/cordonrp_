// Function: FacilitySkills
// Signature: private int FacilitySkills(string f) { }
// Resolved:  0x010CD7AC (via va)
// Source:    RVA 0x10CD7AC, Offset 0x10C97AC, VA 0x10CD7AC

int32_t Cordon.Domain.GameWorld$$FacilitySkills(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *v7; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207747B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue());
    byte_207747B = 1;
  }
  State = v4->fields.State;
  v7 = nullptr;
  if ( State == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionSpecializations;
  if ( this == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)f,
                                        &v7,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( v7 != nullptr )
      return System.Linq.Enumerable$$Sum((System_Collections_Generic_IEnumerable_int__o *)v7[2].klass, nullptr);
LABEL_10:
    sub_CB6D80(this);
  }
  return 0;
}

