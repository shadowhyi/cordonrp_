// Function: ValidateTradeResearch
// Signature: private void ValidateTradeResearch(HashSet<string> ids) { }
// Resolved:  0x0107EC30 (via va)
// Source:    RVA 0x107EC30, Offset 0x107AC30, VA 0x107EC30

void Cordon.Domain.GameWorld$$ValidateTradeResearch(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_object__o *research; // x0
  _BOOL8 v8; // x0
  Il2CppObject *current; // x27
  const MethodInfo *v10; // x2
  _BOOL8 v11; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Artifacts; // x0
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  int klass_high; // w8
  int v17; // w8
  int v18; // w9
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v20; // x2
  int klass; // w8
  __int64 v22; // x0
  System_InvalidOperationException_o *v23; // x19
  System_String_o *v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  System_InvalidOperationException_o *v27; // x19
  System_String_o *v28; // x0
  __int64 v29; // x0
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+0h] [xbp-90h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v32; // [xsp+20h] [xbp-70h] BYREF

  v4 = this;
  if ( (byte_2077211 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeResearchOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeResearchOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeResearchOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.get_Count());
    byte_2077211 = 1;
  }
  State = v4->fields.State;
  memset(&v32, 0, sizeof(v32));
  value = nullptr;
  if ( State == nullptr || (tradeCommerce = State->fields.tradeCommerce) == nullptr )
    sub_CB6D80(this);
  research = (System_Collections_Generic_List_object__o *)tradeCommerce->fields.research;
  if ( research == nullptr || research->fields._size >= 33 )
  {
    v26 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v27 = (System_InvalidOperationException_o *)sub_CB6D70(v26);
    v28 = (System_String_o *)sub_CB6B30(&StringLiteral_3591);
    System.InvalidOperationException$$.ctor_27416484(v27, v28, nullptr);
    v29 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeResearch());
    sub_CB6C44(v27, v29);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v30,
    research,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TradeResearchOrder>.GetEnumerator());
  v32 = v30;
  v30.fields._list = nullptr;
  *(_QWORD *)&v30.fields._index = &v32;
  while ( 1 )
  {
    v8 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v32,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TradeResearchOrder>.MoveNext());
    if ( !v8 )
      break;
    current = v32.fields._current;
    if ( v32.fields._current != nullptr )
    {
      if ( ids == nullptr )
        sub_CB6D80(v8);
      if ( System.Collections.Generic.HashSet<object>$$Add(
             (System_Collections_Generic_HashSet_T__o *)ids,
             (Il2CppObject *)v32.fields._current[1].klass,
             (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add())
        && Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[1].monitor, v10) != nullptr
        && !System.String$$IsNullOrEmpty((System_String_o *)current[2].klass, nullptr)
        && !System.String$$IsNullOrEmpty((System_String_o *)current[2].monitor, nullptr) )
      {
        v11 = System.String$$op_Equality(
                (System_String_o *)current[2].klass,
                (System_String_o *)current[2].monitor,
                nullptr);
        if ( !v11 )
        {
          Catalog = v4->fields.Catalog;
          if ( Catalog == nullptr )
            sub_CB6D80(v11);
          Artifacts = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Artifacts;
          if ( Artifacts == nullptr )
            sub_CB6D80(0);
          v14 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  Artifacts,
                  (Il2CppObject *)current[3].klass,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
          if ( v14 )
          {
            klass_high = HIDWORD(current[4].klass);
            if ( (klass_high & 0x80000000) == 0 )
            {
              v17 = HIDWORD(current[3].monitor) - klass_high;
              v18 = LOBYTE(current[3].monitor) != 0 ? 500 : 250;
              if ( v17 == v18
                && (BYTE2(current[3].monitor) == 0
                 || (Player = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[1].monitor, v15)) != nullptr
                 && (v14 = Cordon.Domain.GameWorld$$BankProvider(
                             (Cordon_Domain_GameWorld_o *)Player,
                             Player->fields.bankProvider,
                             v20))) )
              {
                klass = (int)current[4].klass;
                if ( (klass & 0x80000000) == 0 )
                {
                  if ( value == nullptr )
                    sub_CB6D80(v14);
                  if ( klass <= SHIDWORD(value[2].monitor)
                    && (klass != 0 || LOBYTE(current[3].monitor) == 0)
                    && (__int64)current[4].monitor > 0 )
                  {
                    continue;
                  }
                }
              }
            }
          }
        }
      }
    }
    v22 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v23 = (System_InvalidOperationException_o *)sub_CB6D70(v22);
    v24 = (System_String_o *)sub_CB6B30(&StringLiteral_3541);
    System.InvalidOperationException$$.ctor_27416484(v23, v24, nullptr);
    v25 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateTradeResearch());
    sub_CB6C44(v23, v25);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v32,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TradeResearchOrder>.Dispose());
}

