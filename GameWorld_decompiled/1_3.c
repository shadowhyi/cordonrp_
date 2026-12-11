// Function: _1
// Signature: private bool <ValidateServiceMarket>g__Faction|779_1(string f) { }
// Resolved:  0x010748E4 (via va)
// Source:    RVA 0x10748E4, Offset 0x10708E4, VA 0x10748E4

bool `Cordon.Domain.GameWorld$$<ValidateServiceMarket>g__Faction|779_1`(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_FactionCareerRules_c *v6; // x0
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20774E2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    byte_20774E2 = 1;
  }
  if ( f != nullptr )
  {
    v6 = Cordon.Domain.FactionCareerRules_TypeInfo;
    if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      v6 = Cordon.Domain.FactionCareerRules_TypeInfo;
    }
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Contains<object>(
                                                                            (System_Collections_Generic_IEnumerable_TSource__o *)v6->static_fields->Factions,
                                                                            (Il2CppObject *)f,
                                                                            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
    if ( ((unsigned __int8)Factions & 1) != 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_14;
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
      if ( Factions == nullptr )
        goto LABEL_14;
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                                                              Factions,
                                                                              (Il2CppObject *)f,
                                                                              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
      if ( ((unsigned __int8)Factions & 1) != 0 )
      {
        State = this->fields.State;
        if ( State != nullptr )
        {
          Factions = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.treasuries;
          if ( Factions != nullptr )
            return System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)Factions,
                     (Il2CppObject *)f,
                     (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
        }
LABEL_14:
        sub_CB6D80(Factions);
      }
    }
  }
  return false;
}

