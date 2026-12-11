// Function: LiveMutantCount
// Signature: public int LiveMutantCount(int tier, bool includeAdminSpawned) { }
// Resolved:  0x01041844 (via va)
// Source:    RVA 0x1041844, Offset 0x103D844, VA 0x1041844

int32_t Cordon.Domain.GameWorld$$LiveMutantCount_17045572(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        bool includeAdminSpawned,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x22
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v8; // w19
  _BOOL8 v9; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x0
  _BOOL8 v12; // x0
  _BOOL8 v13; // x0
  System_Collections_Generic_List_Enumerator_T__o v15; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v16; // [xsp+20h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-48h] BYREF

  v6 = this;
  if ( (byte_20773D1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Npc>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_20773D1 = 1;
  }
  State = v6->fields.State;
  memset(&v16, 0, sizeof(v16));
  value = nullptr;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.npcs) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v15,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Npc>.GetEnumerator());
  v8 = 0;
  v16 = v15;
  v15.fields._list = nullptr;
  *(_QWORD *)&v15.fields._index = &v16;
  while ( 1 )
  {
    v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v16,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Npc>.MoveNext());
    if ( !v9 )
      break;
    if ( v16.fields._current == nullptr )
      sub_CB6D80(v9);
    if ( *(float *)&v16.fields._current[3].monitor > 0.0
      && (includeAdminSpawned || BYTE6(v16.fields._current[5].monitor) == 0) )
    {
      Catalog = v6->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v9);
      Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
      if ( Npcs == nullptr )
        sub_CB6D80(0);
      v12 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Npcs,
              (Il2CppObject *)v16.fields._current[1].monitor,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
      if ( v12 )
      {
        if ( value == nullptr )
          sub_CB6D80(v12);
        v13 = System.String$$op_Equality(
                (System_String_o *)value[2].monitor,
                (System_String_o *)StringLiteral_8901,
                nullptr);
        if ( v13 )
        {
          if ( value == nullptr )
            sub_CB6D80(v13);
          if ( Cordon.Domain.MutantSpawnRules$$Tier((System_String_o *)value[4].klass, nullptr) == tier )
            ++v8;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v16,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Npc>.Dispose());
  return v8;
}

