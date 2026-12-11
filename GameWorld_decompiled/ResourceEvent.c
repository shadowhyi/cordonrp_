// Function: ResourceEvent
// Signature: private void ResourceEvent(string id, ResourceFlow flow, long count = 1, long money = 0, Player actor) { }
// Resolved:  0x00FA9AE0 (via va)
// Source:    RVA 0xFA9AE0, Offset 0xFA5AE0, VA 0xFA9AE0

void Cordon.Domain.GameWorld$$ResourceEvent(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        int32_t flow,
        int64_t count,
        int64_t money,
        Cordon_Domain_Player_o *actor,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x24
  int64_t v19; // x25
  long double v20; // q0
  System_String_o *v21; // x8
  System_String_o *v22; // x23
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_20771DD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.ResourceDemandRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771DD = 1;
  }
  value = nullptr;
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                        this,
                                                                        (const MethodInfo *)id);
  if ( ((unsigned __int8)Items & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_24;
    Items = Catalog->fields.Items;
    if ( Items == nullptr )
      goto LABEL_24;
    Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                          (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                                                          (Il2CppObject *)id,
                                                                          &value,
                                                                          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    if ( ((unsigned __int8)Items & 1) == 0 )
      return;
    if ( value == nullptr )
      goto LABEL_24;
    if ( BYTE1(value[14].monitor) != 0 || LOBYTE(value[14].monitor) != 0 )
      return;
    State = this->fields.State;
    if ( State == nullptr
      || (adaptive = State->fields.adaptive) == nullptr
      || (merchantClock = this->fields.merchantClock) == nullptr )
    {
LABEL_24:
      sub_CB6D80(Items);
    }
    resourceDemand = adaptive->fields.resourceDemand;
    v19 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    if ( actor != nullptr )
      v21 = actor->fields.id;
    else
      v21 = nullptr;
    if ( v21 != nullptr )
      v22 = v21;
    else
      v22 = (System_String_o *)StringLiteral_1;
    if ( *(&Cordon.Domain.ResourceDemandRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v20);
    Cordon.Domain.ResourceDemandRules$$Record(resourceDemand, v19, id, flow, count, money, v22, nullptr);
  }
}

