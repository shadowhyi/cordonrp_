// Function: TickResourceRecovery
// Signature: private void TickResourceRecovery() { }
// Resolved:  0x0102833C (via va)
// Source:    RVA 0x102833C, Offset 0x102433C, VA 0x102833C

void Cordon.Domain.GameWorld$$TickResourceRecovery(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_TSource__o *v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_Player__bool__c *v7; // x0
  System_Func_TSource__bool__o *v8; // x21
  long double v9; // q0
  Cordon_Domain_WorldState_o *v10; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v12; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__594_0; // x21
  Cordon_Domain_GameWorld___c_o *v15; // x22
  System_Func_WorldEvent__bool__o **p__9__594_0; // x0
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x1
  const MethodInfo *v20; // x2
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x20
  System_Func_TSource__bool__o *v23; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x0
  const MethodInfo *v25; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x21
  bool v27; // w0
  const MethodInfo *v28; // x2
  long double v29; // q0
  int32_t klass; // w22
  int32_t v31; // w20
  int32_t v32; // w20
  System_Func_TSource__bool__o *v33; // x22
  int v34; // w8
  System_Func_TSource__bool__o *v35; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  long double v37; // q0
  Cordon_Domain_GameWorld___c_c *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v40; // x9
  System_Func_TSource__TKey__o *_9__594_2; // x22
  Cordon_Domain_GameWorld___c_o *v42; // x23
  System_Func_Container__double__o **p__9__594_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v44; // x21
  System_Func_TSource__TKey__o *v45; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x0
  Il2CppObject *v47; // x0
  Il2CppObject *v48; // x21
  Il2CppClass *v49; // x8
  __int64 v50; // x9
  int *p_offset; // x10
  __int64 v52; // x0
  Cordon_Domain_GameWorld___c__DisplayClass594_0_o *v53; // x21
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *caches; // x23
  System_Func_TSource__bool__o *v60; // x24
  const MethodInfo *v61; // x3
  long double v62; // q0
  int32_t val2; // [xsp+0h] [xbp-80h]
  int v64; // [xsp+4h] [xbp-7Ch]
  _QWORD v65[2]; // [xsp+8h] [xbp-78h] BYREF
  Il2CppObject *v66; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_20770CB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Container>()_33213688);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Container, double>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Container, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Container, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, double>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<CacheDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AdaptiveWorldCache());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickResourceRecovery>b__594_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickResourceRecovery>b__594_3()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.JunkMarketRules.UsefulCache());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickResourceRecovery>b__594_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickResourceRecovery>b__594_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass594_0.<TickResourceRecovery>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass594_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770CB = 1;
  }
  v66 = nullptr;
  v3 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( ((unsigned __int8)v3 & 1) != 0
    && !this->fields._TesterMode_k__BackingField
    && this->fields.PreviewEcologyRefresh != nullptr )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_57;
    time = State->fields.time;
    if ( time < State->fields.nextResourceRecoveryAt )
      return;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v7 = System.Func<Player, bool>_TypeInfo;
    State->fields.nextResourceRecoveryAt = time + 60.0;
    v8 = (System_Func_TSource__bool__o *)sub_CB6D70(v7);
    System.Func<object, bool>$$.ctor(v8, this, Method$Cordon.Domain.GameWorld.Present(), 0);
    v3 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                players,
                                                                v8,
                                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( ((unsigned __int8)v3 & 1) == 0 )
      return;
    v10 = this->fields.State;
    if ( v10 == nullptr )
      goto LABEL_57;
    events = (System_Collections_Generic_IEnumerable_TSource__o *)v10->fields.events;
    v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
      v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v12->static_fields;
    _9__594_0 = (System_Func_TSource__bool__o *)static_fields->__9__594_0;
    if ( _9__594_0 == nullptr )
    {
      if ( *(&v12->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v9);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v15 = static_fields->__9;
      _9__594_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__594_0,
        v15,
        `Method$Cordon.Domain.GameWorld.<>c.<TickResourceRecovery>b__594_0()`,
        0);
      p__9__594_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__594_0;
      *p__9__594_0 = (System_Func_WorldEvent__bool__o *)_9__594_0;
      sub_CB6AC8(p__9__594_0, _9__594_0);
    }
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           events,
           _9__594_0,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>()) )
    {
      return;
    }
    if ( Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v17)
      && !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v18) )
    {
      Cordon.Domain.GameWorld$$RecoverCommonArtifact(this, v19);
    }
    if ( !Cordon.Domain.GameWorld$$AdaptiveOn(this, 6, v18) )
      return;
    v3 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 6, v20);
    if ( ((unsigned __int8)v3 & 1) != 0 )
      return;
    v21 = this->fields.State;
    if ( v21 == nullptr )
      goto LABEL_57;
    containers = (System_Collections_Generic_IEnumerable_TSource__o *)v21->fields.containers;
    v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v23, this, Method$Cordon.Domain.GameWorld.AdaptiveWorldCache(), 0);
    v24 = System.Linq.Enumerable$$Where<object>(
            containers,
            v23,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
    v3 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                v24,
                                                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
    if ( v3 == nullptr )
      goto LABEL_57;
    v26 = v3;
    v27 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v25);
    klass = (int32_t)v26[1].klass;
    if ( v27 )
      v31 = 70;
    else
      v31 = 60;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v29);
    v32 = Cordon.Domain.GameWorld$$ResourceCacheTarget(klass, v31, v28);
    v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v33, 0, Method$Cordon.Domain.JunkMarketRules.UsefulCache(), 0);
    v34 = v32
        - System.Linq.Enumerable$$Count<object>_19972364(
            v26,
            v33,
            (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
    if ( v34 < 1 )
      return;
    val2 = v34;
    v35 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v35, this, `Method$Cordon.Domain.GameWorld.<TickResourceRecovery>b__594_1()`, 0);
    v36 = System.Linq.Enumerable$$Where<object>(
            v26,
            v35,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
    v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v39 = v36;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v37 = j_il2cpp_runtime_class_init(v37);
      v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v40 = v38->static_fields;
    _9__594_2 = (System_Func_TSource__TKey__o *)v40->__9__594_2;
    if ( _9__594_2 == nullptr )
    {
      if ( *(&v38->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v37);
        v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v42 = v40->__9;
      _9__594_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Container, double>_TypeInfo);
      System.Func<object, double>$$.ctor(
        _9__594_2,
        v42,
        `Method$Cordon.Domain.GameWorld.<>c.<TickResourceRecovery>b__594_2()`,
        0);
      p__9__594_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__594_2;
      *p__9__594_2 = (System_Func_Container__double__o *)_9__594_2;
      sub_CB6AC8(p__9__594_2, _9__594_2);
    }
    v44 = System.Linq.Enumerable$$OrderBy<object, double>(
            v39,
            _9__594_2,
            (const MethodInfo_13129E4 *)Method$System.Linq.Enumerable.OrderBy<Container, double>());
    v45 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Container, float>_TypeInfo);
    System.Func<object, float>$$.ctor(v45, this, `Method$Cordon.Domain.GameWorld.<TickResourceRecovery>b__594_3()`, 0);
    v46 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, float>(
                                                                 v44,
                                                                 v45,
                                                                 (const MethodInfo_131FBB8 *)Method$System.Linq.Enumerable.ThenBy<Container, float>());
    v3 = System.Linq.Enumerable$$Take<object>(
           v46,
           4,
           (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Container>());
    if ( v3 == nullptr )
LABEL_57:
      sub_CB6D80(v3);
    v47 = (Il2CppObject *)sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Container>_TypeInfo, v3);
    v64 = 0;
    v66 = v47;
    v65[0] = 0;
    v65[1] = &v66;
    while ( 1 )
    {
      v48 = v66;
      if ( v66 == nullptr )
        sub_CB6D80(v47);
      v49 = v66->klass;
      v50 = *(unsigned __int16 *)&v66->klass->_2.rank;
      if ( v66->klass->_2.rank != 0u || v66->klass->_2.minimumAlignment != 0u )
      {
        p_offset = &v49->_1.interfaceOffsets->offset;
        while ( *((System_Collections_IEnumerator_c **)p_offset - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v50;
          p_offset += 4;
          if ( v50 == 0 )
            goto LABEL_44;
        }
        v52 = (__int64)&v49->vtable[*p_offset];
      }
      else
      {
LABEL_44:
        v52 = sub_CEE33C(v66, System.Collections.IEnumerator_TypeInfo, 0);
      }
      if ( ((*(__int64 (__fastcall **)(Il2CppObject *, _QWORD))v52)(v48, *(_QWORD *)(v52 + 8)) & 1) == 0 )
        break;
      v53 = (Cordon_Domain_GameWorld___c__DisplayClass594_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass594_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass594_0$$.ctor`(v53, nullptr);
      if ( v66 == nullptr )
        sub_CB6D80(v54);
      v55 = sub_BBEA2C(0, System.Collections.Generic.IEnumerator<Container>_TypeInfo, v66);
      if ( v53 == nullptr )
        sub_CB6D80(v55);
      v53->fields.box = (Cordon_Domain_Container_o *)v55;
      sub_CB6AC8(&v53->fields, v55);
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v56);
      Content = Catalog->fields.Content;
      if ( Content == nullptr )
        sub_CB6D80(v56);
      caches = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.caches;
      v60 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CacheDef, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v60,
        v53,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass594_0.<TickResourceRecovery>b__4()`,
        0);
      v47 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
              caches,
              v60,
              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
      if ( v47 != nullptr )
      {
        v47 = (Il2CppObject *)Cordon.Domain.GameWorld$$RecoverCommonCache(
                                this,
                                v53->fields.box,
                                (Cordon_Domain_CacheDef_o *)v47,
                                v61);
        if ( ((unsigned __int8)v47 & 1) != 0 )
        {
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v62);
          v47 = (Il2CppObject *)System.Math$$Min_27420944(2, val2, nullptr);
          if ( ++v64 >= (int)v47 )
            break;
        }
      }
    }
    sub_BBE624(v65);
  }
}

