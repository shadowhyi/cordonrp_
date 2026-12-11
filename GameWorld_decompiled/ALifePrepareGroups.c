// Function: ALifePrepareGroups
// Signature: private void ALifePrepareGroups(List<Player> players, bool noEmission) { }
// Resolved:  0x01033EC0 (via va)
// Source:    RVA 0x1033EC0, Offset 0x102FEC0, VA 0x1033EC0

void Cordon.Domain.GameWorld$$ALifePrepareGroups(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_List_Player__o *players,
        bool noEmission,
        const MethodInfo *method)
{
  _BOOL4 ALifeEnabled; // w8
  void *alifeGroupMembership; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x9
  int64_t tick; // x8
  System_Collections_Generic_List_Npc__o *alifeGroupCandidates; // x8
  int32_t size; // w2
  int v14; // w9
  Cordon_Domain_WorldState_o *v15; // x8
  _BOOL8 v16; // x0
  System_Collections_Generic_List_Npc__o *v17; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppClass *klass; // x21
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x3
  System_String_o *v23; // x0
  const MethodInfo *v24; // x4
  _BOOL8 v25; // x0
  const MethodInfo *v26; // x3
  System_Collections_Generic_List_object__o *v27; // x0
  System_Object_array *items; // x8
  _QWORD *v29; // x9
  __int64 v30; // x10
  Il2CppClass **v31; // x8
  System_Collections_Generic_List_Npc__o *v32; // x8
  int32_t v33; // w2
  int v34; // w9
  long double v35; // q0
  System_Collections_Generic_List_object__o *v36; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Comparison_T__o *_9__399_0; // x21
  Cordon_Domain_GameWorld___c_o *v39; // x22
  System_Comparison_Npc__o **p__9__399_0; // x0
  _BOOL8 v41; // x0
  Cordon_Domain_Catalog_o *v42; // x8
  Cordon_Domain_Npc_o *v43; // x20
  System_Collections_Generic_Dictionary_object__object__o *v44; // x0
  Il2CppObject *v45; // x22
  const MethodInfo *v46; // x3
  System_String_o *v47; // x21
  const MethodInfo *v48; // x3
  const MethodInfo_176744C *v49; // x5
  unsigned int v50; // w8
  float v51; // s3
  unsigned int v52; // w9
  __int64 v53; // x2
  int32_t v54; // w3
  System_Collections_Generic_Dictionary_TKey__TValue__o *alifeGroupBuckets; // x0
  _BOOL8 v56; // x0
  Cordon_Domain_Catalog_o *v57; // x9
  Il2CppClass *v58; // x21
  System_Collections_Generic_Dictionary_object__object__o *v59; // x0
  Il2CppObject *v60; // x0
  const MethodInfo *v61; // x3
  __int64 v62; // x0
  Il2CppClass *v63; // x8
  __int64 v64; // x0
  Cordon_Domain_GameWorld_ALifePatrolGroup_o *v65; // x21
  __int64 v66; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v67; // x0
  System_Collections_Generic_Dictionary_object__object__o *v68; // x21
  Cordon_Domain_GameWorld_ALifeGroupMember_o *v69; // x22
  __int64 v70; // x0
  Il2CppObject *v71; // x1
  __int64 v72; // x0
  System_Collections_Generic_Dictionary_object__object__o *v73; // x21
  Cordon_Domain_GameWorld_ALifeGroupMember_o *v74; // x22
  __int64 v75; // x0
  Il2CppObject *v76; // x1
  __int64 v77; // x0
  int32_t monitor; // w9
  long double v79; // q0
  System_Collections_Generic_List_Enumerator_T__o v80; // [xsp+10h] [xbp-F0h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-D8h] BYREF
  System_ValueTuple_object__int__int__o v82; // [xsp+30h] [xbp-D0h] BYREF
  MethodInfo methoda; // [xsp+40h] [xbp-C0h] BYREF
  Cordon_Domain_Point_o v84; // 0:kr08_8.8
  System_ValueTuple_object__int__int__o v85; // 0:x0.16
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_207705D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.ALifeGroupMember_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld.ALifePatrolGroup_TypeInfo);
    sub_CB6B1C(&System.Comparison<Npc>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Sort());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ALifePrepareGroups>b__399_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<string, int, int>..ctor());
    sub_CB6B1C(&StringLiteral_1);
    byte_207705D = 1;
  }
  memset(&methoda, 0, 40);
  v82.fields.Item1 = nullptr;
  v82.fields.Item2 = 0;
  v82.fields.Item3 = 0;
  ALifeEnabled = this->fields.ALifeEnabled;
  value = nullptr;
  this->fields._ALifeGroupStepsLastTick_k__BackingField = 0;
  if ( ALifeEnabled && this->fields.ALifeTerritoriesEnabled && this->fields.ALifeGroupsEnabled )
  {
    alifeGroupMembership = (void *)Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)players);
    if ( ((unsigned __int8)alifeGroupMembership & 1) != 0 && noEmission )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_90;
      adaptive = State->fields.adaptive;
      if ( adaptive == nullptr )
        goto LABEL_90;
      if ( !adaptive->fields.loadMeasured || adaptive->fields.loadPercent > 80 )
      {
        tick = State->fields.tick;
        if ( this->fields.alifeGroupsPrepared && tick < this->fields.alifeNextGroupTick )
          return;
        alifeGroupMembership = this->fields.alifeGroupMembership;
        this->fields.alifeGroupsPrepared = true;
        this->fields.alifeNextGroupTick = tick + 80;
        if ( alifeGroupMembership != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$Clear(
            (System_Collections_Generic_Dictionary_object__object__o *)alifeGroupMembership,
            (const MethodInfo_137D680 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.Clear());
          alifeGroupMembership = this->fields.alifeGroupBuckets;
          if ( alifeGroupMembership != nullptr )
          {
            System.Collections.Generic.Dictionary<ValueTuple<object, int, int>, object>$$Clear(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)alifeGroupMembership,
              (const MethodInfo_185CED0 *)Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.Clear());
            alifeGroupCandidates = this->fields.alifeGroupCandidates;
            if ( alifeGroupCandidates != nullptr )
            {
              size = alifeGroupCandidates->fields._size;
              v14 = alifeGroupCandidates->fields._version + 1;
              alifeGroupCandidates->fields._size = 0;
              alifeGroupCandidates->fields._version = v14;
              if ( size >= 1 )
                System.Array$$Clear((System_Array_o *)alifeGroupCandidates->fields._items, 0, size, nullptr);
              v15 = this->fields.State;
              this->fields._ALifeGroupMembers_k__BackingField = 0;
              this->fields._ALifeGroupCount_k__BackingField = 0;
              if ( v15 != nullptr )
              {
                alifeGroupMembership = v15->fields.npcs;
                if ( alifeGroupMembership != nullptr )
                {
                  System.Collections.Generic.List<object>$$GetEnumerator(
                    &v80,
                    (System_Collections_Generic_List_object__o *)alifeGroupMembership,
                    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
                  *(System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method = v80;
                  v80.fields._list = nullptr;
                  *(_QWORD *)&v80.fields._index = &methoda.invoker_method;
                  while ( 1 )
                  {
                    v16 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
                            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
                    if ( !v16 )
                      break;
                    v17 = this->fields.alifeGroupCandidates;
                    if ( v17 == nullptr )
                      sub_CB6D80(v16);
                    if ( v17->fields._size >= 256 )
                      break;
                    Catalog = this->fields.Catalog;
                    if ( Catalog == nullptr )
                      sub_CB6D80(v16);
                    klass = methoda.klass;
                    if ( methoda.klass == nullptr )
                      sub_CB6D80(v16);
                    Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
                    if ( Npcs == nullptr )
                      sub_CB6D80(0);
                    v21 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                            Npcs,
                            (Il2CppObject *)methoda.klass->_1.namespaze,
                            (Il2CppObject **)&methoda.virtualMethodPointer,
                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
                    if ( v21 )
                    {
                      v23 = Cordon.Domain.GameWorld$$ALifeGroupFamily(
                              (Cordon_Domain_GameWorld_o *)v21,
                              (Cordon_Domain_Npc_o *)klass,
                              (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
                              v22);
                      if ( !System.String$$op_Equality(v23, (System_String_o *)StringLiteral_1, nullptr) )
                      {
                        v25 = Cordon.Domain.GameWorld$$ALifeGroupFar(
                                this,
                                (Cordon_Domain_Npc_o *)klass,
                                (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
                                players,
                                v24);
                        if ( v25 )
                        {
                          methoda.methodPointer = (Il2CppMethodPointer)Cordon.Domain.GameWorld$$ALifeGroupAnchor(
                                                                         (Cordon_Domain_GameWorld_o *)v25,
                                                                         (Cordon_Domain_Npc_o *)klass,
                                                                         (Cordon_Domain_NpcDef_o *)methoda.virtualMethodPointer,
                                                                         v26);
                          if ( Cordon.Domain.Point$$get_Finite((Cordon_Domain_Point_o)methoda.methodPointer, &methoda) )
                          {
                            v27 = (System_Collections_Generic_List_object__o *)this->fields.alifeGroupCandidates;
                            if ( v27 == nullptr
                              || (items = v27->fields._items,
                                  v29 = Method$System.Collections.Generic.List<Npc>.Add(),
                                  ++v27->fields._version,
                                  items == nullptr) )
                            {
                              sub_CB6D80(v27);
                            }
                            v30 = v27->fields._size;
                            if ( (unsigned int)v30 >= LODWORD(items->max_length) )
                            {
                              System.Collections.Generic.List<object>$$AddWithResize(
                                v27,
                                (Il2CppObject *)klass,
                                *(const MethodInfo_1574508 **)(*(_QWORD *)(v29[4] + 192LL) + 112LL));
                            }
                            else
                            {
                              v31 = &items->obj.klass + v30;
                              v27->fields._size = v30 + 1;
                              v31[4] = klass;
                              sub_CB6AC8(v31 + 4, klass);
                            }
                          }
                        }
                      }
                    }
                  }
                  System.Collections.Generic.List.Enumerator<object>$$Dispose(
                    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
                    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
                  v36 = (System_Collections_Generic_List_object__o *)this->fields.alifeGroupCandidates;
                  alifeGroupMembership = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
                    alifeGroupMembership = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  static_fields = *((Cordon_Domain_GameWorld___c_StaticFields **)alifeGroupMembership + 23);
                  _9__399_0 = (System_Comparison_T__o *)static_fields->__9__399_0;
                  if ( _9__399_0 == nullptr )
                  {
                    if ( *((_DWORD *)alifeGroupMembership + 57) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v35);
                      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v39 = static_fields->__9;
                    _9__399_0 = (System_Comparison_T__o *)sub_CB6D70(System.Comparison<Npc>_TypeInfo);
                    System.Comparison<object>$$.ctor(
                      _9__399_0,
                      v39,
                      `Method$Cordon.Domain.GameWorld.<>c.<ALifePrepareGroups>b__399_0()`,
                      0);
                    p__9__399_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__399_0;
                    *p__9__399_0 = (System_Comparison_Npc__o *)_9__399_0;
                    sub_CB6AC8(p__9__399_0, _9__399_0);
                  }
                  if ( v36 != nullptr )
                  {
                    System.Collections.Generic.List<object>$$Sort_22502204(
                      v36,
                      _9__399_0,
                      (const MethodInfo_1575B3C *)Method$System.Collections.Generic.List<Npc>.Sort());
                    alifeGroupMembership = this->fields.alifeGroupCandidates;
                    if ( alifeGroupMembership != nullptr )
                    {
                      System.Collections.Generic.List<object>$$GetEnumerator(
                        &v80,
                        (System_Collections_Generic_List_object__o *)alifeGroupMembership,
                        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
                      *(System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method = v80;
                      v80.fields._list = nullptr;
                      *(_QWORD *)&v80.fields._index = &methoda.invoker_method;
                      while ( 1 )
                      {
                        v41 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
                                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
                        if ( !v41 )
                          break;
                        v42 = this->fields.Catalog;
                        if ( v42 == nullptr )
                          sub_CB6D80(v41);
                        v43 = (Cordon_Domain_Npc_o *)methoda.klass;
                        if ( methoda.klass == nullptr )
                          sub_CB6D80(v41);
                        v44 = (System_Collections_Generic_Dictionary_object__object__o *)v42->fields.Npcs;
                        if ( v44 == nullptr )
                          sub_CB6D80(0);
                        v45 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                v44,
                                (Il2CppObject *)methoda.klass->_1.namespaze,
                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
                        v47 = Cordon.Domain.GameWorld$$ALifeGroupFamily(
                                (Cordon_Domain_GameWorld_o *)v45,
                                v43,
                                (Cordon_Domain_NpcDef_o *)v45,
                                v46);
                        v84 = Cordon.Domain.GameWorld$$ALifeGroupAnchor(
                                (Cordon_Domain_GameWorld_o *)v47,
                                v43,
                                (Cordon_Domain_NpcDef_o *)v45,
                                v48);
                        *(float *)&v79 = v84.fields.x;
                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v79);
                        v50 = vcvtms_s32_f32(v84.fields.x * 0.03125);
                        v51 = floorf(v84.fields.z * 0.03125);
                        v52 = vcvtms_s32_f32(v84.fields.z * 0.03125);
                        if ( floorf(v84.fields.x * 0.03125) == INFINITY )
                          v53 = 0x80000000LL;
                        else
                          v53 = v50;
                        if ( v51 == INFINITY )
                          v54 = 0x80000000;
                        else
                          v54 = v52;
                        v85.fields.Item1 = (Il2CppObject *)&v82;
                        *(_QWORD *)&v85.fields.Item2 = v47;
                        System.ValueTuple<object, int, int>$$.ctor(
                          v85,
                          (Il2CppObject *)v53,
                          v54,
                          Method$System.ValueTuple<string, int, int>..ctor(),
                          v49);
                        alifeGroupBuckets = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.alifeGroupBuckets;
                        if ( alifeGroupBuckets == nullptr )
                          sub_CB6D80(0);
                        v56 = System.Collections.Generic.Dictionary<ValueTuple<object, int, int>, object>$$TryGetValue(
                                alifeGroupBuckets,
                                v82,
                                &value,
                                (const MethodInfo_185E514 *)Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.TryGetValue());
                        if ( !v56 )
                          goto LABEL_77;
                        if ( value == nullptr )
                          sub_CB6D80(v56);
                        if ( SLODWORD(value[1].monitor) > 3 )
                          goto LABEL_77;
                        v57 = this->fields.Catalog;
                        if ( v57 == nullptr )
                          sub_CB6D80(v56);
                        v58 = value[1].klass;
                        if ( v58 == nullptr )
                          sub_CB6D80(v56);
                        v59 = (System_Collections_Generic_Dictionary_object__object__o *)v57->fields.Npcs;
                        if ( v59 == nullptr )
                          sub_CB6D80(0);
                        v60 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                v59,
                                (Il2CppObject *)v58->_1.namespaze,
                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
                        b = Cordon.Domain.GameWorld$$ALifeGroupAnchor(
                              (Cordon_Domain_GameWorld_o *)v60,
                              (Cordon_Domain_Npc_o *)v58,
                              (Cordon_Domain_NpcDef_o *)v60,
                              v61);
                        if ( Cordon.Domain.Point$$Distance(v84, b, nullptr) > 20.0 )
                          goto LABEL_77;
                        if ( value == nullptr )
                          sub_CB6D80(v62);
                        v63 = value[1].klass;
                        if ( v63 == nullptr )
                          sub_CB6D80(v62);
                        if ( Cordon.Domain.Point$$Distance(
                               v43->fields.position,
                               (Cordon_Domain_Point_o)v63->_1.this_arg.data,
                               nullptr) <= 22.0 )
                        {
                          if ( value == nullptr )
                            sub_CB6D80(v64);
                          if ( LODWORD(value[1].monitor) == 1 )
                            *(int32x2_t *)&this->fields._ALifeGroupCount_k__BackingField = vadd_s32(
                                                                                             *(int32x2_t *)&this->fields._ALifeGroupCount_k__BackingField,
                                                                                             (int32x2_t)0x100000001LL);
                          v73 = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.alifeGroupMembership;
                          v74 = (Cordon_Domain_GameWorld_ALifeGroupMember_o *)sub_CB6D70(Cordon.Domain.GameWorld.ALifeGroupMember_TypeInfo);
                          Cordon.Domain.GameWorld.ALifeGroupMember$$.ctor(v74, nullptr);
                          if ( v74 == nullptr )
                            sub_CB6D80(v75);
                          v76 = value;
                          v74->fields.group = (Cordon_Domain_GameWorld_ALifePatrolGroup_o *)value;
                          sub_CB6AC8(&v74->fields, v76);
                          if ( value == nullptr )
                            sub_CB6D80(v77);
                          monitor = (int32_t)value[1].monitor;
                          LODWORD(value[1].monitor) = monitor + 1;
                          v74->fields.slot = monitor;
                          if ( v73 == nullptr )
                            sub_CB6D80(v77);
                          System.Collections.Generic.Dictionary<object, object>$$set_Item(
                            v73,
                            (Il2CppObject *)v43,
                            (Il2CppObject *)v74,
                            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.set_Item());
                          ++this->fields._ALifeGroupMembers_k__BackingField;
                        }
                        else
                        {
LABEL_77:
                          v65 = (Cordon_Domain_GameWorld_ALifePatrolGroup_o *)sub_CB6D70(Cordon.Domain.GameWorld.ALifePatrolGroup_TypeInfo);
                          Cordon.Domain.GameWorld.ALifePatrolGroup$$.ctor(v65, nullptr);
                          if ( v65 == nullptr )
                            sub_CB6D80(v66);
                          v65->fields.leader = v43;
                          sub_CB6AC8(&v65->fields, v43);
                          v67 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.alifeGroupBuckets;
                          value = (Il2CppObject *)v65;
                          if ( v67 == nullptr )
                            sub_CB6D80(0);
                          System.Collections.Generic.Dictionary<ValueTuple<object, int, int>, object>$$set_Item(
                            v67,
                            v82,
                            (Il2CppObject *)v65,
                            (const MethodInfo_185CD1C *)Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.set_Item());
                          v68 = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.alifeGroupMembership;
                          v69 = (Cordon_Domain_GameWorld_ALifeGroupMember_o *)sub_CB6D70(Cordon.Domain.GameWorld.ALifeGroupMember_TypeInfo);
                          Cordon.Domain.GameWorld.ALifeGroupMember$$.ctor(v69, nullptr);
                          if ( v69 == nullptr )
                            sub_CB6D80(v70);
                          v71 = value;
                          v69->fields.group = (Cordon_Domain_GameWorld_ALifePatrolGroup_o *)value;
                          sub_CB6AC8(&v69->fields, v71);
                          v69->fields.slot = 0;
                          if ( v68 == nullptr )
                            sub_CB6D80(v72);
                          System.Collections.Generic.Dictionary<object, object>$$set_Item(
                            v68,
                            (Il2CppObject *)v43,
                            (Il2CppObject *)v69,
                            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.set_Item());
                        }
                      }
                      System.Collections.Generic.List.Enumerator<object>$$Dispose(
                        (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
                        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
                      return;
                    }
                  }
                }
              }
            }
          }
        }
LABEL_90:
        sub_CB6D80(alifeGroupMembership);
      }
    }
  }
  if ( !this->fields.alifeGroupsPrepared )
    return;
  alifeGroupMembership = this->fields.alifeGroupMembership;
  if ( alifeGroupMembership == nullptr )
    goto LABEL_90;
  System.Collections.Generic.Dictionary<object, object>$$Clear(
    (System_Collections_Generic_Dictionary_object__object__o *)alifeGroupMembership,
    (const MethodInfo_137D680 *)Method$System.Collections.Generic.Dictionary<Npc, GameWorld.ALifeGroupMember>.Clear());
  alifeGroupMembership = this->fields.alifeGroupBuckets;
  if ( alifeGroupMembership == nullptr )
    goto LABEL_90;
  System.Collections.Generic.Dictionary<ValueTuple<object, int, int>, object>$$Clear(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)alifeGroupMembership,
    (const MethodInfo_185CED0 *)Method$System.Collections.Generic.Dictionary<ValueTuple<string, int, int>, GameWorld.ALifePatrolGroup>.Clear());
  v32 = this->fields.alifeGroupCandidates;
  if ( v32 == nullptr )
    goto LABEL_90;
  v33 = v32->fields._size;
  v34 = v32->fields._version + 1;
  v32->fields._size = 0;
  v32->fields._version = v34;
  if ( v33 >= 1 )
    System.Array$$Clear((System_Array_o *)v32->fields._items, 0, v33, nullptr);
  this->fields.alifeGroupsPrepared = false;
  this->fields._ALifeGroupCount_k__BackingField = 0;
  this->fields._ALifeGroupMembers_k__BackingField = 0;
}

