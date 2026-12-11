// Function: TickFacilityProduction
// Signature: private void TickFacilityProduction() { }
// Resolved:  0x0102CA40 (via va)
// Source:    RVA 0x102CA40, Offset 0x1028A40, VA 0x102CA40

void Cordon.Domain.GameWorld$$TickFacilityProduction(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  int64_t factionFacilities; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_long__o *merchantClock; // x8
  int64_t v6; // x20
  Cordon_Domain_WorldState_o *v7; // x8
  __int128 v8; // q0
  _BOOL8 v9; // x0
  long double v10; // q0
  Il2CppObject *v11; // x25
  void **p_monitor; // x21
  void *monitor; // x22
  Il2CppObject *key; // x24
  System_String_o *v15; // x23
  Cordon_Domain_FacilityRecipe_o *v16; // x0
  Cordon_Domain_FacilityRecipe_o *v17; // x23
  const MethodInfo *v18; // x2
  Cordon_Domain_GameWorld_o *v19; // x0
  const MethodInfo *v20; // x2
  Cordon_Domain_BaseFixtureView_o *v21; // x0
  Cordon_Domain_WorldState_o *v22; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  Il2CppObject *v24; // x27
  Cordon_Domain_Catalog_o *Catalog; // x28
  int32_t Count; // w26
  System_String_o *Output; // x29
  System_Func_string__o *v28; // x24
  int32_t v29; // w22
  int32_t v30; // t1
  long double v31; // q0
  int64_t v32; // x24
  long double v33; // q0
  void *v34; // x21
  const MethodInfo *v35; // x6
  __int64 v36; // x0
  System_String_array *v37; // x25
  __int64 v38; // x0
  Cordon_Domain_Catalog_o *v39; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v41; // x0
  System_String_o *v42; // x0
  System_String_o *v43; // x0
  System_String_o *v44; // x0
  const MethodInfo *v45; // x3
  System_String_o *v46; // [xsp+18h] [xbp-C8h]
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v47; // [xsp+20h] [xbp-C0h] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v49; // [xsp+50h] [xbp-90h] BYREF

  if ( (byte_207745F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Value());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14414);
    sub_CB6B1C(&StringLiteral_1634);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_704);
    byte_207745F = 1;
  }
  value = nullptr;
  memset(&v49, 0, sizeof(v49));
  factionFacilities = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, method);
  if ( (factionFacilities & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_38;
    factionFacilities = (int64_t)State->fields.factionFacilities;
    if ( factionFacilities == 0 )
      goto LABEL_38;
    factionFacilities = System.Collections.Generic.Dictionary<object, object>$$get_Count(
                          (System_Collections_Generic_Dictionary_object__object__o *)factionFacilities,
                          (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Count());
    if ( (_DWORD)factionFacilities == 0 )
      return;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_38;
    factionFacilities = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method);
    if ( factionFacilities < 1 )
      return;
    v6 = factionFacilities;
    if ( factionFacilities == this->fields.nextFacilityProductionUtc )
      return;
    v7 = this->fields.State;
    this->fields.nextFacilityProductionUtc = factionFacilities;
    if ( v7 == nullptr || (factionFacilities = (int64_t)v7->fields.factionFacilities) == 0 )
LABEL_38:
      sub_CB6D80(factionFacilities);
    System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
      &v47,
      (System_Collections_Generic_Dictionary_object__object__o *)factionFacilities,
      (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
    v8 = *(_OWORD *)&v47.fields._dictionary;
    *(_QWORD *)&v49.fields._getEnumeratorRetType = *(_QWORD *)&v47.fields._getEnumeratorRetType;
    v47.fields._dictionary = nullptr;
    *(_QWORD *)&v47.fields._version = &v49;
    *(_OWORD *)&v49.fields._dictionary = v8;
    v49.fields._current = v47.fields._current;
    while ( 1 )
    {
      v9 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
             &v49,
             (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext());
      if ( !v9 )
        break;
      v11 = v49.fields._current.fields.value;
      if ( v49.fields._current.fields.value == nullptr )
        sub_CB6D80(v9);
      p_monitor = &v49.fields._current.fields.value[6].monitor;
      monitor = v49.fields._current.fields.value[6].monitor;
      if ( monitor != nullptr && v6 >= *((_QWORD *)monitor + 4) )
      {
        key = v49.fields._current.fields.key;
        v15 = *((System_String_o **)monitor + 2);
        if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v10);
        v16 = Cordon.Domain.FacilityProductionRules$$Find(v15, nullptr);
        v17 = v16;
        if ( v16 != nullptr && !System.String$$op_Inequality(v16->fields.Faction, (System_String_o *)key, nullptr) )
        {
          v19 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)key, v18);
          v21 = Cordon.Domain.GameWorld$$FacilityFixture(v19, (Cordon_Domain_FactionBase_o *)v19, v20);
          if ( v21 != nullptr )
          {
            v22 = this->fields.State;
            if ( v22 == nullptr )
              sub_CB6D80(v21);
            factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)v22->fields.factionWarehouses;
            if ( factionWarehouses == nullptr )
              sub_CB6D80(0);
            if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   factionWarehouses,
                   key,
                   &value,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
            {
              v24 = value;
              Catalog = this->fields.Catalog;
              Count = v17->fields.Count;
              v46 = (System_String_o *)key;
              Output = v17->fields.Output;
              v28 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
              System.Func<object>$$.ctor(v28, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
              v30 = *((_DWORD *)monitor + 13);
              v29 = (_DWORD)monitor + 52;
              if ( Cordon.Domain.Inventory$$Add(
                     (Cordon_Domain_Bag_o *)v24,
                     Catalog,
                     Output,
                     Count,
                     v28,
                     1.0,
                     0,
                     (System_String_o *)StringLiteral_1,
                     v30,
                     nullptr) )
              {
                *p_monitor = nullptr;
                *(__n128 *)&v31 = sub_CB6AC8(&v11[6].monitor, 0);
                v32 = (int64_t)v11[4].monitor;
                if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v31);
                v11[4].monitor = (void *)Cordon.Domain.FacilityProductionRules$$Add(v32, 1, nullptr);
                v34 = v11[2].monitor;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v33);
                v11[2].monitor = (void *)System.Math$$Min_27420956(1000000, (int64_t)v34 + 1, nullptr);
                Cordon.Domain.GameWorld$$ResourceEvent(this, v17->fields.Output, 3, v17->fields.Count, 0, nullptr, v35);
                v36 = sub_CB6BC4(`string[]_TypeInfo`, 7);
                v37 = (System_String_array *)v36;
                if ( v36 == 0 )
                  sub_CB6D80(0);
                v38 = sub_BBE6BC(v36, 0, StringLiteral_14414);
                v39 = this->fields.Catalog;
                if ( v39 == nullptr )
                  sub_CB6D80(v38);
                Items = (System_Collections_Generic_Dictionary_object__object__o *)v39->fields.Items;
                if ( Items == nullptr )
                  sub_CB6D80(0);
                v41 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        Items,
                        (Il2CppObject *)v17->fields.Output,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( v41 == nullptr )
                  sub_CB6D80(0);
                sub_BBE6BC(v37, 1, v41[1].monitor);
                sub_BBE6BC(v37, 2, StringLiteral_392);
                v42 = System.Int32$$ToString((int)v17 + 52, nullptr);
                sub_BBE6BC(v37, 3, v42);
                sub_BBE6BC(v37, 4, StringLiteral_1634);
                v43 = System.Int32$$ToString(v29, nullptr);
                sub_BBE6BC(v37, 5, v43);
                sub_BBE6BC(v37, 6, StringLiteral_704);
                v44 = System.String$$Concat_26014064(v37, nullptr);
                Cordon.Domain.GameWorld$$FactionHistory(this, v46, v44, v45);
              }
            }
          }
        }
      }
    }
    System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
      &v49,
      (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
  }
}

