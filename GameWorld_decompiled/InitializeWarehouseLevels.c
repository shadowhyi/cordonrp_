// Function: InitializeWarehouseLevels
// Signature: private void InitializeWarehouseLevels() { }
// Resolved:  0x00FC2F10 (via va)
// Source:    RVA 0xFC2F10, Offset 0xFBEF10, VA 0xFC2F10

void Cordon.Domain.GameWorld$$InitializeWarehouseLevels(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_factionWarehouseLevels; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *v6; // x21
  Cordon_Domain_FactionRanks_c *v7; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v9; // x20
  System_Collections_Generic_Dictionary_string__FactionDef__o *Factions; // x22
  Cordon_Domain_GameWorld_o *v11; // x21
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v13; // x20
  __int64 v14; // x9
  int32_t *p_offset; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  Cordon_Domain_WorldState_o *v27; // x8
  Il2CppObject *v28; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *factionWarehouseLevels; // x0
  _BOOL8 v30; // x0
  const MethodInfo *v31; // x2
  Cordon_Domain_WorldState_o *v32; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v33; // x0
  const MethodInfo *v34; // x2
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  System_InvalidOperationException_o *v40; // x19
  System_String_o *v41; // x0
  __int64 v42; // x0
  __int64 v43; // [xsp+18h] [xbp-48h]

  v3 = this;
  if ( (byte_20774A6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    byte_20774A6 = 1;
  }
  State = v3->fields.State;
  if ( State == nullptr )
    goto LABEL_54;
  if ( State->fields.factionWarehouseLevels == nullptr )
  {
    p_factionWarehouseLevels = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&State->fields.factionWarehouseLevels;
    v6 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    System.Collections.Generic.Dictionary<object, int>$$.ctor(
      v6,
      (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    *p_factionWarehouseLevels = v6;
    *(__n128 *)&v2 = sub_CB6AC8(p_factionWarehouseLevels, v6);
  }
  v7 = Cordon.Domain.FactionRanks_TypeInfo;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v2);
    v7 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v7->static_fields->Structures;
  if ( this == nullptr )
    goto LABEL_54;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Keys());
  Catalog = v3->fields.Catalog;
  if ( Catalog == nullptr
    || (v9 = this,
        Factions = Catalog->fields.Factions,
        this = (Cordon_Domain_GameWorld_o *)sub_CB6D70(System.Func<string, bool>_TypeInfo),
        Factions == nullptr)
    || (v11 = this,
        System.Func<object, bool>$$.ctor(this, Factions, Factions->klass->vtable._25_ContainsKey.method, 0),
        (this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                               (System_Collections_Generic_IEnumerable_TSource__o *)v9,
                                               (System_Func_TSource__bool__o *)v11,
                                               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>())) == nullptr) )
  {
LABEL_54:
    sub_CB6D80(this);
  }
  klass = this->klass;
  v13 = this;
  v14 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_string__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<string>_TypeInfo )
    {
      --v14;
      p_offset += 4;
      if ( v14 == 0 )
        goto LABEL_16;
    }
    v16 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_16:
    v16 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<string>_TypeInfo, 0);
  }
  v17 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v16)(v13, *(_QWORD *)(v16 + 8));
  v43 = v17;
  while ( 1 )
  {
    if ( v43 == 0 )
      sub_CB6D80(v17);
    v18 = *(_QWORD *)v43;
    v19 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
    {
      v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v20 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_24;
      }
      v21 = v18 + 16LL * *v20 + 312;
    }
    else
    {
LABEL_24:
      v21 = sub_CEE33C(v43, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v43, *(_QWORD *)(v21 + 8)) & 1) == 0 )
      break;
    v22 = *(_QWORD *)v43;
    v23 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_string__c **)v24 - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_31;
      }
      v25 = v22 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_31:
      v25 = sub_CEE33C(v43, System.Collections.Generic.IEnumerator<string>_TypeInfo, 0);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v43, *(_QWORD *)(v25 + 8));
    v27 = v3->fields.State;
    if ( v27 == nullptr )
      sub_CB6D80(v26);
    v28 = (Il2CppObject *)v26;
    factionWarehouseLevels = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v27->fields.factionWarehouseLevels;
    if ( factionWarehouseLevels == nullptr )
      sub_CB6D80(0);
    v30 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
            factionWarehouseLevels,
            v28,
            (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    if ( !v30 )
    {
      v32 = v3->fields.State;
      if ( v32 == nullptr )
        sub_CB6D80(v30);
      v33 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v32->fields.factionWarehouseLevels;
      if ( v33 == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        v33,
        v28,
        1,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
    if ( (unsigned int)(Cordon.Domain.GameWorld$$WarehouseLevel(v3, (System_String_o *)v28, v31) - 1) >= 6 )
    {
      v39 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v40 = (System_InvalidOperationException_o *)sub_CB6D70(v39);
      v41 = (System_String_o *)sub_CB6B30(&StringLiteral_3663);
      System.InvalidOperationException$$.ctor_27416484(v40, v41, nullptr);
      v42 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeWarehouseLevels());
      sub_CB6C44(v40, v42);
    }
    Cordon.Domain.GameWorld$$ApplyWarehouseCapacity(v3, (System_String_o *)v28, v34);
  }
  v35 = *(_QWORD *)v43;
  v36 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
  {
    v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v37 - 1) != System.IDisposable_TypeInfo )
    {
      --v36;
      v37 += 4;
      if ( v36 == 0 )
        goto LABEL_45;
    }
    v38 = v35 + 16LL * *v37 + 312;
  }
  else
  {
LABEL_45:
    v38 = sub_CEE33C(v43, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v38)(v43, *(_QWORD *)(v38 + 8));
}

