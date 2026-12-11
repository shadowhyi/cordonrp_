// Function: AppendBaseTradeCounters
// Signature: private void AppendBaseTradeCounters(Player p, Snapshot s) { }
// Resolved:  0x01086480 (via va)
// Source:    RVA 0x1086480, Offset 0x1082480, VA 0x1086480

void Cordon.Domain.GameWorld$$AppendBaseTradeCounters(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Snapshot_o *s,
        const MethodInfo *method)
{
  System_Collections_Generic_List_FactionBase__o *factionBases; // x0
  Cordon_Domain_WorldState_o *State; // x8
  __int128 v9; // q0
  int32x2_t v10; // d11
  Cordon_Domain_GameWorld___c__DisplayClass1018_0_o *v11; // x24
  __int64 v12; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_Point_o **p_fields; // x22
  __int64 v15; // x0
  __int64 v16; // x0
  const MethodInfo *v17; // x2
  Cordon_Domain_BaseFixtureView_o *v18; // x0
  Cordon_Domain_BaseFixtureView_o *v19; // x23
  __int64 v20; // x0
  float v21; // s8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *appearances; // x25
  System_Func_TSource__bool__o *v25; // x26
  Il2CppObject *v26; // x0
  const MethodInfo *v27; // x2
  Il2CppObject *v28; // x27
  _BOOL8 v29; // x0
  bool v30; // w25
  System_String_o *v31; // x0
  const MethodInfo *v32; // x3
  int v33; // w19
  Cordon_Domain_Snapshot_o *v34; // x26
  System_String_o *v35; // x24
  float yaw; // s13
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x25
  __int64 v38; // x26
  System_String_o *v39; // x0
  __int64 v40; // x1
  __int64 v41; // x0
  Cordon_Domain_Point_o v42; // x1
  __int64 v43; // x1
  void *monitor; // x1
  __int64 v45; // x1
  __int64 v46; // x1
  float floorHeight; // s0
  long double v48; // q0
  float v49; // s0
  float v50; // s1
  const MethodInfo_13020BC *v51; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  System_Object_array *v53; // x0
  _BOOL8 CanManage; // x0
  const MethodInfo *v55; // x2
  const MethodInfo *v56; // x3
  bool v57; // w25
  bool v58; // w27
  System_Collections_Generic_IEnumerable_TSource__o *traders; // x25
  __int64 v60; // x26
  __int64 v61; // x0
  __int64 v62; // x0
  Cordon_Domain_Catalog_o *v63; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *v65; // x0
  System_String_o *v66; // x0
  __int64 v67; // x0
  Cordon_Domain_Point_o v68; // x1
  Cordon_Domain_Point_o position; // x8
  __int64 v70; // x1
  __int64 v71; // x1
  __int64 v72; // x0
  const MethodInfo *v73; // x2
  Cordon_Domain_Bag_o *v74; // x0
  const MethodInfo *v75; // x6
  Cordon_Domain_ItemView_array *v76; // x1
  System_Collections_Generic_IEnumerable_TSource__o *v77; // x0
  System_Object_array *v78; // x0
  const MethodInfo *v79; // x3
  Cordon_Domain_Snapshot_o *v80; // [xsp+0h] [xbp-E0h]
  double cosx; // [xsp+8h] [xbp-D8h] BYREF
  double sinx; // [xsp+10h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v83; // [xsp+18h] [xbp-C8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v84; // [xsp+30h] [xbp-B0h] BYREF
  Cordon_Domain_Point_o v85; // 0:kr00_8.8

  if ( (byte_20771F9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ActorView_TypeInfo);
    sub_CB6B1C(&Method$System.Array.Empty<ItemView>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<TraderView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<AppearanceDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ActorView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TraderView>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&System.Func<AppearanceDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.TraderView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1018_0.<AppendBaseTradeCounters>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1018_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8232);
    sub_CB6B1C(&StringLiteral_14294);
    sub_CB6B1C(&StringLiteral_10123);
    sub_CB6B1C(&StringLiteral_9624);
    sub_CB6B1C(&StringLiteral_10148);
    sub_CB6B1C(&StringLiteral_11648);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_10151);
    byte_20771F9 = 1;
  }
  memset(&v84, 0, sizeof(v84));
  factionBases = (System_Collections_Generic_List_FactionBase__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                     this,
                                                                     (const MethodInfo *)p);
  if ( ((unsigned __int8)factionBases & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr || (factionBases = State->fields.factionBases) == nullptr )
      sub_CB6D80(factionBases);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v83,
      (System_Collections_Generic_List_object__o *)factionBases,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    v9 = *(_OWORD *)&v83.fields._list;
    v80 = s;
    v84.fields._current = v83.fields._current;
    v83.fields._list = nullptr;
    *(_QWORD *)&v83.fields._index = &v84;
    v10.n64_u64[0] = vdup_n_s32(0x42C80000u).n64_u64[0];
    *(_OWORD *)&v84.fields._list = v9;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v84,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext()) )
        {
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            &v84,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
          return;
        }
        v11 = (Cordon_Domain_GameWorld___c__DisplayClass1018_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1018_0_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass1018_0$$.ctor`(v11, nullptr);
        if ( v11 == nullptr )
          sub_CB6D80(v12);
        current = v84.fields._current;
        v11->fields.b = (Cordon_Domain_FactionBase_o *)v84.fields._current;
        p_fields = (Cordon_Domain_Point_o **)&v11->fields;
        sub_CB6AC8(&v11->fields, current);
        if ( p == nullptr )
          sub_CB6D80(v15);
        if ( *p_fields == nullptr )
          sub_CB6D80(v15);
        if ( Cordon.Domain.Point$$Distance(p->fields.position, (*p_fields)[5], nullptr) <= 110.0 )
        {
          if ( *p_fields == nullptr )
            sub_CB6D80(v16);
          v18 = Cordon.Domain.GameWorld$$TradeCounter(this, *(System_String_o **)&(*p_fields)[3], v17);
          v19 = v18;
          if ( v18 != nullptr )
          {
            v85 = Cordon.Domain.BaseFurnitureRules$$CounterBack(v18, nullptr);
            v21 = Cordon.Domain.Point$$Distance(p->fields.position, v19->fields.position, nullptr);
            if ( v21 <= 60.0 )
              break;
          }
        }
      }
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v20);
      Content = Catalog->fields.Content;
      if ( Content == nullptr )
        sub_CB6D80(v20);
      appearances = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.appearances;
      v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AppearanceDef, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v25,
        v11,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1018_0.<AppendBaseTradeCounters>b__0()`,
        0);
      v26 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
              appearances,
              v25,
              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<AppearanceDef>());
      if ( *p_fields == nullptr )
        sub_CB6D80(v26);
      v28 = v26;
      v29 = Cordon.Domain.GameWorld$$TradeCounterNpcActive(this, *(System_String_o **)&(*p_fields)[3], v27);
      if ( *p_fields == nullptr )
        sub_CB6D80(v29);
      v30 = v29;
      v31 = System.String$$Concat((System_String_o *)StringLiteral_10123, *(System_String_o **)&(*p_fields)[2], nullptr);
      v33 = v28 != nullptr && v30;
      v34 = v80;
      v35 = v31;
      if ( v28 != nullptr && v30 )
      {
        if ( v80 == nullptr )
          sub_CB6D80(v31);
        yaw = v19->fields.yaw;
        npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v80->fields.npcs;
        v38 = sub_CB6D70(Cordon.Domain.ActorView_TypeInfo);
        Cordon.Domain.ActorView$$.ctor((Cordon_Domain_ActorView_o *)v38, nullptr);
        v39 = System.String$$Concat((System_String_o *)StringLiteral_9624, v35, nullptr);
        if ( v38 == 0 )
          sub_CB6D80(v39);
        *(_QWORD *)(v38 + 16) = v39;
        sub_CB6AC8(v38 + 16, v39);
        v40 = StringLiteral_11648;
        *(_QWORD *)(v38 + 24) = StringLiteral_11648;
        sub_CB6AC8(v38 + 24, v40);
        if ( *p_fields == nullptr )
          sub_CB6D80(v41);
        v42 = (*p_fields)[3];
        *(Cordon_Domain_Point_o *)(v38 + 32) = v42;
        sub_CB6AC8(v38 + 32, v42);
        v43 = StringLiteral_9167;
        *(_QWORD *)(v38 + 40) = StringLiteral_9167;
        sub_CB6AC8(v38 + 40, v43);
        monitor = v28[1].monitor;
        *(_QWORD *)(v38 + 64) = monitor;
        sub_CB6AC8(v38 + 64, monitor);
        v45 = StringLiteral_8232;
        *(_QWORD *)(v38 + 48) = StringLiteral_8232;
        sub_CB6AC8(v38 + 48, v45);
        v46 = StringLiteral_10151;
        *(_QWORD *)(v38 + 176) = StringLiteral_10151;
        *(Cordon_Domain_Point_o *)(v38 + 80) = v85;
        floorHeight = v19->fields.floorHeight;
        *(int32x2_t *)(v38 + 104) = v10;
        *(_BYTE *)(v38 + 131) = 1;
        *(float *)(v38 + 116) = floorHeight;
        *(__n128 *)&v48 = sub_CB6AC8(v38 + 176, v46);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v48);
        sincos((float)((float)(yaw * 3.1415927f) / 180.0), &sinx, &cosx);
        v49 = sinx;
        v50 = cosx;
        *(float *)(v38 + 224) = v49;
        *(float *)(v38 + 232) = v50;
        v51 = (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<ActorView>();
        *(_BYTE *)(v38 + 132) = v21 <= 35.0;
        v52 = System.Linq.Enumerable$$Append<object>(npcs, (Il2CppObject *)v38, v51);
        v53 = System.Linq.Enumerable$$ToArray<object>(
                v52,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ActorView>());
        v34 = v80;
        v80->fields.npcs = (Cordon_Domain_ActorView_array *)v53;
        sub_CB6AC8(&v80->fields.npcs, v53);
      }
      CanManage = Cordon.Domain.GameWorld$$TradeCounterNear(this, p, v19, v32);
      if ( !CanManage )
        break;
      if ( *p_fields == nullptr )
        sub_CB6D80(CanManage);
      CanManage = System.String$$op_Equality(p->fields.faction, *(System_String_o **)&(*p_fields)[3], nullptr);
      if ( CanManage )
      {
        CanManage = Cordon.Domain.GameWorld$$TradeCanManage(this, p, v55);
        v57 = CanManage;
        if ( v33 == 0 )
          goto LABEL_32;
      }
      else
      {
        v57 = false;
        if ( v33 == 0 )
          goto LABEL_32;
      }
      if ( *p_fields == nullptr )
        sub_CB6D80(CanManage);
      CanManage = Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, *(System_String_o **)&(*p_fields)[3], v56);
      if ( CanManage )
      {
        v58 = false;
      }
      else
      {
        if ( *p_fields == nullptr )
          sub_CB6D80(CanManage);
        CanManage = Cordon.Domain.GameWorld$$TradeCanBuyFrom(this, p, *(System_String_o **)&(*p_fields)[3], v79);
        v58 = CanManage;
      }
