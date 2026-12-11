// Function: CreateTradeResearch
// Signature: private Result CreateTradeResearch(Player p, Command c) { }
// Resolved:  0x00FE0A84 (via va)
// Source:    RVA 0xFE0A84, Offset 0xFDCA84, VA 0xFE0A84

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CreateTradeResearch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1040_0_o *v7; // x21
  __int64 Factions; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_Command_o **p_c; // x22
  Cordon_Domain_GameWorld_o *v11; // x0
  const MethodInfo *v12; // x2
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x3
  System_String_o *v17; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL4 v19; // w26
  const MethodInfo *v20; // x4
  int32_t count; // w24
  int32_t v22; // w23
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_TradeResearchOrder__o *research; // x24
  System_Func_TSource__bool__o *v26; // x25
  const MethodInfo *v27; // x6
  const MethodInfo *v28; // x2
  Cordon_Domain_WorldState_o *v29; // x8
  Cordon_Domain_TradeCommerceState_o *v30; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x24
  System_Func_TSource__bool__o *v32; // x25
  const MethodInfo *v33; // x4
  __int64 *v34; // x8
  __int64 *v35; // x9
  __int64 *v37; // x8
  __int64 *v38; // x9
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v40; // x4
  __int64 v41; // x24
  const MethodInfo *v42; // x4
  Cordon_Domain_TradeResearchOrder_o *v43; // x25
  const MethodInfo *v44; // x1
  System_String_o *id; // x1
  System_String_o *instanceId; // x1
  System_String_o *v47; // x1
  System_String_o *itemId; // x1
  Il2CppObject **p_itemId; // x22
  const MethodInfo *v50; // x2
  int32_t v51; // w9
  Cordon_Domain_Command_o *v52; // x8
  Cordon_Domain_WorldState_o *v53; // x8
  Cordon_Domain_TradeCommerceState_o *v54; // x8
  Cordon_Domain_Player_o *v55; // x23
  System_String_array *v56; // x24
  Cordon_Domain_Catalog_o *v57; // x8
  System_String_o *v58; // x0
  System_String_o *v59; // x0
  const MethodInfo *v60; // x7
  Cordon_Domain_WorldState_o *v61; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *_9__2; // x25
  __int64 v64; // x0
  __int64 v65; // x0
  Cordon_Domain_Player_o *v66; // x21
  __int64 v67; // x0
  System_String_array *v68; // x23
  __int64 v69; // x0
  Cordon_Domain_Catalog_o *v70; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v72; // x0
  System_String_o *v73; // x0
  System_String_o *v74; // x0
  const MethodInfo *v75; // x7
  _QWORD v76[2]; // [xsp+0h] [xbp-90h] BYREF
  __int64 v77; // [xsp+10h] [xbp-80h] BYREF
  int32_t amount; // [xsp+1Ch] [xbp-74h] BYREF
  Cordon_Domain_Stack_o *f; // [xsp+20h] [xbp-70h] BYREF
  Cordon_Domain_Stack_o *s; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077208 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<TradeResearchOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeResearchOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.TradeResearchOrder_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1040_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_1201);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_12847);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_14051);
    sub_CB6B1C(&StringLiteral_9490);
    sub_CB6B1C(&StringLiteral_455);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_451);
    sub_CB6B1C(&StringLiteral_15672);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13133);
    sub_CB6B1C(&StringLiteral_13237);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_7791);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_12813);
    sub_CB6B1C(&StringLiteral_9414);
    sub_CB6B1C(&StringLiteral_15671);
    sub_CB6B1C(&StringLiteral_9413);
    sub_CB6B1C(&StringLiteral_12069);
    sub_CB6B1C(&StringLiteral_12925);
    byte_2077208 = 1;
  }
  f = nullptr;
  s = nullptr;
  amount = 0;
  v77 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1040_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1040_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1040_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_74;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields.c, c);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v13 = Cordon.Domain.GameWorld$$TradeOrderParticipant(v11, v7->fields.p, v12);
  if ( v13 && !Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v13, *p_p, v14) )
  {
    Factions = Cordon.Domain.GameWorld$$TradeEmbargo(this, *p_p, (System_String_o *)StringLiteral_9566, v15);
    if ( (Factions & 1) == 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_74;
      v17 = Cordon.Domain.GameWorld$$Relation(this, (*p_p)->fields.faction, (System_String_o *)StringLiteral_9566, v16);
      Factions = System.String$$op_Equality(v17, (System_String_o *)StringLiteral_10412, nullptr);
      if ( (Factions & 1) == 0 && *p_p != nullptr )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_74;
        Factions = (__int64)Catalog->fields.Factions;
        if ( Factions == 0 )
          goto LABEL_74;
        Factions = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                     (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                     (Il2CppObject *)StringLiteral_9566,
                     (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
        if ( (Factions & 1) != 0 )
        {
          if ( *p_c == nullptr )
            goto LABEL_74;
          Factions = System.String$$op_Equality((*p_c)->fields.option, (System_String_o *)StringLiteral_7791, nullptr);
          if ( *p_c == nullptr )
            goto LABEL_74;
          v19 = Factions & 1;
          Factions = System.String$$op_Inequality((*p_c)->fields.option, (System_String_o *)StringLiteral_9490, nullptr);
          if ( (Factions & 1) == 0 || v19 )
          {
            if ( *p_c == nullptr )
              goto LABEL_74;
            count = (*p_c)->fields.count;
            v22 = v19 ? 500 : 250;
            Factions = Cordon.Domain.GameWorld$$SanctionPrice(
                         this,
                         *p_p,
                         (System_String_o *)StringLiteral_9566,
                         v22,
                         v20);
            if ( count == (_DWORD)Factions )
            {
              State = this->fields.State;
              if ( State == nullptr )
                goto LABEL_74;
              tradeCommerce = State->fields.tradeCommerce;
              if ( tradeCommerce == nullptr )
                goto LABEL_74;
              research = tradeCommerce->fields.research;
              if ( research == nullptr )
                goto LABEL_74;
              if ( research->fields._size > 31
                || (v26 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo),
                    System.Func<object, bool>$$.ctor(
                      v26,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__0()`,
                      0),
                    (int)(Factions = System.Linq.Enumerable$$Count<object>_19972364(
                                       (System_Collections_Generic_IEnumerable_TSource__o *)research,
                                       v26,
                                       (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<TradeResearchOrder>())) >= 2) )
              {
                v37 = &StringLiteral_8595;
                v38 = &StringLiteral_12847;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
              }
              if ( *p_c == nullptr )
                goto LABEL_74;
              Factions = Cordon.Domain.GameWorld$$ResearchTradeItems(
                           this,
                           *p_p,
                           (*p_c)->fields.item,
                           (*p_c)->fields.target,
                           &s,
                           &f,
                           v27);
              if ( (Factions & 1) == 0 )
                goto LABEL_34;
              if ( v19 )
              {
                Factions = Cordon.Domain.GameWorld$$ArtifactCharges(this, s, v28);
                if ( (int)Factions < 1 )
                  goto LABEL_34;
              }
              v29 = this->fields.State;
              if ( v29 == nullptr )
                goto LABEL_74;
              v30 = v29->fields.tradeCommerce;
              if ( v30 == nullptr )
                goto LABEL_74;
              v31 = (System_Collections_Generic_IEnumerable_TSource__o *)v30->fields.research;
              v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v32,
                v7,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__1()`,
                0);
              if ( System.Linq.Enumerable$$Any<object>_19928772(
                     v31,
                     v32,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TradeResearchOrder>()) )
              {
LABEL_34:
                v34 = &StringLiteral_8396;
                v35 = &StringLiteral_13237;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v34, (System_String_o *)*v35, nullptr);
              }
              Factions = Cordon.Domain.GameWorld$$SanctionPrice(
                           this,
                           *p_p,
                           (System_String_o *)StringLiteral_9566,
                           v22,
                           v33);
              merchantClock = this->fields.merchantClock;
              amount = Factions;
              if ( merchantClock == nullptr )
                goto LABEL_74;
              Factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                           merchantClock->fields.method_code,
                           merchantClock->fields.method);
              if ( Factions < 1 )
                goto LABEL_73;
              if ( *p_c == nullptr )
                goto LABEL_74;
              v41 = Factions;
              Factions = Cordon.Domain.GameWorld$$CanPay(this, *p_p, (*p_c)->fields.text, amount, v40);
              if ( (Factions & 1) == 0 )
              {
LABEL_73:
                v34 = &StringLiteral_8832;
                v35 = &StringLiteral_12925;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v34, (System_String_o *)*v35, nullptr);
              }
              if ( *p_c == nullptr )
                goto LABEL_74;
              Cordon.Domain.GameWorld$$DebitPayment(
                (Cordon_Domain_GameWorld_o *)Factions,
                *p_p,
                (*p_c)->fields.text,
                amount,
                v42);
              v43 = (Cordon_Domain_TradeResearchOrder_o *)sub_CB6D70(Cordon.Domain.TradeResearchOrder_TypeInfo);
              Cordon.Domain.TradeResearchOrder$$.ctor(v43, nullptr);
              Factions = (__int64)Cordon.Domain.GameWorld$$NextId(this, v44);
              if ( v43 == nullptr )
                goto LABEL_74;
              v43->fields.id = (System_String_o *)Factions;
              sub_CB6AC8(&v43->fields, Factions);
              if ( *p_p == nullptr )
                goto LABEL_74;
              id = (*p_p)->fields.id;
              v43->fields.buyer = id;
              sub_CB6AC8(&v43->fields.buyer, id);
              if ( s == nullptr )
                goto LABEL_74;
              instanceId = s->fields.instanceId;
              v43->fields.artifact = instanceId;
              sub_CB6AC8(&v43->fields.artifact, instanceId);
              if ( f == nullptr )
                goto LABEL_74;
              v47 = f->fields.instanceId;
              v43->fields.flash = v47;
              sub_CB6AC8(&v43->fields.flash, v47);
              if ( s == nullptr )
                goto LABEL_74;
              itemId = s->fields.itemId;
              v43->fields.itemId = itemId;
              p_itemId = (Il2CppObject **)&v43->fields.itemId;
              sub_CB6AC8(&v43->fields.itemId, itemId);
              Factions = Cordon.Domain.GameWorld$$ArtifactCharges(this, s, v50);
              v51 = amount;
              v52 = v7->fields.c;
              v43->fields.price = amount;
              v43->fields.charges = Factions;
              v43->fields.surcharge = v51 - v22;
              if ( v52 == nullptr )
                goto LABEL_74;
              Factions = System.String$$op_Equality(v52->fields.text, (System_String_o *)StringLiteral_9507, nullptr);
              v53 = this->fields.State;
              v43->fields.experiment = v19;
              v43->fields.savings = Factions & 1;
              v43->fields.expiresUtc = v41 + 7200;
              if ( v53 == nullptr )
                goto LABEL_74;
              v54 = v53->fields.tradeCommerce;
              if ( v54 == nullptr )
                goto LABEL_74;
              Factions = (__int64)v54->fields.research;
              if ( Factions == 0 )
                goto LABEL_74;
              sub_BBEE88(Factions, v43, Method$System.Collections.Generic.List<TradeResearchOrder>.Add());
              v55 = *p_p;
              Factions = sub_CB6BC4(`string[]_TypeInfo`, 5);
              if ( Factions == 0 )
                goto LABEL_74;
              v56 = (System_String_array *)Factions;
              Factions = sub_BBE6BC(Factions, 0, StringLiteral_12069);
              v57 = this->fields.Catalog;
              if ( v57 == nullptr )
                goto LABEL_74;
              Factions = (__int64)v57->fields.Items;
              if ( Factions == 0 )
                goto LABEL_74;
              Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                    (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                    *p_itemId,
                                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
              if ( Factions == 0 )
                goto LABEL_74;
              sub_BBE6BC(v56, 1, *(_QWORD *)(Factions + 24));
              sub_BBE6BC(v56, 2, StringLiteral_1201);
              v58 = System.Int32$$ToString((int32_t)&amount, nullptr);
              sub_BBE6BC(v56, 3, v58);
              sub_BBE6BC(v56, 4, StringLiteral_683);
              v59 = System.String$$Concat_26014064(v56, nullptr);
              Cordon.Domain.GameWorld$$TradeNotify(
                this,
                v55,
                (System_String_o *)StringLiteral_9414,
                (System_String_o *)StringLiteral_15671,
                v59,
                (System_String_o *)StringLiteral_9410,
                true,
                v60);
              v61 = this->fields.State;
              if ( v61 == nullptr )
                goto LABEL_74;
              players = (System_Collections_Generic_IEnumerable_TSource__o *)v61->fields.players;
              _9__2 = (System_Func_TSource__bool__o *)v7->fields.__9__2;
              if ( _9__2 == nullptr )
              {
                _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__2,
                  v7,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1040_0.<CreateTradeResearch>b__2()`,
                  0);
                v7->fields.__9__2 = (System_Func_Player__bool__o *)_9__2;
                sub_CB6AC8(&v7->fields.__9__2, _9__2);
              }
              Factions = (__int64)System.Linq.Enumerable$$Where<object>(
                                    players,
                                    _9__2,
                                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
              if ( Factions == 0 )
LABEL_74:
                sub_CB6D80(Factions);
              v64 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, Factions);
              v77 = v64;
              v76[0] = 0;
              v76[1] = &v77;
              while ( 1 )
              {
                if ( v77 == 0 )
                  sub_CB6D80(v64);
                v65 = sub_BBEA2C(0, System.Collections.IEnumerator_TypeInfo, v77);
                if ( (v65 & 1) == 0 )
                  break;
                if ( v77 == 0 )
                  sub_CB6D80(v65);
                v66 = (Cordon_Domain_Player_o *)sub_BBEA2C(
                                                  0,
                                                  System.Collections.Generic.IEnumerator<Player>_TypeInfo,
                                                  v77);
                v67 = sub_CB6BC4(`string[]_TypeInfo`, 6);
                if ( *p_p == nullptr )
                  sub_CB6D80(v67);
                v68 = (System_String_array *)v67;
                if ( v67 == 0 )
                  sub_CB6D80(0);
                sub_BBE6BC(v67, 0, (*p_p)->fields.name);
                v69 = sub_BBE6BC(v68, 1, StringLiteral_455);
                v70 = this->fields.Catalog;
                if ( v70 == nullptr )
                  sub_CB6D80(v69);
                Items = (System_Collections_Generic_Dictionary_object__object__o *)v70->fields.Items;
                if ( Items == nullptr )
                  sub_CB6D80(0);
                v72 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        Items,
                        *p_itemId,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( v72 == nullptr )
                  sub_CB6D80(0);
                sub_BBE6BC(v68, 2, v72[1].monitor);
                sub_BBE6BC(v68, 3, StringLiteral_451);
                v73 = System.Int32$$ToString((int32_t)&amount, nullptr);
                sub_BBE6BC(v68, 4, v73);
                sub_BBE6BC(v68, 5, StringLiteral_683);
                v74 = System.String$$Concat_26014064(v68, nullptr);
                Cordon.Domain.GameWorld$$TradeNotify(
                  this,
                  v66,
                  (System_String_o *)StringLiteral_9413,
                  (System_String_o *)StringLiteral_13133,
                  v74,
                  (System_String_o *)StringLiteral_9410,
                  false,
                  v75);
              }
              sub_BBE624(v76);
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15672, nullptr);
            }
          }
          v37 = &StringLiteral_9287;
          v38 = &StringLiteral_14051;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
        }
      }
    }
  }
  v37 = &StringLiteral_6868;
  v38 = &StringLiteral_12813;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v37, (System_String_o *)*v38, nullptr);
}

