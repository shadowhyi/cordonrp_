// Function: SelectionLabError
// Signature: private string SelectionLabError(Player worker, Player buyer, SelectionOrder o, long now, int fee) { }
// Resolved:  0x010AAFAC (via va)
// Source:    RVA 0x10AAFAC, Offset 0x10A6FAC, VA 0x10AAFAC

System_String_o *Cordon.Domain.GameWorld$$SelectionLabError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *worker,
        Cordon_Domain_Player_o *buyer,
        Cordon_Domain_SelectionOrder_o *o,
        int64_t now,
        int32_t fee,
        const MethodInfo *method)
{
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  Cordon_Domain_FactionBase_o *v16; // x0
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  int v20; // w8
  Cordon_Domain_GameWorld_o *v21; // x0
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x3
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x2
  float v28; // s0
  float v29; // s8
  long double v30; // q0
  float v31; // s9
  System_Func_Player__bool__o *ContactPresence; // x8
  const MethodInfo *v33; // x2
  __int64 *v34; // x8
  System_String_o *v36; // x0
  int32_t Development; // w24
  __int64 v38; // x23
  int32_t Treasury; // w22
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v41; // w21
  Cordon_Domain_WorldState_o *v42; // x8
  const MethodInfo *v43; // x3
  int v44; // [xsp+4h] [xbp-5Ch] BYREF
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF
  Cordon_Domain_ArtifactSelectionRules_Payment_o v46; // 0:x0.12
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o cost; // 0:x0.12
  Cordon_Domain_ArtifactSelectionRules_ServiceCost_o v48; // 0:x1.12

  if ( (byte_2077399 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_13503);
    sub_CB6B1C(&StringLiteral_12942);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_9534);
    sub_CB6B1C(&StringLiteral_15339);
    sub_CB6B1C(&StringLiteral_6795);
    sub_CB6B1C(&StringLiteral_13515);
    sub_CB6B1C(&StringLiteral_9559);
    sub_CB6B1C(&StringLiteral_12477);
    sub_CB6B1C(&StringLiteral_12895);
    sub_CB6B1C(&StringLiteral_13229);
    sub_CB6B1C(&StringLiteral_11958);
    sub_CB6B1C(&StringLiteral_15171);
    sub_CB6B1C(&StringLiteral_13236);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14821);
    sub_CB6B1C(&StringLiteral_1186);
    byte_2077399 = 1;
  }
  value = nullptr;
  v44 = 0;
  if ( !Cordon.Domain.GameWorld$$SelectionCurrent(this, o, now, (const MethodInfo *)o)
    || !Cordon.Domain.GameWorld$$SelectionTime(this, now, v13)
    || !Cordon.Domain.GameWorld$$SelectionOperator(this, worker, v14)
    || (v16 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_9566, v15),
        !Cordon.Domain.GameWorld$$FacilityNear(this, worker, v16, v17)) )
  {
    v34 = &StringLiteral_13236;
    return (System_String_o *)*v34;
  }
  *(_QWORD *)&v46.fields.Treasury = Cordon.Domain.GameWorld$$Facility(this, (System_String_o *)StringLiteral_9566, v18);
  if ( v46.fields.Treasury != 0 || v46.fields.Worker != 0 )
  {
    if ( o == nullptr )
      goto LABEL_52;
    v20 = o->fields.rarity + 1;
    if ( *(_DWORD *)(*(_QWORD *)&v46.fields.Treasury + 16LL) >= v20 )
    {
      if ( *(int *)(*(_QWORD *)&v46.fields.Treasury + 20LL) <= 99 )
      {
        v34 = &StringLiteral_12477;
        return (System_String_o *)*v34;
      }
      v21 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceTool(
                                           *(Cordon_Domain_GameWorld_o **)&v46.fields.Treasury,
                                           worker,
                                           (System_String_o *)StringLiteral_9534,
                                           v19);
      if ( v21 == nullptr
        || Cordon.Domain.GameWorld$$ScienceTool(v21, worker, (System_String_o *)StringLiteral_6795, v22) == nullptr )
      {
        v34 = &StringLiteral_13229;
        return (System_String_o *)*v34;
      }
      if ( Cordon.Domain.GameWorld$$QuestPeace(this, buyer, v23) )
      {
        if ( worker == buyer )
          goto LABEL_23;
        *(_QWORD *)&v46.fields.Treasury = Cordon.Domain.GameWorld$$MerchantNear(this, worker, buyer, 5.0, v25);
        if ( (v46.fields.Treasury & 1) != 0 )
        {
          if ( worker == nullptr )
            goto LABEL_52;
          v28 = Cordon.Domain.GameWorld$$PreviewElevation(this, worker->fields.position, worker->fields.id, v26);
          if ( buyer == nullptr )
            goto LABEL_52;
          v29 = v28;
          *(float *)&v30 = Cordon.Domain.GameWorld$$PreviewElevation(
                             this,
                             buyer->fields.position,
                             buyer->fields.id,
                             v27);
          v31 = *(float *)&v30;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v30);
          if ( vabds_f32(v29, v31) < 0.6f )
          {
            ContactPresence = this->fields.ContactPresence;
            if ( ContactPresence == nullptr
              || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                    ContactPresence->fields.method_code,
                    buyer,
                    ContactPresence->fields.method)
                & 1) != 0 )
            {
LABEL_23:
              *(_QWORD *)&v46.fields.Treasury = Cordon.Domain.GameWorld$$SelectionToday(this, now, v24);
              if ( v46.fields.Treasury >= 12 )
              {
                v34 = &StringLiteral_15171;
                return (System_String_o *)*v34;
              }
              if ( buyer != nullptr )
              {
                if ( buyer->fields.money < fee )
                {
                  v34 = &StringLiteral_12942;
                  return (System_String_o *)*v34;
                }
                cost = Cordon.Domain.GameWorld$$SelectionCost(this, o->fields.rarity, v33);
                Development = cost.fields.Development;
                v38 = *(_QWORD *)&cost.fields.Supplies;
                if ( Cordon.Domain.ArtifactSelectionRules$$MinimumFee(cost, nullptr) > fee )
                {
                  v34 = &StringLiteral_14821;
                  return (System_String_o *)*v34;
                }
                v48.fields.Development = Development;
                *(_QWORD *)&v48.fields.Supplies = v38;
                v46 = Cordon.Domain.ArtifactSelectionRules$$Settle(fee, v48, nullptr);
                Treasury = v46.fields.Treasury;
                if ( v46.fields.Worker >= 1 )
                {
                  if ( worker == nullptr )
                    goto LABEL_52;
                  if ( worker->fields.financeCashCredit > ((*(__int64 *)&v46.fields.Treasury >> 32)
                                                         ^ 0x7FFFFFFFFFFFFFFFLL) )
                  {
                    v34 = &StringLiteral_13515;
                    return (System_String_o *)*v34;
                  }
                }
                State = this->fields.State;
                if ( State != nullptr )
                {
                  *(_QWORD *)&v46.fields.Treasury = State->fields.treasuries;
                  if ( v46.fields.Treasury != 0 || v46.fields.Worker != 0 )
                  {
                    v41 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                            *(System_Collections_Generic_Dictionary_TKey__TValue__o **)&v46.fields.Treasury,
                            (Il2CppObject *)StringLiteral_9566,
                            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                    *(_QWORD *)&v46.fields.Treasury = Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                                                        (System_String_o *)StringLiteral_9566,
                                                        nullptr);
                    if ( v41 > v46.fields.Treasury - Treasury )
                    {
                      v34 = &StringLiteral_13503;
                      return (System_String_o *)*v34;
                    }
                    v42 = this->fields.State;
                    if ( v42 != nullptr )
                    {
                      *(_QWORD *)&v46.fields.Treasury = v42->fields.factionWarehouses;
                      if ( v46.fields.Treasury != 0 || v46.fields.Worker != 0 )
                      {
                        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                               *(System_Collections_Generic_Dictionary_object__object__o **)&v46.fields.Treasury,
                               (Il2CppObject *)StringLiteral_9566,
                               &value,
                               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue())
                          && Cordon.Domain.GameWorld$$FacilityFree(
                               this,
                               (Cordon_Domain_Bag_o *)value,
                               (System_String_o *)StringLiteral_9559,
                               v43) >= o->fields.rarity )
                        {
                          v34 = &StringLiteral_1;
                        }
                        else
                        {
                          v34 = &StringLiteral_12895;
                        }
                        return (System_String_o *)*v34;
                      }
                    }
                  }
                }
              }
LABEL_52:
              sub_CB6D80(*(_QWORD *)&v46.fields.Treasury);
            }
          }
        }
      }
      v34 = &StringLiteral_11958;
      return (System_String_o *)*v34;
    }
  }
  else
  {
    if ( o == nullptr )
      goto LABEL_52;
    v20 = o->fields.rarity + 1;
  }
  v44 = v20;
  v36 = System.Int32$$ToString((int32_t)&v44, nullptr);
  return System.String$$Concat_26013608(
           (System_String_o *)StringLiteral_15339,
           v36,
           (System_String_o *)StringLiteral_1186,
           nullptr);
}

