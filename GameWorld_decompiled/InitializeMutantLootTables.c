// Function: InitializeMutantLootTables
// Signature: private void InitializeMutantLootTables() { }
// Resolved:  0x00FBC2E4 (via va)
// Source:    RVA 0xFBC2E4, Offset 0xFB82E4, VA 0xFBC2E4

void Cordon.Domain.GameWorld$$InitializeMutantLootTables(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v4; // x0
  Il2CppObject *currentValue; // x24
  System_Collections_Generic_HashSet_T__o *mutantLootTables; // x0
  __int64 v7; // [xsp+8h] [xbp-68h]
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *v8; // [xsp+10h] [xbp-60h]
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v9; // [xsp+18h] [xbp-58h] BYREF

  v2 = this;
  if ( (byte_20773C5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, NpcDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, NpcDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, NpcDef>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, NpcDef>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_20773C5 = 1;
  }
  Catalog = v2->fields.Catalog;
  memset(&v9, 0, sizeof(v9));
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values())) == nullptr )
  {
    sub_CB6D80(this);
  }
  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
    &v9,
    (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)this,
    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, NpcDef>.GetEnumerator());
  v7 = 0;
  v8 = &v9;
  while ( 1 )
  {
    v4 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
           &v9,
           (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, NpcDef>.MoveNext());
    if ( !v4 )
      break;
    currentValue = v9.fields._currentValue;
    if ( v9.fields._currentValue == nullptr )
      sub_CB6D80(v4);
    if ( System.String$$op_Equality(
           *(System_String_o **)((char *)&v9.fields._currentValue->klass + (unsigned __int64)&qword_28),
           (System_String_o *)StringLiteral_8901,
           nullptr)
      && !System.String$$IsNullOrEmpty(*(System_String_o **)((char *)&dword_30 + (_QWORD)currentValue), nullptr) )
    {
      mutantLootTables = (System_Collections_Generic_HashSet_T__o *)v2->fields.mutantLootTables;
      if ( mutantLootTables == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.HashSet<object>$$Add(
        mutantLootTables,
        *(Il2CppObject **)((char *)&dword_30 + (_QWORD)currentValue),
        (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add());
    }
  }
  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
    &v9,
    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, NpcDef>.Dispose());
}

