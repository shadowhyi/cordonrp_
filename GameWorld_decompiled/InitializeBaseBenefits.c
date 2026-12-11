// Function: InitializeBaseBenefits
// Signature: private void InitializeBaseBenefits() { }
// Resolved:  0x00FC35E4 (via va)
// Source:    RVA 0xFC35E4, Offset 0xFBF5E4, VA 0xFC35E4

void Cordon.Domain.GameWorld$$InitializeBaseBenefits(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x19
  System_Collections_Generic_Dictionary_object__object__o **p_baseAllowances; // x19
  System_Collections_Generic_Dictionary_string__BaseAllowance__o *baseAllowances; // t1
  System_Collections_Generic_Dictionary_object__object__o *v6; // x20

  v2 = this;
  if ( (byte_207742B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.Dictionary<string, BaseAllowance>_TypeInfo);
    byte_207742B = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  baseAllowances = State->fields.baseAllowances;
  p_baseAllowances = (System_Collections_Generic_Dictionary_object__object__o **)&State->fields.baseAllowances;
  if ( baseAllowances == nullptr )
  {
    v6 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, BaseAllowance>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v6,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>..ctor());
    *p_baseAllowances = v6;
    sub_CB6AC8(p_baseAllowances, v6);
  }
}

