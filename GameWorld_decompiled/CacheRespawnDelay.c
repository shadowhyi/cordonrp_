// Function: CacheRespawnDelay
// Signature: public float CacheRespawnDelay(CacheDef definition) { }
// Resolved:  0x00FBCEA0 (via va)
// Source:    RVA 0xFBCEA0, Offset 0xFB8EA0, VA 0xFBCEA0

float Cordon.Domain.GameWorld$$CacheRespawnDelay(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_CacheDef_o *definition,
        const MethodInfo *method)
{
  long double v3; // q0
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x2
  float v8; // s0
  System_Collections_Generic_List_Container__o *containers; // x0
  long double v10; // q0
  float v11; // s8
  float respawn; // s9
  float v13; // s8
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x1
  const MethodInfo *v16; // x2
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v18; // w20
  int32_t v19; // w23
  _BOOL8 v20; // x0
  const MethodInfo *v21; // x2
  Il2CppObject *current; // x21
  long double v23; // q0
  const MethodInfo *v24; // x2
  long double v25; // q0
  long double v26; // q0
  System_Collections_Generic_List_Enumerator_T__o v28; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_207706E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207706E = 1;
  }
  memset(&v28, 0, sizeof(v28));
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  if ( Cordon.Domain.GameWorld$$ExplorationCache(definition, (const MethodInfo *)definition) )
  {
    v8 = (float)(Cordon.Domain.GameWorld$$Random(this, v6) * 2700.0) + 2700.0;
  }
  else
  {
    containers = (System_Collections_Generic_List_Container__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v6);
    LODWORD(v10) = 1114636288;
    if ( ((unsigned __int8)containers & 1) != 0 )
      v11 = 1800.0;
    else
      v11 = 60.0;
    if ( definition == nullptr )
      goto LABEL_33;
    respawn = definition->fields.respawn;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    v8 = System.Math$$Max_27420736(v11, respawn, nullptr);
  }
  v13 = Cordon.Domain.GameWorld$$FarmDelay(this, v8, 6, v7);
  if ( !Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v14) )
    goto LABEL_28;
  containers = (System_Collections_Generic_List_Container__o *)Cordon.Domain.GameWorld$$AdaptiveOn(this, 6, v16);
  if ( ((unsigned __int8)containers & 1) == 0 )
    goto LABEL_28;
  State = this->fields.State;
  if ( State == nullptr || (containers = State->fields.containers) == nullptr )
LABEL_33:
    sub_CB6D80(containers);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v28,
    (System_Collections_Generic_List_object__o *)containers,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v18 = 0;
  v19 = 0;
  while ( 1 )
  {
    v20 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v28,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v20 )
      break;
    current = v28.fields._current;
    if ( Cordon.Domain.GameWorld$$AdaptiveWorldCache(
           (Cordon_Domain_GameWorld_o *)v20,
           (Cordon_Domain_Container_o *)v28.fields._current,
           v21) )
    {
      ++v18;
      if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      v19 += Cordon.Domain.JunkMarketRules$$UsefulCache((Cordon_Domain_Container_o *)current, nullptr);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v28,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v25);
  if ( v19 < Cordon.Domain.GameWorld$$ResourceCacheTarget(v18, 70, v24) )
    v13 = v13 * 0.75;
LABEL_28:
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v15) )
  {
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v26);
    return System.Math$$Max_27420736(1800.0, v13, nullptr);
  }
  return v13;
}

