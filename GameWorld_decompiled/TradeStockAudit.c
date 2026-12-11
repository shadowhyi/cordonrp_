// Function: TradeStockAudit
// Signature: private void TradeStockAudit(Player p, string action, string itemId, int count, int unitPrice) { }
// Resolved:  0x0107A9DC (via va)
// Source:    RVA 0x107A9DC, Offset 0x10769DC, VA 0x107A9DC

void Cordon.Domain.GameWorld$$TradeStockAudit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *action,
        System_String_o *itemId,
        int32_t count,
        int32_t unitPrice,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass847_0_o *v11; // x21
  System_String_array *Items; // x0
  Cordon_Domain_GameWorld___c__DisplayClass847_0_Fields *p_fields; // x22
  System_String_array *v14; // x23
  System_String_o *name; // x1
  __int64 v16; // x1
  __int64 v17; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *max_length; // x1
  __int64 v20; // x1
  System_String_o *v21; // x0
  __int64 v22; // x1
  __int64 v23; // x1
  const MethodInfo *v24; // x2
  __int64 v25; // x1
  const MethodInfo *v26; // x3
  Cordon_Domain_Player_o *v27; // x8
  System_String_o *v28; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  Il2CppClass *klass; // x8
  System_String_array *v33; // x21
  __int64 v34; // x9
  int *p_offset; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  Cordon_Domain_Player_o *v46; // x1
  const MethodInfo *v47; // x7
  __int64 v48; // x8
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int64 v52; // [xsp+18h] [xbp-68h]
  int32_t v53; // [xsp+24h] [xbp-5Ch] BYREF
  int32_t v54; // [xsp+28h] [xbp-58h] BYREF
  int32_t v55; // [xsp+2Ch] [xbp-54h] BYREF

  v55 = count;
  v54 = unitPrice;
  if ( (byte_2077187 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass847_0.<TradeStockAudit>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass847_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_9854);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_1611);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_704);
    sub_CB6B1C(&StringLiteral_1608);
    sub_CB6B1C(&StringLiteral_9856);
    byte_2077187 = 1;
  }
  v53 = 0;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass847_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass847_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass847_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_60;
  v11->fields.p = p;
  p_fields = &v11->fields;
  sub_CB6AC8(&v11->fields, p);
  v11->fields.__4__this = this;
  sub_CB6AC8(&v11->fields.__4__this, this);
  Items = (System_String_array *)sub_CB6BC4(`string[]_TypeInfo`, 11);
  if ( v11->fields.p == nullptr )
    goto LABEL_60;
  v14 = Items;
  if ( Items == nullptr )
    goto LABEL_60;
  if ( LODWORD(Items->max_length) == 0 )
    goto LABEL_59;
  name = v11->fields.p->fields.name;
  Items->m_Items[0] = name;
  sub_CB6AC8(Items->m_Items, name);
  if ( (v14->max_length & 0xFFFFFFFE) == 0 )
    goto LABEL_59;
  v16 = StringLiteral_1572;
  v14->m_Items[1] = (System_String_o *)StringLiteral_1572;
  sub_CB6AC8(&v14->m_Items[1], v16);
  if ( LODWORD(v14->max_length) <= 2 )
    goto LABEL_59;
  v14->m_Items[2] = action;
  sub_CB6AC8(&v14->m_Items[2], action);
  if ( (v14->max_length & 0xFFFFFFFC) == 0 )
    goto LABEL_59;
  v17 = StringLiteral_618;
  v14->m_Items[3] = (System_String_o *)StringLiteral_618;
  sub_CB6AC8(&v14->m_Items[3], v17);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_60;
  Items = (System_String_array *)Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_60;
  Items = (System_String_array *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                   (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                   (Il2CppObject *)itemId,
                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( Items == nullptr )
    goto LABEL_60;
  if ( LODWORD(v14->max_length) <= 4 )
    goto LABEL_59;
  max_length = (System_String_o *)Items->max_length;
  v14->m_Items[4] = max_length;
  sub_CB6AC8(&v14->m_Items[4], max_length);
  if ( LODWORD(v14->max_length) <= 5 )
    goto LABEL_59;
  v20 = StringLiteral_392;
  v14->m_Items[5] = (System_String_o *)StringLiteral_392;
  sub_CB6AC8(&v14->m_Items[5], v20);
  Items = (System_String_array *)System.Int32$$ToString((int32_t)&v55, nullptr);
  if ( LODWORD(v14->max_length) <= 6 )
    goto LABEL_59;
  v14->m_Items[6] = (System_String_o *)Items;
  sub_CB6AC8(&v14->m_Items[6], Items);
  if ( v54 <= 0 )
  {
    v22 = StringLiteral_1;
  }
  else
  {
    v21 = System.Int32$$ToString((int32_t)&v54, nullptr);
    Items = (System_String_array *)System.String$$Concat_26013608(
                                     (System_String_o *)StringLiteral_1608,
                                     v21,
                                     (System_String_o *)StringLiteral_704,
                                     nullptr);
    v22 = (__int64)Items;
  }
  if ( (v14->max_length & 0xFFFFFFF8) == 0 )
    goto LABEL_59;
  v14->m_Items[7] = (System_String_o *)v22;
  sub_CB6AC8(&v14->m_Items[7], v22);
  if ( LODWORD(v14->max_length) <= 8 )
    goto LABEL_59;
  v23 = StringLiteral_1611;
  v14->m_Items[8] = (System_String_o *)StringLiteral_1611;
  sub_CB6AC8(&v14->m_Items[8], v23);
  if ( p_fields->p == nullptr )
    goto LABEL_60;
  v53 = Cordon.Domain.GameWorld$$TradeBalance(this, p_fields->p->fields.faction, v24);
  Items = (System_String_array *)System.Int32$$ToString((int32_t)&v53, nullptr);
  if ( LODWORD(v14->max_length) <= 9
    || (v14->m_Items[9] = (System_String_o *)Items, sub_CB6AC8(&v14->m_Items[9], Items), LODWORD(v14->max_length) <= 0xA) )
  {
LABEL_59:
    sub_CB6D88(Items);
  }
  v25 = StringLiteral_683;
  v14->m_Items[10] = (System_String_o *)StringLiteral_683;
  sub_CB6AC8(&v14->m_Items[10], v25);
  Items = (System_String_array *)System.String$$Concat_26014064(v14, nullptr);
  v27 = p_fields->p;
  if ( p_fields->p == nullptr )
    goto LABEL_60;
  v28 = (System_String_o *)Items;
  Cordon.Domain.GameWorld$$FactionHistory(this, v27->fields.faction, (System_String_o *)Items, v26);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_60;
  _9__0 = (System_Func_TSource__bool__o *)v11->fields.__9__0;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v11,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass847_0.<TradeStockAudit>b__0()`,
      0);
    v11->fields.__9__0 = (System_Func_Player__bool__o *)_9__0;
    sub_CB6AC8(&v11->fields.__9__0, _9__0);
  }
  Items = (System_String_array *)System.Linq.Enumerable$$Where<object>(
                                   players,
                                   _9__0,
                                   (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( Items == nullptr )
LABEL_60:
    sub_CB6D80(Items);
  klass = Items->obj.klass;
  v33 = Items;
  v34 = *(unsigned __int16 *)&Items->obj.klass->_2.rank;
  if ( Items->obj.klass->_2.rank != 0u || Items->obj.klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_Player__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
    {
      --v34;
      p_offset += 4;
      if ( v34 == 0 )
        goto LABEL_33;
    }
    v36 = (__int64)&klass->vtable[*p_offset];
  }
  else
  {
LABEL_33:
    v36 = sub_CEE33C(Items, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
  }
  v37 = (*(__int64 (__fastcall **)(System_String_array *, _QWORD))v36)(v33, *(_QWORD *)(v36 + 8));
  v52 = v37;
  while ( 1 )
  {
    if ( v52 == 0 )
      sub_CB6D80(v37);
    v38 = *(_QWORD *)v52;
    v39 = *(unsigned __int16 *)(*(_QWORD *)v52 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v52 + 302LL) != 0 )
    {
      v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v40 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v39;
        v40 += 4;
        if ( v39 == 0 )
          goto LABEL_41;
      }
      v41 = v38 + 16LL * *v40 + 312;
    }
    else
    {
LABEL_41:
      v41 = sub_CEE33C(v52, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v52, *(_QWORD *)(v41 + 8)) & 1) == 0 )
      break;
    v42 = *(_QWORD *)v52;
    v43 = *(unsigned __int16 *)(*(_QWORD *)v52 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v52 + 302LL) != 0 )
    {
      v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v44 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v43;
        v44 += 4;
        if ( v43 == 0 )
          goto LABEL_48;
      }
      v45 = v42 + 16LL * *v44 + 312;
    }
    else
    {
LABEL_48:
      v45 = sub_CEE33C(v52, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v46 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v45)(v52, *(_QWORD *)(v45 + 8));
    Cordon.Domain.GameWorld$$TradeNotify(
      this,
      v46,
      (System_String_o *)StringLiteral_9856,
      action,
      v28,
      (System_String_o *)StringLiteral_9854,
      false,
      v47);
  }
  v48 = *(_QWORD *)v52;
  v49 = *(unsigned __int16 *)(*(_QWORD *)v52 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v52 + 302LL) != 0 )
  {
    v50 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v50 - 1) != System.IDisposable_TypeInfo )
    {
      --v49;
      v50 += 4;
      if ( v49 == 0 )
        goto LABEL_55;
    }
    v51 = v48 + 16LL * *v50 + 312;
  }
  else
  {
LABEL_55:
    v51 = sub_CEE33C(v52, System.IDisposable_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64, _QWORD))v51)(v52, *(_QWORD *)(v51 + 8));
}

