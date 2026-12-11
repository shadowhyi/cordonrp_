// Function: CurrentWorkshopParts
// Signature: private WorkshopPartsQuota CurrentWorkshopParts(string faction, string id, long now) { }
// Resolved:  0x010A8C44 (via va)
// Source:    RVA 0x10A8C44, Offset 0x10A4C44, VA 0x10A8C44

Cordon_Domain_WorkshopPartsQuota_o *Cordon.Domain.GameWorld$$CurrentWorkshopParts(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *id,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *workshopParts; // x23
  Cordon_Domain_WorkshopPartsQuota_o *v11; // x23
  const MethodInfo *v12; // x3
  long double v13; // q0
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  v8 = this;
  if ( (byte_2077376 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.WorkshopPartsQuota_TypeInfo);
    byte_2077376 = 1;
  }
  State = v8->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_13;
  workshopParts = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.workshopParts;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopPartsKey(
                                        this,
                                        faction,
                                        id,
                                        (const MethodInfo *)now);
  if ( workshopParts == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        workshopParts,
                                        (Il2CppObject *)this,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v11 = (Cordon_Domain_WorkshopPartsQuota_o *)value;
    if ( value == nullptr )
      goto LABEL_13;
    if ( (__int64)value[1].klass > now )
      return v11;
  }
  v11 = (Cordon_Domain_WorkshopPartsQuota_o *)sub_CB6D70(Cordon.Domain.WorkshopPartsQuota_TypeInfo);
  Cordon.Domain.WorkshopPartsQuota$$.ctor(v11, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopPartsLimit(v8, faction, id, v12);
  if ( v11 == nullptr )
LABEL_13:
    sub_CB6D80(this);
  v11->fields.limit = (int)this;
  if ( *(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  v11->fields.nextUtc = Cordon.Domain.WorkshopPartsPolicy$$Cycle(faction, id, nullptr) + now;
  return v11;
}

