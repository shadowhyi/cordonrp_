// Function: AddZonePack
// Signature: private int AddZonePack(WorldEvent e, int tier, int count, Func<NpcDef, bool> filter) { }
// Resolved:  0x01060EE8 (via va)
// Source:    RVA 0x1060EE8, Offset 0x105CEE8, VA 0x1060EE8

int32_t Cordon.Domain.GameWorld$$AddZonePack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        int32_t tier,
        int32_t count,
        System_Func_NpcDef__bool__o *filter,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass622_0_o *v11; // x22
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v14; // x23
  System_Func_TSource__bool__o *v15; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x0
  __n128 v17; // q0
  Cordon_Domain_GameWorld___c_c *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__622_1; // x24
  Cordon_Domain_GameWorld___c_o *v22; // x25
  System_Func_NpcDef__string__o **p__9__622_1; // x0
  System_StringComparer_c *v24; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  const MethodInfo *v26; // x2
  System_Collections_Generic_Dictionary_object__object__o *v27; // x23
  int v28; // w25
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *v30; // x8
  const MethodInfo *v31; // x2
  const MethodInfo *v32; // x1
  __int64 v33; // x0
  const MethodInfo *v34; // x1
  float v35; // s0
  int entries; // w9
  float v37; // s0
  int v38; // w8
  Cordon_Domain_NpcDef_o *v39; // x24
  float v40; // s8
  const MethodInfo *v41; // x1
  long double v42; // q0
  float v43; // s9
  unsigned int v44; // w29
  float x; // s13
  double v46; // d0
  float v47; // s8
  float z; // s3
  float v49; // s1
  float v50; // s0
  float v51; // s2
  const MethodInfo *v52; // x3
  const MethodInfo *v53; // x1
  const MethodInfo *v54; // x3
  const MethodInfo *v55; // x1
  System_Collections_Generic_List_string__o *v56; // x8
  double cosx; // [xsp+8h] [xbp-A8h] BYREF
  double sinx; // [xsp+10h] [xbp-A0h] BYREF
  MethodInfo methoda; // [xsp+18h] [xbp-98h] BYREF
  Cordon_Domain_Point_o v61; // 0:s0.4,4:s1.4

  if ( (byte_20770E0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<NpcDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AddZonePack>b__622_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass622_0.<AddZonePack>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass622_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770E0 = 1;
  }
  methoda.methodPointer = nullptr;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass622_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass622_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass622_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_44;
  v11->fields.filter = filter;
  v11->fields.tier = tier;
  sub_CB6AC8(&v11->fields.filter, filter);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_44;
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
  if ( Npcs == nullptr )
    goto LABEL_44;
  v14 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          Npcs,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
  v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v15,
    v11,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass622_0.<AddZonePack>b__0()`,
    0);
  v16 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v14,
          v15,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
  v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v19 = v16;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v17 = j_il2cpp_runtime_class_init(*(long double *)&v17);
    v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v18->static_fields;
  _9__622_1 = (System_Func_TSource__TKey__o *)static_fields->__9__622_1;
  if ( _9__622_1 == nullptr )
  {
    if ( *(&v18->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v17);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v22 = static_fields->__9;
    _9__622_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NpcDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__622_1, v22, `Method$Cordon.Domain.GameWorld.<>c.<AddZonePack>b__622_1()`, 0);
    p__9__622_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__622_1;
    *p__9__622_1 = (System_Func_NpcDef__string__o *)_9__622_1;
    v17 = sub_CB6AC8(p__9__622_1, _9__622_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v17 = j_il2cpp_runtime_class_init(*(long double *)&v17);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v24 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v17);
    v24 = System.StringComparer_TypeInfo;
  }
  v25 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                               v19,
                                                               _9__622_1,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v24->static_fields->s_ordinal,
                                                               (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
  Npcs = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                      v25,
                                                                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<NpcDef>());
  if ( Npcs == nullptr )
    goto LABEL_44;
  v27 = Npcs;
  if ( Npcs->fields._entries == nullptr )
    return 0;
  if ( count >= 1 )
  {
    v28 = 0;
    while ( 1 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_44;
      v30 = State->fields.npcs;
      if ( v30 == nullptr )
        goto LABEL_44;
      if ( v30->fields._size > 255 )
        break;
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FarmMutantCapReached(
                                                                          this,
                                                                          v11->fields.tier,
                                                                          v26);
      if ( ((unsigned __int8)Npcs & 1) != 0 )
        break;
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FarmSpawnAllowed(
                                                                          this,
                                                                          4,
                                                                          v31);
      if ( ((unsigned __int8)Npcs & 1) == 0 )
        break;
      v35 = Cordon.Domain.GameWorld$$Random(this, v32);
      entries = (int)v27->fields._entries;
      v37 = v35 * (float)entries;
      v38 = (int)v37;
      if ( v37 == INFINITY )
        v38 = 0x80000000;
      if ( v38 >= (unsigned int)entries )
        sub_CB6D88(v33);
      v39 = *((Cordon_Domain_NpcDef_o **)&v27->fields._count + v38);
      v40 = Cordon.Domain.GameWorld$$Random(this, v34);
      *(float *)&v42 = Cordon.Domain.GameWorld$$Random(this, v41);
      if ( e == nullptr )
        goto LABEL_44;
      v43 = *(float *)&v42;
      v44 = 0;
      while ( 1 )
      {
        x = e->fields.position.fields.x;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v42);
        v46 = v40 * 3.141592653589793;
        v47 = (float)(v43 * 10.0) + 6.0;
        sincos(v46 + v46, &sinx, &cosx);
        z = e->fields.position.fields.z;
        v49 = cosx;
        v50 = sinx;
        v51 = v47 * v50;
        v61.fields.x = (float)(v47 * v49) + x;
        v61.fields.z = v51 + z;
        Cordon.Domain.Point$$.ctor(v61, v51, z, &methoda);
        Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ZoneSite(
                                                                            this,
                                                                            (Cordon_Domain_Point_o)methoda.methodPointer,
                                                                            v11->fields.tier,
                                                                            false,
                                                                            v52);
        if ( ((unsigned __int8)Npcs & 1) != 0 )
        {
          Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$AddZoneMutant(
                                                                              this,
                                                                              e,
                                                                              v39,
                                                                              (Cordon_Domain_Point_o)methoda.methodPointer,
                                                                              v54);
          if ( ((unsigned __int8)Npcs & 1) != 0 )
            break;
        }
        if ( v44 > 0xE )
          break;
        ++v44;
        v40 = Cordon.Domain.GameWorld$$Random(this, v53);
        *(float *)&v42 = Cordon.Domain.GameWorld$$Random(this, v55);
        v43 = *(float *)&v42;
      }
      if ( ++v28 == count )
        goto LABEL_41;
    }
  }
  if ( e == nullptr )
    goto LABEL_44;
LABEL_41:
  v56 = e->fields.npcs;
  if ( v56 == nullptr )
LABEL_44:
    sub_CB6D80(Npcs);
  return v56->fields._size;
}

