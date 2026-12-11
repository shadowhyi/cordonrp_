// Function: AddPlayer
// Signature: public Player AddPlayer(string name, bool startAsNovice = False, string starterLoadout, bool grantStarter = True) { }
// Resolved:  0x00FCC4F8 (via va)
// Source:    RVA 0xFCC4F8, Offset 0xFC84F8, VA 0xFCC4F8

Cordon_Domain_Player_o *Cordon.Domain.GameWorld$$AddPlayer(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *name,
        bool startAsNovice,
        System_String_o *starterLoadout,
        bool grantStarter,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass147_0_o *v11; // x21
  __int64 Id; // x0
  Cordon_Domain_GameWorld___c__DisplayClass147_0_Fields *p_fields; // x25
  System_String_o *v14; // x0
  System_String_o *v15; // x24
  System_Func_TSource__bool__o *v16; // x26
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v19; // x26
  const MethodInfo *v20; // x1
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_List_Player__o *v22; // x8
  char v23; // w24
  __int64 v24; // x23
  const MethodInfo *v25; // x1
  System_String_o *v26; // x1
  const MethodInfo *v27; // x1
  __int64 *v28; // x25
  __int64 v29; // x1
  float v30; // s2
  float v31; // s3
  Cordon_Domain_WorldState_o *v32; // x8
  System_Collections_Generic_List_Player__o *v33; // x8
  int32_t size; // w8
  bool v35; // nf
  int v36; // w9
  int v37; // w8
  int v38; // w9
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v40; // x1
  const MethodInfo *v41; // x3
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v44; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *reputation; // x0
  const MethodInfo *v46; // x2
  long double v47; // q0
  Cordon_Domain_Player_o *v48; // x23
  Cordon_Domain_PublicReputation_o *publicReputation; // x8
  Cordon_Domain_Bag_o *v50; // x22
  Cordon_Domain_Catalog_o *v51; // x23
  System_Func_string__o *v52; // x24
  Cordon_Domain_Bag_o *v53; // x22
  Cordon_Domain_Catalog_o *v54; // x23
  System_Func_string__o *v55; // x24
  Cordon_Domain_Bag_o *v56; // x22
  Cordon_Domain_Catalog_o *v57; // x23
  System_String_o *v58; // x24
  Cordon_Domain_Catalog_o *v59; // x8
  Il2CppObject *v60; // x0
  int32_t v61; // w25
  Cordon_Domain_Player_o *v62; // x1
  const MethodInfo *v63; // x3
  System_Func_string__o *v64; // x26
  long double v65; // q0
  Cordon_Domain_Player_o *v66; // x22
  Cordon_Domain_Bag_o *v67; // x8
  System_Collections_Generic_List_object__o *items; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Predicate_T__o *_9__147_1; // x24
  Cordon_Domain_GameWorld___c_o *v71; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v72; // x0
  System_String_o *v73; // x1
  Cordon_Domain_Bag_o *v74; // x8
  System_Collections_Generic_List_object__o *v75; // x22
  System_Predicate_T__o *v76; // x23
  Cordon_Domain_Bag_o *v77; // x21
  Cordon_Domain_Catalog_o *v78; // x22
  System_Func_string__o *v79; // x23
  Cordon_Domain_Bag_o *v80; // x21
  Cordon_Domain_Catalog_o *v81; // x22
  System_Func_string__o *v82; // x23
  Cordon_Domain_Bag_o *v83; // x21
  Cordon_Domain_Catalog_o *v84; // x22
  System_Func_string__o *v85; // x23
  Cordon_Domain_Bag_o *v86; // x21
  Cordon_Domain_Catalog_o *v87; // x22
  System_Func_string__o *v88; // x23
  Cordon_Domain_Bag_o *v89; // x21
  Cordon_Domain_Catalog_o *v90; // x22
  System_Func_string__o *v91; // x23
  Cordon_Domain_Player_o *v92; // x21
  const MethodInfo *v93; // x2
  long double v94; // q0
  System_String_o **v95; // x8
  System_String_o *v96; // x22
  const MethodInfo *v97; // x2
  Cordon_Domain_WorldState_o *v98; // x8
  __int64 v99; // x8
  Cordon_Domain_Player_o *v100; // x1
  _QWORD *v101; // x9
  __int64 v102; // x10
  __int64 v103; // x8
  const MethodInfo *v104; // x2
  Cordon_Domain_GameWorld_o *v105; // x0
  const MethodInfo *v106; // x2
  const MethodInfo *v107; // x1
  const MethodInfo *v108; // x2
  const MethodInfo *v109; // x3
  __int64 v111; // x0
  System_ArgumentException_o *v112; // x19
  void *v113; // x0
  __int64 v114; // x0
  System_String_o *v115; // x0
  __int64 v116; // x0
  System_String_o *v117; // x19
  System_String_o *v118; // x0
  System_String_o *v119; // x19
  __int64 v120; // x0
  System_InvalidOperationException_o *v121; // x20
  __int64 v122; // x0
  __int64 v123; // x0
  System_String_o *v124; // x0
  __int64 v125; // x0
  Cordon_Domain_StarterKit_o kit; // [xsp+10h] [xbp-D0h] BYREF
  MethodInfo methoda; // [xsp+28h] [xbp-B8h] BYREF
  Cordon_Domain_Point_o v128; // 0:s0.4,4:s1.4

  if ( (byte_2076FD5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Char.IsControl());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<char>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.get_Current());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<char, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&Cordon.Domain.Player_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AddPlayer>b__147_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass147_0.<AddPlayer>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass147_0.<AddPlayer>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass147_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7024);
    sub_CB6B1C(&StringLiteral_9157);
    sub_CB6B1C(&StringLiteral_6693);
    sub_CB6B1C(&StringLiteral_11387);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_6906);
    sub_CB6B1C(&StringLiteral_11386);
    sub_CB6B1C(&StringLiteral_8724);
    sub_CB6B1C(&StringLiteral_15140);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_7075);
    byte_2076FD5 = 1;
  }
  memset((char *)&methoda.methodMetadataHandle + 4, 0, 28);
  memset(&methoda.name, 0, 24);
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass147_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass147_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass147_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_99;
  v11->fields.name = name;
  p_fields = &v11->fields;
  sub_CB6AC8(&v11->fields, name);
  Id = v11->fields.name != nullptr ? (__int64)p_fields->name : StringLiteral_1;
  if ( Id == 0 )
    goto LABEL_99;
  v14 = System.String$$Trim((System_String_o *)Id, nullptr);
  p_fields->name = v14;
  sub_CB6AC8(&v11->fields, v14);
  v15 = p_fields->name;
  if ( p_fields->name == nullptr )
    goto LABEL_99;
  if ( (unsigned int)(v15->fields._stringLength - 25) < 0xFFFFFFE9
    || (v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<char, bool>_TypeInfo),
        System.Func<char, bool>$$.ctor(v16, 0, Method$System.Char.IsControl(), 0),
        ((Id = System.Linq.Enumerable$$Any<char>(
                 (System_Collections_Generic_IEnumerable_TSource__o *)v15,
                 v16,
                 (const MethodInfo_1300DC4 *)Method$System.Linq.Enumerable.Any<char>()))
       & 1) != 0) )
  {
    v111 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v112 = (System_ArgumentException_o *)sub_CB6D70(v111);
    v113 = &StringLiteral_12169;
LABEL_102:
    v115 = (System_String_o *)sub_CB6B30(v113);
    System.ArgumentException$$.ctor_26963736(v112, v115, nullptr);
    goto LABEL_103;
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_99;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v19,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass147_0.<AddPlayer>b__0()`,
    0);
  Id = System.Linq.Enumerable$$Any<object>_19928772(
         players,
         v19,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
  if ( (Id & 1) != 0 )
  {
    v114 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v112 = (System_ArgumentException_o *)sub_CB6D70(v114);
    v113 = &StringLiteral_12168;
    goto LABEL_102;
  }
  v21 = this->fields.State;
  if ( v21 == nullptr )
    goto LABEL_99;
  v22 = v21->fields.players;
  if ( v22 == nullptr )
    goto LABEL_99;
  if ( v22->fields._size >= 512 )
  {
    HIDWORD(methoda.methodMetadataHandle) = 512;
    v117 = System.Int32$$ToString((int32_t)&methoda.methodMetadataHandle + 4, nullptr);
    v118 = (System_String_o *)sub_CB6B30(&StringLiteral_12503);
    v119 = System.String$$Concat(v118, v117, nullptr);
    v120 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v121 = (System_InvalidOperationException_o *)sub_CB6D70(v120);
    System.InvalidOperationException$$.ctor_27416484(v121, v119, nullptr);
    v122 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.AddPlayer());
    sub_CB6C44(v121, v122);
  }
  if ( !startAsNovice || !Cordon.Domain.GameWorld$$get_TieredEcology(this, v20) )
  {
    memset(&methoda.genericMethod, 0, 24);
    v23 = 1;
    goto LABEL_22;
  }
  memset(&methoda.genericMethod, 0, 24);
  if ( starterLoadout == nullptr )
  {
    v23 = 1;
    goto LABEL_22;
  }
  if ( !Cordon.Domain.StarterLoadoutRules$$TryGet(
          starterLoadout,
          (Cordon_Domain_StarterKit_o *)&methoda.genericMethod,
          nullptr) )
  {
    v125 = sub_CB6B30(&System.ArgumentException_TypeInfo);
    v112 = (System_ArgumentException_o *)sub_CB6D70(v125);
    v113 = &StringLiteral_12989;
    goto LABEL_102;
  }
  v23 = 0;
LABEL_22:
  Cordon.Domain.GameWorld$$TickFactionAchievements(this, v20);
  v24 = sub_CB6D70(Cordon.Domain.Player_TypeInfo);
  Cordon.Domain.Player$$.ctor((Cordon_Domain_Player_o *)v24, nullptr);
  Id = (__int64)Cordon.Domain.GameWorld$$NextId(this, v25);
  if ( v24 == 0 )
    goto LABEL_99;
  *(_QWORD *)(v24 + 16) = Id;
  sub_CB6AC8(v24 + 16, Id);
  v26 = p_fields->name;
  *(_QWORD *)(v24 + 24) = p_fields->name;
  sub_CB6AC8(v24 + 24, v26);
  v28 = &StringLiteral_8628;
  if ( startAsNovice && Cordon.Domain.GameWorld$$get_TieredEcology(this, v27) )
    v28 = &StringLiteral_8995;
  v29 = *v28;
  *(_QWORD *)(v24 + 32) = *v28;
  sub_CB6AC8(v24 + 32, v29);
  v32 = this->fields.State;
  if ( v32 == nullptr )
    goto LABEL_99;
  *(double *)(v24 + 216) = v32->fields.time;
  v33 = v32->fields.players;
  if ( v33 == nullptr )
    goto LABEL_99;
  size = v33->fields._size;
  methoda.methodPointer = nullptr;
  v36 = -size;
  v35 = -size < 0;
  v37 = size & 3;
  v38 = v36 & 3;
  if ( !v35 )
    v37 = -v38;
  v128.fields.x = (float)v37 * 1.3f;
  v128.fields.z = 0.0;
  Cordon.Domain.Point$$.ctor(v128, v30, v31, &methoda);
  *(_QWORD *)(v24 + 152) = methoda.methodPointer;
  v11->fields.p = (Cordon_Domain_Player_o *)v24;
  p_p = &v11->fields.p;
  sub_CB6AC8(&v11->fields.p, v24);
  Id = Cordon.Domain.GameWorld$$get_TieredEcology(this, v40);
  if ( (Id & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_99;
    bag = (*p_p)->fields.bag;
    if ( bag == nullptr )
      goto LABEL_99;
    bag->fields.maxSlots = 0x7FFFFFFF;
  }
  if ( this->fields.PreviewRespawn != nullptr )
  {
    Id = Cordon.Domain.GameWorld$$TryPlaceRespawn(this, *p_p, true, v41);
    if ( (Id & 1) == 0 )
    {
      v123 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v112 = (System_ArgumentException_o *)sub_CB6D70(v123);
      v124 = (System_String_o *)sub_CB6B30(&StringLiteral_13109);
      System.InvalidOperationException$$.ctor_27416484((System_InvalidOperationException_o *)v112, v124, nullptr);
LABEL_103:
      v116 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.AddPlayer());
      sub_CB6C44(v112, v116);
    }
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_99;
  Id = (__int64)Catalog->fields.Factions;
  if ( Id == 0 )
    goto LABEL_99;
  Id = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                  (System_Collections_Generic_Dictionary_object__object__o *)Id,
                  (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
  if ( Id == 0 )
    goto LABEL_99;
  System.Collections.Generic.Dictionary.KeyCollection<object, object>$$GetEnumerator(
    (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&methoda,
    (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)Id,
    (const MethodInfo_14EAEF8 *)Method$System.Collections.Generic.Dictionary.KeyCollection<string, FactionDef>.GetEnumerator());
  methoda.return_type = (const Il2CppType *)methoda.invoker_method;
  *(_OWORD *)&methoda.name = *(_OWORD *)&methoda.methodPointer;
  methoda.methodPointer = nullptr;
  methoda.virtualMethodPointer = (Il2CppMethodPointer)&methoda.name;
  while ( 1 )
  {
    v44 = System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$MoveNext(
            (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&methoda.name,
            (const MethodInfo_1409F84 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.MoveNext());
    if ( !v44 )
      break;
    if ( *p_p == nullptr )
      sub_CB6D80(v44);
    reputation = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(*p_p)->fields.reputation;
    if ( reputation == nullptr )
      sub_CB6D80(0);
    System.Collections.Generic.Dictionary<object, int>$$set_Item(
      reputation,
      (Il2CppObject *)methoda.return_type,
      0,
      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  }
  System.Collections.Generic.Dictionary.KeyCollection.Enumerator<object, object>$$Dispose(
    (System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&methoda.name,
    (const MethodInfo_1409F80 *)Method$System.Collections.Generic.Dictionary.KeyCollection.Enumerator<string, FactionDef>.Dispose());
  v48 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_99;
  publicReputation = v48->fields.publicReputation;
  if ( publicReputation == nullptr )
    goto LABEL_99;
  publicReputation->fields.version = 1;
  if ( grantStarter )
  {
    if ( (v23 & 1) == 0 )
    {
      Cordon.Domain.GameWorld$$GiveSurvivalBasket(this, v48, v46);
      v62 = *p_p;
      kit = *(Cordon_Domain_StarterKit_o *)&methoda.genericMethod;
      Cordon.Domain.GameWorld$$GiveStarterKit(this, v62, &kit, v63);
      goto LABEL_79;
    }
    v50 = v48->fields.bag;
    v51 = this->fields.Catalog;
    v52 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v52, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
    Id = Cordon.Domain.Inventory$$Add(
           v50,
           v51,
           (System_String_o *)StringLiteral_8498,
           1,
           v52,
           1.0,
           0,
           (System_String_o *)StringLiteral_1,
           0,
           nullptr);
    if ( *p_p != nullptr )
    {
      v53 = (*p_p)->fields.bag;
      v54 = this->fields.Catalog;
      v55 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
      System.Func<object>$$.ctor(v55, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
      Id = Cordon.Domain.Inventory$$Add(
             v53,
             v54,
             (System_String_o *)StringLiteral_9157,
             1,
             v55,
             1.0,
             0,
             (System_String_o *)StringLiteral_1,
             0,
             nullptr);
      if ( *p_p != nullptr )
      {
        v56 = (*p_p)->fields.bag;
        v57 = this->fields.Catalog;
        Id = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
        v58 = (System_String_o *)StringLiteral_6693;
        if ( (Id & 1) != 0 )
        {
          v59 = this->fields.Catalog;
          if ( v59 == nullptr )
            goto LABEL_99;
          Id = (__int64)v59->fields.Items;
          if ( Id == 0 )
            goto LABEL_99;
          v60 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)Id,
                  (Il2CppObject *)StringLiteral_6693,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v61 = Cordon.Domain.AmmoPackRules$$Size((Cordon_Domain_ItemDef_o *)v60, nullptr);
        }
        else
        {
          v61 = 48;
        }
        v64 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v64, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        Id = Cordon.Domain.Inventory$$Add(
               v56,
               v57,
               v58,
               v61,
               v64,
               1.0,
               0,
               (System_String_o *)StringLiteral_1,
               0,
               nullptr);
        v66 = *p_p;
        if ( *p_p != nullptr )
        {
          v67 = v66->fields.bag;
          if ( v67 != nullptr )
          {
            items = (System_Collections_Generic_List_object__o *)v67->fields.items;
            Id = (__int64)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v65 = j_il2cpp_runtime_class_init(v65);
              Id = (__int64)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = *(Cordon_Domain_GameWorld___c_StaticFields **)(Id + 184);
            _9__147_1 = (System_Predicate_T__o *)static_fields->__9__147_1;
            if ( _9__147_1 == nullptr )
            {
              if ( *(_DWORD *)(Id + 228) == 0 )
              {
                j_il2cpp_runtime_class_init(v65);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v71 = static_fields->__9;
              _9__147_1 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
              System.Predicate<object>$$.ctor(
                _9__147_1,
                v71,
                `Method$Cordon.Domain.GameWorld.<>c.<AddPlayer>b__147_1()`,
                0);
              v72 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v72->__9__147_1 = (System_Predicate_Stack__o *)_9__147_1;
              sub_CB6AC8(&v72->__9__147_1, _9__147_1);
            }
            if ( items != nullptr )
            {
              Id = (__int64)System.Collections.Generic.List<object>$$Find(
                              items,
                              _9__147_1,
                              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
              if ( Id != 0 )
              {
                v73 = *(System_String_o **)(Id + 16);
                v66->fields.weapon = v73;
                sub_CB6AC8(&v66->fields.weapon, v73);
                if ( *p_p != nullptr )
                {
                  v74 = (*p_p)->fields.bag;
                  if ( v74 != nullptr )
                  {
                    v75 = (System_Collections_Generic_List_object__o *)v74->fields.items;
                    v76 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
                    Id = System.Predicate<object>$$.ctor(
                           v76,
                           v11,
                           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass147_0.<AddPlayer>b__2()`,
                           0);
                    if ( v75 != nullptr )
                    {
                      Id = (__int64)System.Collections.Generic.List<object>$$Find(
                                      v75,
                                      v76,
                                      (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
                      if ( Id != 0 )
                      {
                        *(_DWORD *)(Id + 36) = 8;
                        if ( *p_p != nullptr )
                        {
                          v77 = (*p_p)->fields.bag;
                          v78 = this->fields.Catalog;
                          v79 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                          System.Func<object>$$.ctor(v79, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                          Id = Cordon.Domain.Inventory$$Add(
                                 v77,
                                 v78,
                                 (System_String_o *)StringLiteral_8724,
                                 2,
                                 v79,
                                 1.0,
                                 0,
                                 (System_String_o *)StringLiteral_1,
                                 0,
                                 nullptr);
                          if ( *p_p != nullptr )
                          {
                            v80 = (*p_p)->fields.bag;
                            v81 = this->fields.Catalog;
                            v82 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                            System.Func<object>$$.ctor(v82, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                            Id = Cordon.Domain.Inventory$$Add(
                                   v80,
                                   v81,
                                   (System_String_o *)StringLiteral_7075,
                                   3,
                                   v82,
                                   1.0,
                                   0,
                                   (System_String_o *)StringLiteral_1,
                                   0,
                                   nullptr);
                            if ( *p_p != nullptr )
                            {
                              v83 = (*p_p)->fields.bag;
                              v84 = this->fields.Catalog;
                              v85 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                              System.Func<object>$$.ctor(v85, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                              Id = Cordon.Domain.Inventory$$Add(
                                     v83,
                                     v84,
                                     (System_String_o *)StringLiteral_10424,
                                     3,
                                     v85,
                                     1.0,
                                     0,
                                     (System_String_o *)StringLiteral_1,
                                     0,
                                     nullptr);
                              if ( *p_p != nullptr )
                              {
                                v86 = (*p_p)->fields.bag;
                                v87 = this->fields.Catalog;
                                v88 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                                System.Func<object>$$.ctor(v88, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                                Id = Cordon.Domain.Inventory$$Add(
                                       v86,
                                       v87,
                                       (System_String_o *)StringLiteral_6906,
                                       3,
                                       v88,
                                       1.0,
                                       0,
                                       (System_String_o *)StringLiteral_1,
                                       0,
                                       nullptr);
                                if ( *p_p != nullptr )
                                {
                                  v89 = (*p_p)->fields.bag;
                                  v90 = this->fields.Catalog;
                                  v91 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                                  System.Func<object>$$.ctor(v91, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                                  Cordon.Domain.Inventory$$Add(
                                    v89,
                                    v90,
                                    (System_String_o *)StringLiteral_7024,
                                    20,
                                    v91,
                                    1.0,
                                    0,
                                    (System_String_o *)StringLiteral_1,
                                    0,
                                    nullptr);
                                  goto LABEL_79;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_99:
    sub_CB6D80(Id);
  }
  v48->fields.money = 0;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v47);
  Cordon.Domain.GameWorld$$Log(v48, (System_String_o *)StringLiteral_15140, v46);
LABEL_79:
  v92 = *p_p;
  if ( System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
    v95 = (System_String_o **)&StringLiteral_11387;
  else
    v95 = (System_String_o **)&StringLiteral_11386;
  v96 = *v95;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v94);
  Cordon.Domain.GameWorld$$Log(v92, v96, v93);
  Cordon.Domain.GameWorld$$NormalizeEquipment(this, *p_p, v97);
  v98 = this->fields.State;
  if ( v98 == nullptr )
    goto LABEL_99;
  Id = (__int64)v98->fields.players;
  if ( Id == 0 )
    goto LABEL_99;
  v99 = *(_QWORD *)(Id + 16);
  v100 = *p_p;
  v101 = Method$System.Collections.Generic.List<Player>.Add();
  ++*(_DWORD *)(Id + 28);
  if ( v99 == 0 )
    goto LABEL_99;
  v102 = *(int *)(Id + 24);
  if ( (unsigned int)v102 >= *(_DWORD *)(v99 + 24) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)Id,
      (Il2CppObject *)v100,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v101[4] + 192LL) + 112LL));
  }
  else
  {
    v103 = v99 + 8 * v102;
    *(_DWORD *)(Id + 24) = v102 + 1;
    *(_QWORD *)(v103 + 32) = v100;
    sub_CB6AC8(v103 + 32, v100);
  }
  Cordon.Domain.GameWorld$$EnterFactionStructure(this, *p_p, v104);
  if ( Cordon.Domain.GameWorld$$Novice(v105, *p_p, v106) )
    Cordon.Domain.GameWorld$$JoinNoviceSquad(this, *p_p, v108);
  if ( this->fields.FactionSpecializationsEnabled && Cordon.Domain.GameWorld$$get_TieredEcology(this, v107) )
    Cordon.Domain.GameWorld$$RefreshSpecializationCarry(this, *p_p, true, v109);
  return *p_p;
}

