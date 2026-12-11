// Function: FinishWipeWorld
// Signature: public void FinishWipeWorld(WorldState previous, long generation) { }
// Resolved:  0x0104837C (via va)
// Source:    RVA 0x104837C, Offset 0x104437C, VA 0x104837C

void Cordon.Domain.GameWorld$$FinishWipeWorld(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldState_o *previous,
        int64_t generation,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *leaders; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Player__o *players; // x9
  Cordon_Domain_WorldState_o *v10; // x8
  System_Collections_Generic_List_FactionBase__o *factionBases; // x9
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x8
  int64_t appliedGeneration; // x8
  Cordon_Domain_AdaptiveSeasonState_o *v14; // x9
  Il2CppObject *current; // x20
  Cordon_Domain_Player_o *v16; // x21
  __int64 v17; // x0
  Il2CppClass *klass; // x1
  System_String_o *monitor; // x1
  Il2CppClass *v20; // x1
  __int64 v21; // x1
  __int64 v22; // x0
  Cordon_Domain_WorldState_o *v23; // x8
  Cordon_Domain_ProgressionState_c *v24; // x0
  Cordon_Domain_ProgressionState_o *v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v31; // x0
  __int128 v32; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *reputation; // x0
  Cordon_Domain_GameWorld_o *v34; // x0
  const MethodInfo *v35; // x2
  Cordon_Domain_PublicReputation_o *publicReputation; // x8
  const MethodInfo *v37; // x2
  Cordon_Domain_Bag_o *v38; // x20
  const MethodInfo *v39; // x2
  __int64 v40; // x0
  const MethodInfo *v41; // x3
  float v42; // s0
  _BOOL8 v43; // x0
  Cordon_Domain_WorldState_o *v44; // x8
  System_Collections_Generic_List_object__o *v45; // x0
  System_Object_array *items; // x8
  _QWORD *v47; // x9
  __int64 size; // x10
  Il2CppClass **v49; // x8
  int64_t v50; // x22
  const MethodInfo *v51; // x1
  const MethodInfo *v52; // x2
  System_Collections_Generic_Dictionary_object__object__o *v53; // x20
  Cordon_Domain_WorldState_o *v54; // x8
  const MethodInfo *v55; // x2
  long double v56; // q0
  Il2CppObject *v57; // x20
  const MethodInfo *v58; // x1
  __int64 v59; // x0
  System_InvalidOperationException_o *v60; // x21
  System_String_o *v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  System_InvalidOperationException_o *v64; // x19
  System_String_o *v65; // x0
  __int64 v66; // x0
  System_String_o *v67; // x19
  System_String_o *v68; // x0
  System_String_o *v69; // x19
  __int64 v70; // x0
  System_InvalidOperationException_o *v71; // x20
  __int64 v72; // x0
  System_Collections_Generic_List_Enumerator_T__o v73; // [xsp+18h] [xbp-C8h] BYREF
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o v74; // [xsp+30h] [xbp-B0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v75; // [xsp+50h] [xbp-90h] BYREF
  int64_t v76; // [xsp+78h] [xbp-68h]

  if ( (byte_2077043 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.get_Count());
    sub_CB6B1C(&Cordon.Domain.Player_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProgressionState_TypeInfo);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_12834);
    byte_2077043 = 1;
  }
  memset(&v75, 0, sizeof(v75));
  memset(&v74, 0, sizeof(v74));
  if ( previous == nullptr )
    goto LABEL_69;
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                         this,
                                                                         (const MethodInfo *)previous);
  if ( ((unsigned __int8)leaders & 1) == 0 || this->fields._TesterMode_k__BackingField )
    goto LABEL_69;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_68;
  players = State->fields.players;
  if ( players == nullptr )
    goto LABEL_68;
  if ( players->fields._size != 0 )
    goto LABEL_69;
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.leaders;
  if ( leaders == nullptr )
    goto LABEL_68;
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                                                         leaders,
                                                                         (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, string>.get_Count());
  if ( (_DWORD)leaders != 0 )
    goto LABEL_69;
  v10 = this->fields.State;
  if ( v10 == nullptr )
    goto LABEL_68;
  factionBases = v10->fields.factionBases;
  if ( factionBases == nullptr )
    goto LABEL_68;
  if ( generation < 1 || factionBases->fields._size != 0 )
    goto LABEL_69;
  adaptiveSeason = v10->fields.adaptiveSeason;
  if ( adaptiveSeason == nullptr )
    goto LABEL_68;
  appliedGeneration = adaptiveSeason->fields.appliedGeneration;
  if ( appliedGeneration == 0x7FFFFFFFFFFFFFFFLL || appliedGeneration + 1 != generation )
    goto LABEL_69;
  v14 = previous->fields.adaptiveSeason;
  if ( v14 == nullptr )
    goto LABEL_68;
  if ( v14->fields.appliedGeneration != appliedGeneration )
  {
LABEL_69:
    v63 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v64 = (System_InvalidOperationException_o *)sub_CB6D70(v63);
    v65 = (System_String_o *)sub_CB6B30(&StringLiteral_3666);
    System.InvalidOperationException$$.ctor_27416484(v64, v65, nullptr);
    v66 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.FinishWipeWorld());
    sub_CB6C44(v64, v66);
  }
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)previous->fields.players;
  v76 = generation;
  if ( leaders == nullptr )
    goto LABEL_68;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v73,
    (System_Collections_Generic_List_object__o *)leaders,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v75 = v73;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v75,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = v75.fields._current;
    v16 = (Cordon_Domain_Player_o *)sub_CB6D70(Cordon.Domain.Player_TypeInfo);
    Cordon.Domain.Player$$.ctor(v16, nullptr);
    if ( current == nullptr )
      sub_CB6D80(v17);
    if ( v16 == nullptr )
      sub_CB6D80(v17);
    klass = current[1].klass;
    v16->fields.id = (System_String_o *)klass;
    sub_CB6AC8(&v16->fields, klass);
    monitor = (System_String_o *)current[1].monitor;
    v16->fields.name = monitor;
    sub_CB6AC8(&v16->fields.name, monitor);
    v20 = current[6].klass;
    v16->fields.profileAvatar = (System_String_o *)v20;
    sub_CB6AC8(&v16->fields.profileAvatar, v20);
    v21 = StringLiteral_8995;
    v16->fields.faction = (System_String_o *)StringLiteral_8995;
    sub_CB6AC8(&v16->fields.faction, v21);
    v16->fields.money = 0;
    v16->fields.starterSelectionPending = true;
    v23 = this->fields.State;
    if ( v23 == nullptr )
      sub_CB6D80(v22);
    v24 = Cordon.Domain.ProgressionState_TypeInfo;
    v16->fields.lastSeenAt = v23->fields.time + -30.0;
    v25 = (Cordon_Domain_ProgressionState_o *)sub_CB6D70(v24);
    Cordon.Domain.ProgressionState$$.ctor(v25, nullptr);
    if ( v25 == nullptr )
      sub_CB6D80(v26);
    v25->fields.rulesVersion = 5;
    v16->fields.progression = v25;
    sub_CB6AC8(&v16->fields.progression, v25);
    bag = v16->fields.bag;
    if ( bag == nullptr )
      sub_CB6D80(v27);
    bag->fields.maxSlots = 0x7FFFFFFF;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v27);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    v31 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
            Factions,
            (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    if ( v31 == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.Dictionary.KeyCollection<object, object>$$GetEnumerator(
      (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&v73,
      v31,
      (const MethodInfo_14EAEF8 *)Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
    v32 = *(_OWORD *)&v73.fields._list;
    v73.fields._list = nullptr;
    *(_QWORD *)&v73.fields._index = &v74;
    *(_OWORD *)&v74.fields._dictionary = v32;
    v74.fields._currentKey = v73.fields._current;
    while ( System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$MoveNext(
              &v74,
              (const MethodInfo_1409F84 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext()) )
    {
      reputation = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v16->fields.reputation;
      if ( reputation == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        reputation,
        v74.fields._currentKey,
        0,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
    System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
      &v74,
      (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
    publicReputation = v16->fields.publicReputation;
    if ( publicReputation == nullptr )
      sub_CB6D80(v34);
    publicReputation->fields.version = 1;
    Cordon.Domain.GameWorld$$InitializeSpecialization(v34, v16, v35);
    Cordon.Domain.GameWorld$$NormalizeEquipment(this, v16, v37);
    v38 = v16->fields.bag;
    v42 = Cordon.Domain.GameWorld$$CarryLimit(this, v16, v39);
    if ( v38 == nullptr )
      sub_CB6D80(v40);
    v38->fields.maxWeight = v42;
    v43 = Cordon.Domain.GameWorld$$TryPlaceRespawn(this, v16, true, v41);
    if ( !v43 )
    {
      v59 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v60 = (System_InvalidOperationException_o *)sub_CB6D70(v59);
      v61 = (System_String_o *)sub_CB6B30(&StringLiteral_4267);
      System.InvalidOperationException$$.ctor_27416484(v60, v61, nullptr);
      v62 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.FinishWipeWorld());
      sub_CB6C44(v60, v62);
    }
    v44 = this->fields.State;
    if ( v44 == nullptr )
      sub_CB6D80(v43);
    v45 = (System_Collections_Generic_List_object__o *)v44->fields.players;
    if ( v45 == nullptr
      || (items = v45->fields._items,
          v47 = Method$System.Collections.Generic.List<Player>.Add(),
          ++v45->fields._version,
          items == nullptr) )
    {
      sub_CB6D80(v45);
    }
    size = v45->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        v45,
        (Il2CppObject *)v16,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v47[4] + 192LL) + 112LL));
    }
    else
    {
      v49 = &items->obj.klass + size;
      v45->fields._size = size + 1;
      v49[4] = (Il2CppClass *)v16;
      sub_CB6AC8(v49 + 4, v16);
    }
  }
  v50 = v76;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v75,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  Cordon.Domain.GameWorld$$InitializeNovices(this, v51);
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$CommitAdaptiveSeasonAfterWipe(
                                                                         this,
                                                                         v50,
                                                                         v52);
  if ( leaders == nullptr )
    goto LABEL_68;
  v53 = leaders;
  if ( LOBYTE(leaders->fields._buckets) == 0 )
  {
    sub_BC0DA0(leaders);
    v67 = *(System_String_o **)&v53->fields._freeCount;
    v68 = (System_String_o *)sub_CB6B30(&StringLiteral_4858);
    v69 = System.String$$Concat(v68, v67, nullptr);
    v70 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v71 = (System_InvalidOperationException_o *)sub_CB6D70(v70);
    System.InvalidOperationException$$.ctor_27416484(v71, v69, nullptr);
    v72 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.FinishWipeWorld());
    sub_CB6C44(v71, v72);
  }
  v54 = this->fields.State;
  if ( v54 == nullptr
    || (leaders = (System_Collections_Generic_Dictionary_object__object__o *)v54->fields.players) == nullptr )
  {
LABEL_68:
    sub_CB6D80(leaders);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v73,
    (System_Collections_Generic_List_object__o *)leaders,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v75 = v73;
  v73.fields._list = nullptr;
  *(_QWORD *)&v73.fields._index = &v75;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v75,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    v57 = v75.fields._current;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v56);
    Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)v57, (System_String_o *)StringLiteral_12834, v55);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v75,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  Cordon.Domain.GameWorld$$ValidateState(this, v58);
}

