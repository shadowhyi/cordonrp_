// Function: FinishTradeResearch
// Signature: private Result FinishTradeResearch(Player p, string id) { }
// Resolved:  0x00FE1548 (via va)
// Source:    RVA 0xFE1548, Offset 0xFDD548, VA 0xFE1548

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$FinishTradeResearch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1044_0_o *v7; // x22
  Cordon_Domain_Stack_o *Artifacts; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_object__o *research; // x21
  System_Predicate_T__o *v12; // x23
  Cordon_Domain_TradeResearchOrder_o *v13; // x22
  const MethodInfo *v14; // x3
  System_String_o *v15; // x21
  const MethodInfo *v16; // x2
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v19; // x6
  const MethodInfo *v20; // x4
  Cordon_Domain_GameWorld_o *v21; // x0
  const MethodInfo *v22; // x3
  __int64 *v23; // x8
  __int64 *v24; // x9
  int32_t basis; // w23
  Cordon_Domain_Stack_o *v26; // x24
  Cordon_Domain_Stack_o *v27; // x25
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_Stack_o *v29; // x26
  Il2CppObject *v30; // x0
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x3
  int32_t surcharge; // w2
  int v34; // w8
  int v35; // w8
  Cordon_Domain_WorldState_o *v36; // x8
  Cordon_Domain_TradeCommerceState_o *v37; // x8
  const MethodInfo *v38; // x4
  const MethodInfo *v39; // x5
  int32_t v40; // w2
  System_String_o *v41; // x0
  const MethodInfo *v42; // x7
  System_String_o *v43; // x0
  System_String_o *v44; // x0
  const MethodInfo *v45; // x7
  System_String_o *v46; // x0
  System_String_o *v47; // x0
  const MethodInfo *v48; // [xsp+8h] [xbp-68h]
  int v49; // [xsp+14h] [xbp-5Ch] BYREF
  Cordon_Domain_Stack_o *f; // [xsp+18h] [xbp-58h] BYREF
  Cordon_Domain_Stack_o *s; // [xsp+28h] [xbp-48h] BYREF

  if ( (byte_207720C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.Remove());
    sub_CB6B1C(&System.Predicate<TradeResearchOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1044_0.<FinishTradeResearch>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1044_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12209);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_12211);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_13431);
    sub_CB6B1C(&StringLiteral_14824);
    sub_CB6B1C(&StringLiteral_14257);
    sub_CB6B1C(&StringLiteral_9412);
    sub_CB6B1C(&StringLiteral_15670);
    sub_CB6B1C(&StringLiteral_12823);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_709);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7139);
    sub_CB6B1C(&StringLiteral_1186);
    byte_207720C = 1;
  }
  s = nullptr;
  f = nullptr;
  v49 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1044_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1044_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1044_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      tradeCommerce = State->fields.tradeCommerce;
      if ( tradeCommerce != nullptr )
      {
        research = (System_Collections_Generic_List_object__o *)tradeCommerce->fields.research;
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TradeResearchOrder>_TypeInfo);
        Artifacts = (Cordon_Domain_Stack_o *)System.Predicate<object>$$.ctor(
                                               v12,
                                               v7,
                                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1044_0.<FinishTradeResearch>b__0()`,
                                               0);
        if ( research != nullptr )
        {
          v13 = (Cordon_Domain_TradeResearchOrder_o *)System.Collections.Generic.List<object>$$Find(
                                                        research,
                                                        v12,
                                                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TradeResearchOrder>.Find());
          v15 = Cordon.Domain.GameWorld$$ResearchFinishReason(this, p, v13, v14);
          Artifacts = (Cordon_Domain_Stack_o *)System.String$$op_Inequality(
                                                 v15,
                                                 (System_String_o *)StringLiteral_1,
                                                 nullptr);
          if ( ((unsigned __int8)Artifacts & 1) != 0 )
            return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9410, v15, nullptr);
          if ( v13 != nullptr )
          {
            Player = Cordon.Domain.GameWorld$$FindPlayer(this, v13->fields.buyer, v16);
            if ( !Cordon.Domain.GameWorld$$ResearchTradeItems(
                    this,
                    Player,
                    v13->fields.artifact,
                    v13->fields.flash,
                    &s,
                    &f,
                    v19) )
            {
              v23 = &StringLiteral_8396;
              v24 = &StringLiteral_14257;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
            }
            v21 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PassportCost(
                                                 this,
                                                 Player,
                                                 f,
                                                 v13->fields.price,
                                                 v20);
            if ( (_DWORD)v21 == -2 )
            {
              v23 = &StringLiteral_9209;
              v24 = &StringLiteral_14824;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v23, (System_String_o *)*v24, nullptr);
            }
            basis = (int)v21;
            v26 = s;
            v27 = f;
            Artifacts = Cordon.Domain.GameWorld$$ScienceTool(v21, p, (System_String_o *)StringLiteral_9534, v22);
            Catalog = this->fields.Catalog;
            if ( Catalog != nullptr && s != nullptr )
            {
              v29 = Artifacts;
              Artifacts = (Cordon_Domain_Stack_o *)Catalog->fields.Artifacts;
              if ( Artifacts != nullptr )
              {
                v30 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                        (Il2CppObject *)s->fields.itemId,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
                Cordon.Domain.GameWorld$$WriteSciencePassport(
                  this,
                  v26,
                  v27,
                  v29,
                  (Cordon_Domain_ArtifactAbilityDef_o *)v30,
                  v13->fields.experiment,
                  v13->fields.charges,
                  v13->fields.price,
                  basis,
                  v48);
                if ( f != nullptr )
                {
                  Cordon.Domain.GameWorld$$StoreSciencePassport(
                    (Cordon_Domain_GameWorld_o *)Artifacts,
                    Player,
                    f->fields.sciencePassport,
                    v31);
                  surcharge = v13->fields.surcharge;
                  v34 = v13->fields.experiment ? -150 : -60;
                  v35 = v34 + v13->fields.price - surcharge;
                  v49 = v35;
                  if ( p != nullptr )
                  {
                    p->fields.money += v35;
                    if ( surcharge >= 1 )
                      Cordon.Domain.GameWorld$$CreditFinanceTreasury(
                        this,
                        (System_String_o *)StringLiteral_9566,
                        surcharge,
                        v32);
                    v36 = this->fields.State;
                    if ( v36 != nullptr )
                    {
                      v37 = v36->fields.tradeCommerce;
                      if ( v37 != nullptr )
                      {
                        Artifacts = (Cordon_Domain_Stack_o *)v37->fields.research;
                        if ( Artifacts != nullptr )
                        {
                          Artifacts = (Cordon_Domain_Stack_o *)System.Collections.Generic.List<object>$$Remove(
                                                                 (System_Collections_Generic_List_object__o *)Artifacts,
                                                                 (Il2CppObject *)v13,
                                                                 (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<TradeResearchOrder>.Remove());
                          if ( Player != nullptr )
                          {
                            Cordon.Domain.GameWorld$$CreditCareerService(
                              this,
                              p,
                              (System_String_o *)StringLiteral_7139,
                              Player->fields.id,
                              v38);
                            if ( v13->fields.experiment )
                              v40 = 60;
                            else
                              v40 = 25;
                            Cordon.Domain.GameWorld$$ProfessionalXp(
                              this,
                              p,
                              v40,
                              (System_String_o *)StringLiteral_9410,
                              v13->fields.artifact,
                              v39);
                            v41 = System.String$$Concat_26013608(
                                    (System_String_o *)StringLiteral_12823,
                                    p->fields.name,
                                    (System_String_o *)StringLiteral_1186,
                                    nullptr);
                            Cordon.Domain.GameWorld$$TradeNotify(
                              this,
                              Player,
                              (System_String_o *)StringLiteral_9412,
                              (System_String_o *)StringLiteral_15670,
                              v41,
                              (System_String_o *)StringLiteral_9410,
                              true,
                              v42);
                            v43 = System.Int32$$ToString((int32_t)&v49, nullptr);
                            v44 = System.String$$Concat_26013608(
                                    (System_String_o *)StringLiteral_13431,
                                    v43,
                                    (System_String_o *)StringLiteral_683,
                                    nullptr);
                            Cordon.Domain.GameWorld$$TradeNotify(
                              this,
                              p,
                              (System_String_o *)StringLiteral_9412,
                              (System_String_o *)StringLiteral_12209,
                              v44,
                              (System_String_o *)StringLiteral_9410,
                              true,
                              v45);
                            v46 = System.Int32$$ToString((int32_t)&v49, nullptr);
                            v47 = System.String$$Concat_26013608(
                                    (System_String_o *)StringLiteral_12211,
                                    v46,
                                    (System_String_o *)StringLiteral_709,
                                    nullptr);
                            return Cordon.Domain.Result$$Good(v47, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Artifacts);
}

