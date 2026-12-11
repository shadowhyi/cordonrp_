// Function: MutantPlacementClear
// Signature: public bool MutantPlacementClear(Point at, int tier, string ignoreId = "") { }
// Resolved:  0x01047030 (via va)
// Source:    RVA 0x1047030, Offset 0x1043030, VA 0x1047030

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$MutantPlacementClear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        int32_t tier,
        System_String_o *ignoreId,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  _BOOL4 v10; // w25
  System_Collections_Generic_List_Npc__o *npcs; // x0
  Cordon_Domain_WorldState_o *State; // x9
  int v13; // w8
  float v14; // s12
  int v15; // w29
  int v16; // w28
  _BOOL8 v17; // x0
  bool v18; // w22
  Il2CppObject *current; // x24
  _BOOL8 v20; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v22; // x0
  Il2CppObject *v23; // x0
  Il2CppObject *v24; // x23
  _BOOL4 v25; // w23
  float v26; // s0
  float v27; // s1
  int32_t v28; // w0
  long double v29; // q0
  _BOOL4 v30; // w8
  float v31; // s10
  float v32; // s11
  Cordon_Domain_GameWorld_c *v33; // x0
  System_Collections_Generic_List_Enumerator_T__o v35; // [xsp+8h] [xbp-D8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v36; // [xsp+20h] [xbp-C0h] BYREF
  Cordon_Domain_Point_o v37; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v38; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v41; // 0:s2.4,4:s3.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_207703C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_8901);
    byte_207703C = 1;
  }
  memset(&v36, 0, sizeof(v36));
  if ( tier == 1 )
  {
    v37.fields.x = x;
    v37.fields.z = z;
    v10 = Cordon.Domain.GameWorld$$LocalHuntPressureAt(this, v37, *(const MethodInfo **)&tier) > 0;
  }
  else
  {
    v10 = false;
  }
  v38.fields.x = x;
  v38.fields.z = z;
  npcs = (System_Collections_Generic_List_Npc__o *)Cordon.Domain.GameWorld$$MutantPackChanceAt(
                                                     this,
                                                     v38,
                                                     *(const MethodInfo **)&tier);
  State = this->fields.State;
  if ( State == nullptr || (v13 = (int)npcs, (npcs = State->fields.npcs) == nullptr) )
    sub_CB6D80(npcs);
  v14 = (float)((float)v13 / -10.0) + 12.0;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v35,
    (System_Collections_Generic_List_object__o *)npcs,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v15 = 0;
  v16 = 0;
  v36 = v35;
  v35.fields._list = nullptr;
  *(_QWORD *)&v35.fields._index = &v36;
  while ( 1 )
  {
    v17 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v36,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    v18 = v17;
    if ( !v17 )
      break;
    current = v36.fields._current;
    if ( v36.fields._current == nullptr )
      sub_CB6D80(v17);
    if ( *(float *)&v36.fields._current[3].monitor > 0.0 )
    {
      v20 = System.String$$op_Equality((System_String_o *)v36.fields._current[1].klass, ignoreId, nullptr);
      if ( !v20 )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v20);
        v22 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
        if ( v22 == nullptr )
          sub_CB6D80(0);
        v23 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                v22,
                (Il2CppObject *)current[1].monitor,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
        if ( tier != 1 )
          goto LABEL_19;
        v24 = v23;
        if ( v23 == nullptr )
          sub_CB6D80(0);
        if ( System.String$$op_Equality(
               (System_String_o *)v23[2].monitor,
               (System_String_o *)StringLiteral_8901,
               nullptr)
          && BYTE4(current[5].monitor) == 0 )
        {
          v28 = Cordon.Domain.MutantSpawnRules$$Tier((System_String_o *)v24[4].klass, nullptr);
          v30 = v28 == 1 && v10;
          v25 = v28 == 1;
          if ( v30 )
          {
            v31 = *(float *)&current[3].klass;
            v32 = *((float *)&current[3].klass + 1);
            v33 = Cordon.Domain.GameWorld_TypeInfo;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v29);
            a.fields.x = x;
            a.fields.z = z;
            v41.fields.x = v31;
            v41.fields.z = v32;
            if ( Cordon.Domain.GameWorld$$SameHuntCell(a, v41, (const MethodInfo *)v33) && ++v15 > 7 )
              break;
            v25 = true;
          }
        }
        else
        {
LABEL_19:
          v25 = false;
        }
        b.fields.x = x;
        b.fields.z = z;
        v26 = Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)current[3].klass, b, nullptr);
        if ( v26 < 28.0 )
        {
          v27 = v25 ? v14 : 12.0;
          if ( v26 < v27 )
            break;
          if ( v25 && ++v16 > 3 )
            break;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v36,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  return !v18;
}

