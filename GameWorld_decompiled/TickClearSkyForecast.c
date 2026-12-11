// Function: TickClearSkyForecast
// Signature: private void TickClearSkyForecast(long now) { }
// Resolved:  0x0103C520 (via va)
// Source:    RVA 0x103C520, Offset 0x1038520, VA 0x103C520

void Cordon.Domain.GameWorld$$TickClearSkyForecast(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int64_t nextEmissionUtc; // x9
  int64_t v8; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v10; // q0
  Cordon_Domain_WorldState_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__437_0; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Func_WorldEvent__bool__o **p__9__437_0; // x0
  const MethodInfo *v18; // x1
  int v19; // w8
  Cordon_Domain_WorldState_o *v20; // x9
  System_String_o *v21; // x0
  System_String_o *v22; // x0
  System_String_o *v23; // x2
  const MethodInfo *v24; // x4
  Cordon_Domain_WorldState_o *v25; // x8
  Il2CppObject *v26; // x20
  const MethodInfo *v27; // x3
  System_String_array *v28; // x0
  const MethodInfo *v29; // x3
  __int64 v30; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_207706A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickClearSkyForecast>b__437_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15616);
    sub_CB6B1C(&StringLiteral_503);
    sub_CB6B1C(&StringLiteral_14393);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_14515);
    byte_207706A = 1;
  }
  v30 = 0;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                          this,
                                                                          (const MethodInfo *)now);
  if ( now >= 1 && ((unsigned __int8)Factions & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_32;
    nextEmissionUtc = State->fields.nextEmissionUtc;
    v8 = nextEmissionUtc - now;
    if ( nextEmissionUtc > now
      && nextEmissionUtc != 0x7FFFFFFFFFFFFFFFLL
      && this->fields.lastForecastCheckUtc != now
      && State->fields.clearSkyForecastUtc != nextEmissionUtc )
    {
      this->fields.lastForecastCheckUtc = now;
      if ( v8 + 90 <= 600 )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_32;
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
        if ( Factions == nullptr )
          goto LABEL_32;
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                                                                Factions,
                                                                                (Il2CppObject *)StringLiteral_7256,
                                                                                (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
        if ( ((unsigned __int8)Factions & 1) != 0 )
        {
          v11 = this->fields.State;
          if ( v11 == nullptr )
            goto LABEL_32;
          events = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields.events;
          v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
            v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v13->static_fields;
          _9__437_0 = (System_Func_TSource__bool__o *)static_fields->__9__437_0;
          if ( _9__437_0 == nullptr )
          {
            if ( *(&v13->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v10);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v16 = static_fields->__9;
            _9__437_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__437_0,
              v16,
              `Method$Cordon.Domain.GameWorld.<>c.<TickClearSkyForecast>b__437_0()`,
              0);
            p__9__437_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__437_0;
            *p__9__437_0 = (System_Func_WorldEvent__bool__o *)_9__437_0;
            sub_CB6AC8(p__9__437_0, _9__437_0);
          }
          Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                  events,
                                                                                  _9__437_0,
                                                                                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
          if ( ((unsigned __int8)Factions & 1) == 0 )
          {
            if ( v8 + 90 < 301 )
            {
              v19 = 300;
              goto LABEL_24;
            }
            Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ClearSkyStationReady(
                                                                                    this,
                                                                                    v18);
            if ( ((unsigned __int8)Factions & 1) != 0 )
            {
              v25 = this->fields.State;
              if ( v25 == nullptr )
                goto LABEL_32;
              Factions = (System_Collections_Generic_Dictionary_object__object__o *)v25->fields.factionWarehouses;
              if ( Factions == nullptr )
                goto LABEL_32;
              v26 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      Factions,
                      (Il2CppObject *)StringLiteral_7256,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
              v28 = Cordon.Domain.GameWorld$$ReservedWarehouseParts(
                      this,
                      (System_String_o *)StringLiteral_7256,
                      (Cordon_Domain_Bag_o *)v26,
                      v27);
              if ( Cordon.Domain.Inventory$$Remove(
                     (Cordon_Domain_Bag_o *)v26,
                     (System_String_o *)StringLiteral_9570,
                     1,
                     v28,
                     nullptr) )
              {
                Cordon.Domain.GameWorld$$FactionHistory(
                  this,
                  (System_String_o *)StringLiteral_7256,
                  (System_String_o *)StringLiteral_14515,
                  v29);
                v19 = 600;
LABEL_24:
                v20 = this->fields.State;
                if ( v20 != nullptr )
                {
                  v20->fields.clearSkyForecastLead = v19;
                  v20->fields.clearSkyForecastUtc = v20->fields.nextEmissionUtc;
                  v30 = (v8 + 149) / 60;
                  v21 = System.Int64$$ToString((int64_t)&v30, nullptr);
                  v22 = System.String$$Concat_26013608(
                          (System_String_o *)StringLiteral_14393,
                          v21,
                          (System_String_o *)StringLiteral_503,
                          nullptr);
                  Cordon.Domain.GameWorld$$RadioWarning(this, (System_String_o *)StringLiteral_15616, v23, v22, v24);
                  return;
                }
LABEL_32:
                sub_CB6D80(Factions);
              }
            }
          }
        }
      }
    }
  }
}

