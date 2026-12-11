// Function: PremiumRepairAll
// Signature: private Result PremiumRepairAll(Player p, Command c) { }
// Resolved:  0x00FF6A18 (via va)
// Source:    RVA 0xFF6A18, Offset 0xFF2A18, VA 0xFF6A18

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PremiumRepairAll(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1606_0_o *v7; // x21
  __int64 target; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v10; // x2
  bool v11; // w0
  const MethodInfo *v12; // x4
  Cordon_Domain_Player_o *v13; // x1
  System_String_o *v14; // x2
  const MethodInfo *v15; // x2
  __int64 *v16; // x8
  System_String_o *v17; // x0
  System_String_o *v18; // x1
  const MethodInfo *v20; // x3
  int v21; // w22
  Cordon_Domain_Player_o *v22; // x8
  __int64 *v23; // x8
  __int64 *v24; // x9
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x23
  System_Func_TSource__bool__o *v27; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x23
  System_Func_TSource__bool__o *v29; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  const MethodInfo *v31; // x3
  Cordon_Domain_Player_o *v32; // x8
  int32_t money; // w9
  __int64 v34; // x21
  int v35; // w8
  int v36; // w24
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v38; // x27
  Cordon_Domain_Player_o *v39; // x23
  Il2CppObject *v40; // x0
  const MethodInfo *v41; // x3
  int32_t v42; // w0
  System_String_o *v43; // x1
  const MethodInfo *v44; // x6
  System_String_array *v45; // x19
  System_String_o *v46; // x0
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  __int64 v49; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_TraderDef_o *trader; // [xsp+10h] [xbp-60h] BYREF
  int32_t v51; // [xsp+1Ch] [xbp-54h] BYREF

  if ( (byte_20773BF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.PremiumRepairEligible());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1606_0.<PremiumRepairAll>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1606_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_13985);
    sub_CB6B1C(&StringLiteral_555);
    sub_CB6B1C(&StringLiteral_15073);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_11420);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_686);
    sub_CB6B1C(&StringLiteral_12362);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_12974);
    sub_CB6B1C(&StringLiteral_6929);
    byte_20773BF = 1;
  }
  v51 = 0;
  v49 = 0;
  trader = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1606_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1606_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1606_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_42;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  if ( !this->fields.CirculationEconomyEnabled )
    goto LABEL_14;
  target = Cordon.Domain.GameWorld$$QuestPeace(this, *p_p, v10);
  if ( (target & 1) == 0 )
    goto LABEL_14;
  if ( c == nullptr )
    goto LABEL_42;
  if ( c->fields.count == 1 && System.Int32$$TryParse(c->fields.option, &v51, nullptr) && v51 > 0 )
  {
    target = (__int64)c->fields.target;
    if ( target == 0 )
      goto LABEL_42;
    v11 = System.String$$StartsWith_26007228(
            (System_String_o *)target,
            (System_String_o *)StringLiteral_6929,
            4,
            nullptr);
    v13 = *p_p;
    v14 = c->fields.target;
    if ( v11 )
    {
      if ( !Cordon.Domain.GameWorld$$TryBaseTechnicianRepair(this, v13, v14, &trader, v12) )
      {
LABEL_27:
        v23 = &StringLiteral_10036;
        v24 = &StringLiteral_13985;
        goto LABEL_28;
      }
    }
    else if ( !Cordon.Domain.GameWorld$$NearTrader(this, v13, v14, &trader, v12)
           || !Cordon.Domain.GameWorld$$TradePeace(this, *p_p, trader, v20) )
    {
      goto LABEL_27;
    }
    if ( trader == nullptr || !trader->fields.technician )
      goto LABEL_27;
    target = Cordon.Domain.GameWorld$$PremiumRepairQuote(this, *p_p, v15);
    HIDWORD(v49) = target;
    if ( (int)target >= 1 )
    {
      v21 = target;
      if ( (_DWORD)target == v51 )
      {
        v22 = *p_p;
        if ( *p_p != nullptr )
        {
          if ( v22->fields.money < (int)target )
          {
            v23 = &StringLiteral_8832;
            v24 = &StringLiteral_12974;
LABEL_28:
            v17 = (System_String_o *)*v23;
            v18 = (System_String_o *)*v24;
            return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
          }
          bag = v22->fields.bag;
          if ( bag != nullptr )
          {
            items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
            v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(v27, this, Method$Cordon.Domain.GameWorld.PremiumRepairEligible(), 0);
            v28 = System.Linq.Enumerable$$Where<object>(
                    items,
                    v27,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
            v29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v29,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1606_0.<PremiumRepairAll>b__0()`,
              0);
            v30 = System.Linq.Enumerable$$Where<object>(
                    v28,
                    v29,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
            target = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                v30,
                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
            v32 = v7->fields.p;
            if ( v32 != nullptr )
            {
              money = v32->fields.money;
              v34 = target;
              LODWORD(v49) = 0;
              v32->fields.money = money - v21;
              if ( target != 0 )
              {
                v35 = *(_DWORD *)(target + 24);
                if ( v35 < 1 )
                {
LABEL_40:
                  Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_9392, v21, v31);
                  target = sub_CB6BC4(`string[]_TypeInfo`, 5);
                  if ( target != 0 )
                  {
                    v45 = (System_String_array *)target;
                    sub_BBE6BC(target, 0, StringLiteral_12362);
                    LODWORD(v49) = *(_QWORD *)(v34 + 24);
                    v46 = System.Int32$$ToString((int32_t)&v49, nullptr);
                    sub_BBE6BC(v45, 1, v46);
                    sub_BBE6BC(v45, 2, StringLiteral_555);
                    v47 = System.Int32$$ToString((int32_t)&v49 + 4, nullptr);
                    sub_BBE6BC(v45, 3, v47);
                    sub_BBE6BC(v45, 4, StringLiteral_686);
                    v48 = System.String$$Concat_26014064(v45, nullptr);
                    return Cordon.Domain.Result$$Good(v48, nullptr);
                  }
                }
                else
                {
                  v36 = 0;
                  while ( 1 )
                  {
                    if ( v36 >= (unsigned int)v35 )
                      sub_CB6D88(target);
                    Catalog = this->fields.Catalog;
                    if ( Catalog == nullptr )
                      break;
                    v38 = *(_QWORD *)(v34 + 8LL * v36 + 32);
                    if ( v38 == 0 )
                      break;
                    target = (__int64)Catalog->fields.Items;
                    if ( target == 0 )
                      break;
                    v39 = *p_p;
                    v40 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)target,
                            *(Il2CppObject **)(v38 + 24),
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    v42 = Cordon.Domain.GameWorld$$RepairPrice(
                            this,
                            v39,
                            (Cordon_Domain_ItemDef_o *)v40,
                            *(float *)(v38 + 88),
                            v41);
                    v43 = *(System_String_o **)(v38 + 24);
                    *(_DWORD *)(v38 + 88) = 1065353216;
                    Cordon.Domain.GameWorld$$ResourceEvent(this, v43, 10, 1, v42, nullptr, v44);
                    v35 = *(_DWORD *)(v34 + 24);
                    LODWORD(v49) = ++v36;
                    if ( v36 >= v35 )
                      goto LABEL_40;
                  }
                }
              }
            }
          }
        }
LABEL_42:
        sub_CB6D80(target);
      }
    }
    v16 = &StringLiteral_15073;
  }
  else
  {
LABEL_14:
    v16 = &StringLiteral_11420;
  }
  v17 = (System_String_o *)StringLiteral_9287;
  v18 = (System_String_o *)*v16;
  return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
}

