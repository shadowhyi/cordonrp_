// Function: InitializeWorkshopParts
// Signature: private void InitializeWorkshopParts() { }
// Resolved:  0x00FC1D84 (via va)
// Source:    RVA 0xFC1D84, Offset 0xFBDD84, VA 0xFC1D84

void Cordon.Domain.GameWorld$$InitializeWorkshopParts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o **p_workshopParts; // x19
  System_Collections_Generic_Dictionary_object__object__o *v5; // x20

  v2 = this;
  if ( (byte_2077370 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>_TypeInfo);
    byte_2077370 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.workshopParts == nullptr )
  {
    p_workshopParts = (System_Collections_Generic_Dictionary_object__object__o **)&State->fields.workshopParts;
    v5 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v5,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>..ctor());
    *p_workshopParts = v5;
    sub_CB6AC8(p_workshopParts, v5);
  }
}

