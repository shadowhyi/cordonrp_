// Function: BuyIntel
// Signature: private Result BuyIntel(Player p, Command c) { }
// Resolved:  0x00FF7518 (via va)
// Source:    RVA 0xFF7518, Offset 0xFF3518, VA 0xFF7518

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BuyIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass917_0_o *v7; // x22
  int64_t CanBuy; // x0
  Cordon_Domain_GameWorld___c__DisplayClass917_0_Fields *p_fields; // x23
  long double v10; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  int64_t v14; // x21
  System_Collections_Generic_List_object__o *reports; // x24
  System_Predicate_T__o *v16; // x25
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x4
  Il2CppObject *v19; // x22
  Il2CppObject *v20; // x21
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x23
  Il2CppObject *faction; // x24
  int32_t v24; // w0
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v26; // x23
  Il2CppObject *monitor; // x24
  int32_t v28; // w0
  System_Object_array *v29; // x8
  Il2CppObject *v30; // x1
  _QWORD *v31; // x9
  __int64 v32; // x10
  Il2CppClass **v33; // x8
  Cordon_Domain_WorldState_o *v35; // x8
  Cordon_Domain_IntelMarketState_o *v36; // x24
  int64_t v37; // x0
  int64_t turnover; // x8
  int64_t klass_low; // x1
  int64_t v40; // x0
  System_String_o *v41; // x23
  int64_t v42; // x24
  __int64 v43; // x1
  Il2CppClass *klass; // x1
  __int64 v45; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v47; // x1
  __int64 v48; // x1
  __int64 v49; // x1
  System_String_o *v50; // x0
  const MethodInfo *v51; // x3
  System_String_o *v52; // x23
  int64_t v53; // x24
  __int64 v54; // x1
  Il2CppClass *v55; // x1
  __int64 v56; // x1
  Cordon_Domain_Catalog_o *v57; // x8
  __int64 v58; // x1
  __int64 v59; // x1
  __int64 v60; // x1
  System_String_o *v61; // x0
  const MethodInfo *v62; // x3

  if ( (byte_20771B7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.Find());
    sub_CB6B1C(&System.Predicate<IntelReport>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass917_0.<BuyIntel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass917_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_8293);
    sub_CB6B1C(&StringLiteral_13674);
    sub_CB6B1C(&StringLiteral_591);
    sub_CB6B1C(&StringLiteral_431);
    sub_CB6B1C(&StringLiteral_14401);
    sub_CB6B1C(&StringLiteral_14318);
    sub_CB6B1C(&StringLiteral_1608);
    sub_CB6B1C(&StringLiteral_13669);
    byte_20771B7 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass917_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass917_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass917_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_48;
  v7->fields.c = c;
  p_fields = &v7->fields;
  *(__n128 *)&v10 = sub_CB6AC8(&v7->fields, c);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_48;
  CanBuy = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method,
             v10);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_48;
  intelligenceMarket = State->fields.intelligenceMarket;
  if ( intelligenceMarket == nullptr )
    goto LABEL_48;
  v14 = CanBuy;
  reports = (System_Collections_Generic_List_object__o *)intelligenceMarket->fields.reports;
  v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<IntelReport>_TypeInfo);
  CanBuy = System.Predicate<object>$$.ctor(
             v16,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass917_0.<BuyIntel>b__0()`,
             0);
  if ( reports == nullptr )
    goto LABEL_48;
  v17 = System.Collections.Generic.List<object>$$Find(
          reports,
          v16,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<IntelReport>.Find());
  if ( v17 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8293,
             (System_String_o *)StringLiteral_13674,
             nullptr);
  v19 = v17;
  CanBuy = Cordon.Domain.GameWorld$$IntelCanBuy(this, p, (Cordon_Domain_IntelReport_o *)v17, v14, v18);
  if ( (CanBuy & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8293,
             (System_String_o *)StringLiteral_13674,
             nullptr);
  if ( p_fields->c == nullptr )
    goto LABEL_48;
  v20 = v19 + 4;
  if ( p_fields->c->fields.count != LODWORD(v19[4].klass) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8293,
             (System_String_o *)StringLiteral_13674,
             nullptr);
  v21 = this->fields.State;
  if ( v21 == nullptr )
    goto LABEL_48;
  if ( p == nullptr )
    goto LABEL_48;
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v21->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_48;
  faction = (Il2CppObject *)p->fields.faction;
  v24 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v21->fields.treasuries,
          faction,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    treasuries,
    faction,
    v24 - LODWORD(v20->klass),
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  v25 = this->fields.State;
  if ( v25 == nullptr )
    goto LABEL_48;
  v26 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v25->fields.treasuries;
  if ( v26 == nullptr )
    goto LABEL_48;
  monitor = (Il2CppObject *)v19[1].monitor;
  v28 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v25->fields.treasuries,
          monitor,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    v26,
    monitor,
    LODWORD(v19[4].klass) + v28,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  CanBuy = (int64_t)v19[6].klass;
  if ( CanBuy == 0 )
    goto LABEL_48;
  v29 = *(System_Object_array **)(CanBuy + 16);
  v30 = (Il2CppObject *)p->fields.faction;
  v31 = Method$System.Collections.Generic.List<string>.Add();
  ++*(_DWORD *)(CanBuy + 28);
  if ( v29 == nullptr )
    goto LABEL_48;
  v32 = *(int *)(CanBuy + 24);
  if ( (unsigned int)v32 >= LODWORD(v29->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)CanBuy,
      v30,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v31[4] + 192LL) + 112LL));
  }
  else
  {
    v33 = &v29->obj.klass + v32;
    *(_DWORD *)(CanBuy + 24) = v32 + 1;
    v33[4] = (Il2CppClass *)v30;
    sub_CB6AC8(v33 + 4, v30);
  }
  v35 = this->fields.State;
  ++HIDWORD(v19[4].klass);
  if ( v35 == nullptr )
    goto LABEL_48;
  v36 = v35->fields.intelligenceMarket;
  if ( v36 == nullptr )
    goto LABEL_48;
  v37 = Cordon.Domain.IntelligenceRules$$Add(v36->fields.sales, 1, nullptr);
  turnover = v36->fields.turnover;
  klass_low = SLODWORD(v20->klass);
  v36->fields.sales = v37;
  v40 = Cordon.Domain.IntelligenceRules$$Add(turnover, klass_low, nullptr);
  v41 = p->fields.faction;
  v36->fields.turnover = v40;
  CanBuy = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( CanBuy == 0 )
    goto LABEL_48;
  v42 = CanBuy;
  if ( *(_DWORD *)(CanBuy + 24) == 0 )
    goto LABEL_49;
  v43 = StringLiteral_14318;
  *(_QWORD *)(CanBuy + 32) = StringLiteral_14318;
  sub_CB6AC8(CanBuy + 32, v43);
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_49;
  klass = v19[1].klass;
  *(_QWORD *)(v42 + 40) = klass;
  sub_CB6AC8(v42 + 40, klass);
  if ( *(_DWORD *)(v42 + 24) <= 2u )
    goto LABEL_49;
  v45 = StringLiteral_591;
  *(_QWORD *)(v42 + 48) = StringLiteral_591;
  sub_CB6AC8(v42 + 48, v45);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (CanBuy = (int64_t)Catalog->fields.Factions) == 0
    || (CanBuy = (int64_t)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)CanBuy,
                            (Il2CppObject *)v19[1].monitor,
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == 0 )
  {
LABEL_48:
    sub_CB6D80(CanBuy);
  }
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_49;
  v47 = *(_QWORD *)(CanBuy + 24);
  *(_QWORD *)(v42 + 56) = v47;
  sub_CB6AC8(v42 + 56, v47);
  if ( *(_DWORD *)(v42 + 24) <= 4u )
    goto LABEL_49;
  v48 = StringLiteral_1608;
  *(_QWORD *)(v42 + 64) = StringLiteral_1608;
  sub_CB6AC8(v42 + 64, v48);
  CanBuy = (int64_t)System.Int32$$ToString((int)v19 + 64, nullptr);
  if ( *(_DWORD *)(v42 + 24) <= 5u )
    goto LABEL_49;
  *(_QWORD *)(v42 + 72) = CanBuy;
  sub_CB6AC8(v42 + 72, CanBuy);
  if ( *(_DWORD *)(v42 + 24) <= 6u )
    goto LABEL_49;
  v49 = StringLiteral_683;
  *(_QWORD *)(v42 + 80) = StringLiteral_683;
  sub_CB6AC8(v42 + 80, v49);
  v50 = System.String$$Concat_26014064((System_String_array *)v42, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, v41, v50, v51);
  v52 = (System_String_o *)v19[1].monitor;
  CanBuy = sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( CanBuy == 0 )
    goto LABEL_48;
  v53 = CanBuy;
  if ( *(_DWORD *)(CanBuy + 24) == 0
    || (v54 = StringLiteral_14401,
        *(_QWORD *)(CanBuy + 32) = StringLiteral_14401,
        sub_CB6AC8(CanBuy + 32, v54),
        (*(_DWORD *)(v53 + 24) & 0xFFFFFFFE) == 0)
    || (v55 = v19[1].klass, *(_QWORD *)(v53 + 40) = v55, sub_CB6AC8(v53 + 40, v55), *(_DWORD *)(v53 + 24) <= 2u) )
  {
LABEL_49:
    sub_CB6D88(CanBuy);
  }
  v56 = StringLiteral_431;
  *(_QWORD *)(v53 + 48) = StringLiteral_431;
  sub_CB6AC8(v53 + 48, v56);
  v57 = this->fields.Catalog;
  if ( v57 == nullptr )
    goto LABEL_48;
  CanBuy = (int64_t)v57->fields.Factions;
  if ( CanBuy == 0 )
    goto LABEL_48;
  CanBuy = (int64_t)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                      (System_Collections_Generic_Dictionary_object__object__o *)CanBuy,
                      (Il2CppObject *)p->fields.faction,
                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( CanBuy == 0 )
    goto LABEL_48;
  if ( (*(_DWORD *)(v53 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_49;
  v58 = *(_QWORD *)(CanBuy + 24);
  *(_QWORD *)(v53 + 56) = v58;
  sub_CB6AC8(v53 + 56, v58);
  if ( *(_DWORD *)(v53 + 24) <= 4u )
    goto LABEL_49;
  v59 = StringLiteral_1608;
  *(_QWORD *)(v53 + 64) = StringLiteral_1608;
  sub_CB6AC8(v53 + 64, v59);
  CanBuy = (int64_t)System.Int32$$ToString((int)v19 + 64, nullptr);
  if ( *(_DWORD *)(v53 + 24) <= 5u )
    goto LABEL_49;
  *(_QWORD *)(v53 + 72) = CanBuy;
  sub_CB6AC8(v53 + 72, CanBuy);
  if ( *(_DWORD *)(v53 + 24) <= 6u )
    goto LABEL_49;
  v60 = StringLiteral_683;
  *(_QWORD *)(v53 + 80) = StringLiteral_683;
  sub_CB6AC8(v53 + 80, v60);
  v61 = System.String$$Concat_26014064((System_String_array *)v53, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, v52, v61, v62);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13669, nullptr);
}

