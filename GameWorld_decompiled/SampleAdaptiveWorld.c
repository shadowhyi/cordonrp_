// Function: SampleAdaptiveWorld
// Signature: private void SampleAdaptiveWorld(long now) { }
// Resolved:  0x0104CD60 (via va)
// Source:    RVA 0x104CD60, Offset 0x1048D60, VA 0x104CD60

void Cordon.Domain.GameWorld$$SampleAdaptiveWorld(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_Action_long__o *v4; // x25
  System_Func_int__o *v5; // x26
  System_Func_int__o *v6; // x27
  System_Func_int__int__o *mutantAliveCount; // x28
  System_Func_int__int__o *mutantTarget; // x29
  System_Func_string__bool__o *v9; // x21
  System_Func_ItemDef__bool__o *permanentSupply; // x22
  long double v11; // q0
  Cordon_Domain_MerchantSupplyCatalog_c *v12; // x0
  System_Collections_Generic_IReadOnlyDictionary_string__int__o *Limits; // x19
  System_Action_AdaptiveDay__long__o *sampleFarmBreadth; // x23
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  System_Func_Player__bool__o *present; // [xsp+38h] [xbp-88h]
  Cordon_Domain_Catalog_o *Catalog; // [xsp+40h] [xbp-80h]
  Cordon_Domain_WorldState_o *State; // [xsp+48h] [xbp-78h]
  Cordon_Domain_Ecology_AdaptiveLoadMonitor_o *adaptiveLoadMonitor; // [xsp+50h] [xbp-70h]

  if ( (byte_2077052 & 1) == 0 )
  {
    sub_CB6B1C(&System.Action<long>_TypeInfo);
    sub_CB6B1C(&System.Action<AdaptiveDay, long>_TypeInfo);
    sub_CB6B1C(&System.Func<int>_TypeInfo);
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ActualArtifactCount());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.EffectiveArtifactTarget());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalMutantAliveCount());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalMutantTarget());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.PermanentMerchantSupply());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SampleHuntSectors());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SamplePersonalFarmBreadth());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidSupply());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077052 = 1;
  }
  Catalog = this->fields.Catalog;
  State = this->fields.State;
  adaptiveLoadMonitor = this->fields._adaptiveLoadMonitor;
  present = (System_Func_Player__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(present, this, Method$Cordon.Domain.GameWorld.Present(), 0);
  v4 = (System_Action_long__o *)sub_CB6D70(System.Action<long>_TypeInfo);
  System.Action<long>$$.ctor(v4, this, Method$Cordon.Domain.GameWorld.SampleHuntSectors(), 0);
  v5 = (System_Func_int__o *)sub_CB6D70(System.Func<int>_TypeInfo);
  System.Func<int>$$.ctor(v5, this, Method$Cordon.Domain.GameWorld.ActualArtifactCount(), 0);
  v6 = (System_Func_int__o *)sub_CB6D70(System.Func<int>_TypeInfo);
  System.Func<int>$$.ctor(v6, this, Method$Cordon.Domain.GameWorld.EffectiveArtifactTarget(), 0);
  mutantAliveCount = (System_Func_int__int__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
  System.Func<int, int>$$.ctor(mutantAliveCount, this, Method$Cordon.Domain.GameWorld.NaturalMutantAliveCount(), 0);
  mutantTarget = (System_Func_int__int__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
  System.Func<int, int>$$.ctor(mutantTarget, this, Method$Cordon.Domain.GameWorld.NaturalMutantTarget(), 0);
  v9 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v9, this, Method$Cordon.Domain.GameWorld.ValidSupply(), 0);
  permanentSupply = (System_Func_ItemDef__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(permanentSupply, 0, Method$Cordon.Domain.GameWorld.PermanentMerchantSupply(), 0);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
  if ( byte_2077511 == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
    byte_2077511 = 1;
  }
  v12 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v11);
    v12 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  }
  Limits = v12->static_fields->Limits;
  sampleFarmBreadth = (System_Action_AdaptiveDay__long__o *)sub_CB6D70(System.Action<AdaptiveDay, long>_TypeInfo);
  System.Action<object, long>$$.ctor(
    sampleFarmBreadth,
    this,
    Method$Cordon.Domain.GameWorld.SamplePersonalFarmBreadth(),
    0);
  Cordon.Domain.Ecology.AdaptiveWorldSampling$$Sample(
    State,
    Catalog,
    now,
    adaptiveLoadMonitor,
    present,
    v4,
    v5,
    v6,
    mutantAliveCount,
    mutantTarget,
    v9,
    permanentSupply,
    Limits,
    sampleFarmBreadth,
    nullptr);
  Cordon.Domain.GameWorld$$SamplePersonalEconomy(this, now, v15);
  Cordon.Domain.GameWorld$$SampleGrowth(this, now, v16);
  Cordon.Domain.GameWorld$$SampleResourceDemand(this, now, v17);
}

