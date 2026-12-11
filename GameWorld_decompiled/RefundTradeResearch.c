// Function: RefundTradeResearch
// Signature: private void RefundTradeResearch(TradeResearchOrder o) { }
// Resolved:  0x01088F44 (via va)
// Source:    RVA 0x1088F44, Offset 0x1084F44, VA 0x1088F44

void Cordon.Domain.GameWorld$$RefundTradeResearch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeResearchOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_String_o *buyer; // x1
  const MethodInfo *v6; // x4
  Cordon_Domain_Player_o *v7; // x21
  __int64 *v8; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_String_o *v11; // x0
  System_String_o *v12; // x0
  const MethodInfo *v13; // x7
  Cordon_Domain_WorldState_o *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v16; // x23
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v18; // x22
  __int64 v19; // x9
  int32_t *p_offset; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  Cordon_Domain_Player_o *v31; // x22
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x1
  __int64 v35; // x0
  System_String_o *id; // x1
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  System_String_o *name; // x1
  __int64 v41; // x0
  __int64 v42; // x1
  System_String_o *v43; // x0
  const MethodInfo *v44; // x7
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 v49; // [xsp+18h] [xbp-68h]

  v4 = this;
  if ( (byte_207720D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RefundTradeResearch>b__1045_0()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Remove());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11277);
    sub_CB6B1C(&StringLiteral_15669);
    sub_CB6B1C(&StringLiteral_15673);
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_516);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_518);
    sub_CB6B1C(&StringLiteral_12079);
    sub_CB6B1C(&StringLiteral_9410);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9411);
    byte_207720D = 1;
  }
  if ( o == nullptr )
    goto LABEL_58;
  buyer = o->fields.buyer;
  o->fields.returning = true;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(v4, buyer, method);
  if ( this == nullptr )
    return;
  v7 = (Cordon_Domain_Player_o *)this;
  if ( o->fields.savings )
  {
    v8 = &StringLiteral_9507;
    if ( v4 == nullptr )
      goto LABEL_58;
  }
  else
  {
    if ( SLODWORD(this->fields.PreviewMutantSpawned) > 10000000 - o->fields.price )
      return;
    v8 = &StringLiteral_7186;
    if ( v4 == nullptr )
      goto LABEL_58;
  }
  Cordon.Domain.GameWorld$$RefundPayment(
    this,
    (Cordon_Domain_Player_o *)this,
    (System_String_o *)*v8,
    o->fields.price,
    v6);
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_58;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_58;
  this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.research;
  if ( this == nullptr )
    goto LABEL_58;
  System.Collections.Generic.List<object>$$Remove(
    (System_Collections_Generic_List_object__o *)this,
    (Il2CppObject *)o,
    (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<TradeResearchOrder>.Remove());
  v11 = System.Int32$$ToString((int)o + 60, nullptr);
  v12 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_11277,
          v11,
          (System_String_o *)StringLiteral_683,
          nullptr);
  Cordon.Domain.GameWorld$$TradeNotify(
    v4,
    v7,
    (System_String_o *)StringLiteral_9411,
    (System_String_o *)StringLiteral_15673,
    v12,
    (System_String_o *)StringLiteral_9410,
    false,
    v13);
  v14 = v4->fields.State;
  if ( v14 == nullptr
    || (players = (System_Collections_Generic_IEnumerable_TSource__o *)v14->fields.players,
        v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v16, v4, `Method$Cordon.Domain.GameWorld.<RefundTradeResearch>b__1045_0()`, 0),
        (this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                               players,
                                               v16,
                                               (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>())) == nullptr) )
  {
LABEL_58:
    sub_CB6D80(this);
  }
  klass = this->klass;
  v18 = this;
  v19 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v19;
      p_offset += 4;
      if ( v19 == 0 )
        goto LABEL_19;
    }
    v21 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_19:
    v21 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v22 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v21)(v18, *(_QWORD *)(v21 + 8));
  v49 = v22;
  while ( 1 )
  {
    if ( v49 == 0 )
      sub_CB6D80(v22);
    v23 = *(_QWORD *)v49;
    v24 = *(unsigned __int16 *)(*(_QWORD *)v49 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v49 + 302LL) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v25 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_27;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_27:
      v26 = sub_CEE33C(v49, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v49, *(_QWORD *)(v26 + 8)) & 1) == 0 )
      break;
    v27 = *(_QWORD *)v49;
    v28 = *(unsigned __int16 *)(*(_QWORD *)v49 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v49 + 302LL) != 0 )
    {
      v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v29 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v28;
        v29 += 4;
        if ( v28 == 0 )
          goto LABEL_34;
      }
      v30 = v27 + 16LL * *v29 + 312;
    }
    else
    {
LABEL_34:
      v30 = sub_CEE33C(v49, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v31 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v49, *(_QWORD *)(v30 + 8));
    v32 = sub_CB6BC4(`string[]_TypeInfo`, 5);
    v33 = v32;
    if ( v32 == 0 )
      sub_CB6D80(0);
    if ( *(_DWORD *)(v32 + 24) == 0 )
      sub_CB6D88(v32);
    v34 = StringLiteral_15669;
    *(_QWORD *)(v32 + 32) = StringLiteral_15669;
    sub_CB6AC8(v32 + 32, v34);
    if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFE) == 0 )
      sub_CB6D88(v35);
    id = o->fields.id;
    *(_QWORD *)(v33 + 40) = id;
    sub_CB6AC8(v33 + 40, id);
    if ( *(_DWORD *)(v33 + 24) <= 2u )
      sub_CB6D88(v37);
    v38 = StringLiteral_516;
    *(_QWORD *)(v33 + 48) = StringLiteral_516;
    sub_CB6AC8(v33 + 48, v38);
    if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFC) == 0 )
      sub_CB6D88(v39);
    name = v7->fields.name;
    *(_QWORD *)(v33 + 56) = name;
    sub_CB6AC8(v33 + 56, name);
    if ( *(_DWORD *)(v33 + 24) <= 4u )
      sub_CB6D88(v41);
    v42 = StringLiteral_518;
    *(_QWORD *)(v33 + 64) = StringLiteral_518;
    sub_CB6AC8(v33 + 64, v42);
    v43 = System.String$$Concat_26014064((System_String_array *)v33, nullptr);
    Cordon.Domain.GameWorld$$TradeNotify(
      v4,
      v31,
      (System_String_o *)StringLiteral_9411,
      (System_String_o *)StringLiteral_12079,
      v43,
      (System_String_o *)StringLiteral_9410,
      false,
      v44);
  }
  v45 = *(_QWORD *)v49;
  v46 = *(unsigned __int16 *)(*(_QWORD *)v49 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v49 + 302LL) != 0 )
  {
    v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v47 - 1) != System.IDisposable_TypeInfo )
    {
      --v46;
      v47 += 4;
      if ( v46 == 0 )
        goto LABEL_47;
    }
    v48 = v45 + 16LL * *v47 + 312;
  }
  else
  {
LABEL_47:
    v48 = sub_CEE33C(v49, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v48)(v49, *(_QWORD *)(v48 + 8));
}

