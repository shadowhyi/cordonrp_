// Function: ValidateAuctions
// Signature: private void ValidateAuctions(HashSet<string> ids) { }
// Resolved:  0x0106FCE8 (via va)
// Source:    RVA 0x106FCE8, Offset 0x106BCE8, VA 0x106FCE8

void Cordon.Domain.GameWorld$$ValidateAuctions(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  _BOOL8 v7; // x0
  Il2CppObject *current; // x25
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v12; // x2
  Il2CppClass *klass; // x8
  const char *name; // x9
  unsigned int v15; // w8
  unsigned int klass_high; // w9
  unsigned int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 v24; // x1
  const MethodInfo *v25; // x2
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x2
  int monitor; // w8
  const MethodInfo *v29; // x5
  __int64 v30; // x0
  System_InvalidOperationException_o *v31; // x19
  System_String_o *v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  System_InvalidOperationException_o *v35; // x19
  System_String_o *v36; // x0
  __int64 v37; // x0
  System_Collections_Generic_List_Enumerator_T__o v38; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v39; // [xsp+20h] [xbp-90h] BYREF

  v4 = this;
  if ( (byte_207713C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_7253);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9140);
    byte_207713C = 1;
  }
  State = v4->fields.State;
  memset(&v39, 0, sizeof(v39));
  if ( State == nullptr
    || (finance = State->fields.finance) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)finance->fields.lots) == nullptr )
  {
    sub_CB6D80(this);
  }
  if ( SLODWORD(this->fields.combatFrames) >= 129 )
  {
    v34 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v35 = (System_InvalidOperationException_o *)sub_CB6D70(v34);
    v36 = (System_String_o *)sub_CB6B30(&StringLiteral_5751);
    System.InvalidOperationException$$.ctor_27416484(v35, v36, nullptr);
    v37 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateAuctions());
    sub_CB6C44(v35, v37);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v38,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<AuctionLot>.GetEnumerator());
  v39 = v38;
  v38.fields._list = nullptr;
  *(_QWORD *)&v38.fields._index = &v39;
  while ( 1 )
  {
    v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v39,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<AuctionLot>.MoveNext());
    if ( !v7 )
      break;
    current = v39.fields._current;
    if ( v39.fields._current == nullptr )
      goto LABEL_51;
    if ( ids == nullptr )
      sub_CB6D80(v7);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)v39.fields._current[1].klass,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
      goto LABEL_51;
    if ( !Cordon.Domain.GameWorld$$TradeFaction(v4, (System_String_o *)current[1].monitor, v9) )
      goto LABEL_51;
    Player = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[2].klass, v10);
    if ( Player == nullptr )
      goto LABEL_51;
    klass = current[7].klass;
    if ( klass == nullptr )
      goto LABEL_51;
    name = klass->_1.name;
    if ( name == nullptr )
      sub_CB6D80(Player);
    if ( *((_DWORD *)name + 6) != 1 )
      goto LABEL_51;
    if ( HIDWORD(klass->_1.namespaze) != 1 )
      goto LABEL_51;
    if ( *(float *)&klass->_1.namespaze != 575.0 )
      goto LABEL_51;
    v15 = (unsigned int)current[5].klass;
    if ( v15 - 1000001 < 0xFFF0BDC0 )
      goto LABEL_51;
    klass_high = HIDWORD(current[5].klass);
    if ( klass_high > 0xF4240 || klass_high != 0 && klass_high < v15 )
      goto LABEL_51;
    if ( LODWORD(current[5].monitor) > 0xF4240 )
      goto LABEL_51;
    if ( (HIDWORD(current[5].monitor) & 0x80000000) != 0 )
      goto LABEL_51;
    if ( HIDWORD(current[6].klass) > 0x1E8480 )
      goto LABEL_51;
    if ( !Cordon.Domain.GameWorld$$PaymentSource(
            (Cordon_Domain_GameWorld_o *)Player,
            (System_String_o *)current[3].monitor,
            v12) )
      goto LABEL_51;
    if ( (__int64)current[6].monitor < 1 )
      goto LABEL_51;
    v17 = (unsigned int)current[6].klass;
    if ( v17 > 0x30 || ((1LL << v17) & 0x1000001001040LL) == 0 )
      goto LABEL_51;
    v18 = sub_CB6BC4(`string[]_TypeInfo`, 3);
    v19 = v18;
    if ( v18 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v18 + 24) == 0 )
      sub_CB6D88(v18);
    v20 = StringLiteral_9140;
    *(_QWORD *)(v18 + 32) = StringLiteral_9140;
    sub_CB6AC8(v18 + 32, v20);
    if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v21);
    v22 = StringLiteral_6588;
    *(_QWORD *)(v19 + 40) = StringLiteral_6588;
    sub_CB6AC8(v19 + 40, v22);
    if ( *(_DWORD *)(v19 + 24) <= 2u )
      sub_CB6D88(v23);
    if ( (v24 = StringLiteral_7253,
          *(_QWORD *)(v19 + 48) = StringLiteral_7253,
          sub_CB6AC8(v19 + 48, v24),
          !System.Linq.Enumerable$$Contains<object>(
             (System_Collections_Generic_IEnumerable_TSource__o *)v19,
             (Il2CppObject *)current[4].monitor,
             (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()))
      || System.String$$op_Equality(
           (System_String_o *)current[4].monitor,
           (System_String_o *)StringLiteral_7253,
           nullptr)
      && (Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[4].klass, v25) == nullptr
       || HIDWORD(current[5].monitor) != 0)
      || System.String$$op_Equality(
           (System_String_o *)current[4].monitor,
           (System_String_o *)StringLiteral_6588,
           nullptr)
      && (Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[2].monitor, v26) == nullptr
       || (monitor = (int)current[5].monitor) >= 1
       && (Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)current[3].klass, v27) == nullptr
        || (monitor = (int)current[5].monitor, SHIDWORD(current[5].monitor) < monitor))
       || monitor == 0
       && (System.String$$op_Inequality(
             (System_String_o *)current[3].klass,
             (System_String_o *)StringLiteral_1,
             nullptr)
        || HIDWORD(current[5].monitor) != 0))
      || System.String$$op_Equality(
           (System_String_o *)current[4].monitor,
           (System_String_o *)StringLiteral_9140,
           nullptr)
      && (HIDWORD(current[5].monitor) != 0 || LODWORD(current[5].monitor) != 0) )
    {
LABEL_51:
      v30 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v31 = (System_InvalidOperationException_o *)sub_CB6D70(v30);
      v32 = (System_String_o *)sub_CB6B30(&StringLiteral_3385);
      System.InvalidOperationException$$.ctor_27416484(v31, v32, nullptr);
      v33 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateAuctions());
      sub_CB6C44(v31, v33);
    }
    Cordon.Domain.GameWorld$$ValidateBag(v4, (Cordon_Domain_Bag_o *)current[7].klass, ids, 0.0, 0, 1, 575.0, v29);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v39,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<AuctionLot>.Dispose());
}