LABEL_33:
      if ( v57 || v58 )
      {
        if ( v34 == nullptr )
          sub_CB6D80(CanManage);
        traders = (System_Collections_Generic_IEnumerable_TSource__o *)v34->fields.traders;
        v60 = sub_CB6D70(Cordon.Domain.TraderView_TypeInfo);
        Cordon.Domain.TraderView$$.ctor((Cordon_Domain_TraderView_o *)v60, nullptr);
        if ( v60 == 0 )
          sub_CB6D80(v61);
        *(_QWORD *)(v60 + 16) = v35;
        sub_CB6AC8(v60 + 16, v35);
        v63 = this->fields.Catalog;
        if ( v63 == nullptr )
          sub_CB6D80(v62);
        if ( *p_fields == nullptr )
          sub_CB6D80(v62);
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)v63->fields.Factions;
        if ( Factions == nullptr )
          sub_CB6D80(0);
        v65 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Factions,
                *(Il2CppObject **)&(*p_fields)[3],
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
        if ( v65 == nullptr )
          sub_CB6D80(0);
        v66 = System.String$$Concat((System_String_o *)StringLiteral_14294, (System_String_o *)v65[1].monitor, nullptr);
        *(_QWORD *)(v60 + 24) = v66;
        sub_CB6AC8(v60 + 24, v66);
        if ( *p_fields == nullptr )
          sub_CB6D80(v67);
        v68 = (*p_fields)[3];
        *(Cordon_Domain_Point_o *)(v60 + 32) = v68;
        sub_CB6AC8(v60 + 32, v68);
        position = v19->fields.position;
        v70 = StringLiteral_10148;
        *(_QWORD *)(v60 + 40) = StringLiteral_10148;
        *(Cordon_Domain_Point_o *)(v60 + 48) = position;
        *(float *)(v60 + 56) = v19->fields.floorHeight;
        sub_CB6AC8(v60 + 40, v70);
        v71 = StringLiteral_10148;
        *(_QWORD *)(v60 + 104) = StringLiteral_10148;
        sub_CB6AC8(v60 + 104, v71);
        *(_BYTE *)(v60 + 60) = 1;
        *(_BYTE *)(v60 + 112) = v58;
        if ( *p_fields == nullptr )
          sub_CB6D80(v72);
        v74 = Cordon.Domain.GameWorld$$TradeStock(this, *(System_String_o **)&(*p_fields)[3], v73);
        if ( *p_fields == nullptr )
          sub_CB6D80(v74);
        v76 = Cordon.Domain.GameWorld$$TradeGroupViews(
                this,
                v74,
                p,
                true,
                true,
                *(System_String_o **)&(*p_fields)[3],
                v75);
        *(_QWORD *)(v60 + 88) = v76;
        sub_CB6AC8(v60 + 88, v76);
        v77 = System.Linq.Enumerable$$Append<object>(
                traders,
                (Il2CppObject *)v60,
                (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<TraderView>());
        v78 = System.Linq.Enumerable$$ToArray<object>(
                v77,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TraderView>());
        v80->fields.traders = (Cordon_Domain_TraderView_array *)v78;
        sub_CB6AC8(&v80->fields.traders, v78);
      }
    }
    v57 = false;
LABEL_32:
    v58 = false;
    goto LABEL_33;
  }
}

