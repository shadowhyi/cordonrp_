// Function: SetSupplySchedule
// Signature: private Result SetSupplySchedule(AdminCommand c) { }
// Resolved:  0x01077F6C (via va)
// Source:    RVA 0x1077F6C, Offset 0x1073F6C, VA 0x1077F6C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetSupplySchedule(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  System_Func_long__o *merchantClock; // x8
  System_String_o *v6; // x20
  __int64 v7; // x22
  const MethodInfo *v8; // x1
  bool v9; // w0
  const MethodInfo *v10; // x2
  __int64 *v11; // x8
  __int64 *v12; // x9
  Cordon_Domain_WorldState_o *v14; // x8
  Cordon_Domain_TradeCommerceState_o *v15; // x8
  _BOOL8 v16; // x0
  const MethodInfo *v17; // x2
  Cordon_Domain_GameWorld_o *v18; // x0
  const MethodInfo *v19; // x2
  System_String_o *v20; // x21
  System_String_o *v21; // x0
  const MethodInfo *v22; // x3
  __int64 *v23; // x8
  __int64 *v24; // x9
  System_String_o *v25; // x0
  int32_t count; // w23
  _BOOL8 v27; // x0
  const MethodInfo *v28; // x2
  int v29; // w8
  __int64 v30; // x23
  System_String_o *v31; // x0
  System_String_o *option; // x8
  _BOOL8 v33; // x0
  const MethodInfo *v34; // x2
  Cordon_Domain_WorldState_o *v35; // x8
  Cordon_Domain_TradeCommerceState_o *v36; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  Cordon_Domain_GameWorld_Fields *p_fields; // x8
  Cordon_Domain_TradeCommerceState_o *v40; // x8
  System_String_o *v41; // x0
  const MethodInfo *v42; // x3
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_String_o *v44; // x0
  System_String_o *v45; // x2
  System_String_o *v46; // x0
  const MethodInfo *v47; // x3

  v4 = this;
  if ( (byte_2077165 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_11768);
    sub_CB6B1C(&StringLiteral_10907);
    sub_CB6B1C(&StringLiteral_10259);
    sub_CB6B1C(&StringLiteral_11991);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_7538);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_7660);
    sub_CB6B1C(&StringLiteral_1215);
    sub_CB6B1C(&StringLiteral_7516);
    sub_CB6B1C(&StringLiteral_15125);
    sub_CB6B1C(&StringLiteral_10908);
    sub_CB6B1C(&StringLiteral_8167);
    sub_CB6B1C(&StringLiteral_11463);
    sub_CB6B1C(&StringLiteral_15408);
    sub_CB6B1C(&StringLiteral_8301);
    sub_CB6B1C(&StringLiteral_13917);
    sub_CB6B1C(&StringLiteral_10905);
    sub_CB6B1C(&StringLiteral_1228);
    sub_CB6B1C(&StringLiteral_13795);
    sub_CB6B1C(&StringLiteral_8955);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1213);
    sub_CB6B1C(&StringLiteral_14902);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_2077165 = 1;
  }
  if ( c == nullptr )
    goto LABEL_56;
  merchantClock = v4->fields.merchantClock;
  v6 = c->fields.target != nullptr ? c->fields.target : (System_String_o *)StringLiteral_1;
  if ( merchantClock == nullptr )
    goto LABEL_56;
  v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t, const MethodInfo *))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method,
         method);
  v9 = Cordon.Domain.GameWorld$$get_TieredEcology(v4, v8);
  if ( v7 < 1 || !v9 || !Cordon.Domain.GameWorld$$SupplyFaction(v4, v6, v10) )
  {
    v11 = &StringLiteral_7858;
    v12 = &StringLiteral_11991;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_8955, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_8301, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7538, nullptr) )
  {
    v11 = &StringLiteral_9057;
    v12 = &StringLiteral_11463;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.option,
                                        (System_String_o *)StringLiteral_7538,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
    if ( System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_8167, nullptr)
      && System.String$$op_Inequality(c->fields.item, (System_String_o *)StringLiteral_7516, nullptr) )
    {
      v11 = &StringLiteral_10259;
      v12 = &StringLiteral_15408;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
    }
    count = c->fields.count;
    v27 = System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_7516, nullptr);
    v29 = 24;
    if ( !v27 )
      v29 = 1;
    v30 = v29 * (__int64)count;
    if ( (unsigned __int64)(v30 - 1) >> 3 >= 0x447 )
    {
      v11 = &StringLiteral_7660;
      v12 = &StringLiteral_11768;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SupplyTimeLabel(
                                          (Cordon_Domain_GameWorld_o *)v27,
                                          v30,
                                          v28);
    if ( this != nullptr )
    {
      v31 = System.String$$Trim((System_String_o *)this, nullptr);
      option = c->fields.option;
      v20 = v31;
      v33 = System.String$$op_Equality(option, (System_String_o *)StringLiteral_8301, nullptr);
      if ( !v33 )
      {
        if ( !Cordon.Domain.GameWorld$$SupplyStarted(v4, v6, v34) )
        {
          v11 = &StringLiteral_9897;
          v12 = &StringLiteral_13795;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
        }
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              v6,
                                              (System_String_o *)StringLiteral_10155,
                                              nullptr);
        State = v4->fields.State;
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          if ( State == nullptr )
            goto LABEL_56;
          merchantEconomy = State->fields.merchantEconomy;
          if ( merchantEconomy == nullptr )
            goto LABEL_56;
          p_fields = (Cordon_Domain_GameWorld_Fields *)&merchantEconomy->fields;
        }
        else
        {
          if ( State == nullptr )
            goto LABEL_56;
          tradeCommerce = State->fields.tradeCommerce;
          if ( tradeCommerce == nullptr )
            goto LABEL_56;
          this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.supply;
          if ( this == nullptr )
            goto LABEL_56;
          this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                (Il2CppObject *)v6,
                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.get_Item());
          if ( this == nullptr )
            goto LABEL_56;
          p_fields = &this->fields;
        }
        v44 = (System_String_o *)StringLiteral_10908;
        v45 = (System_String_o *)StringLiteral_1213;
        p_fields->flyingBolts = (System_Collections_Generic_List_GameWorld_ThrownBolt__o *)(v7 + 3600 * v30);
        v46 = System.String$$Concat_26013608(v44, v20, v45, nullptr);
        Cordon.Domain.GameWorld$$FactionHistory(v4, v6, v46, v47);
        v23 = &StringLiteral_14902;
        v24 = &StringLiteral_1215;
        goto LABEL_24;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$DefaultSupplyHours(
                                            (Cordon_Domain_GameWorld_o *)v33,
                                            v6,
                                            v34);
      v35 = v4->fields.State;
      if ( v30 == (unsigned int)this )
      {
        if ( v35 != nullptr )
        {
          v36 = v35->fields.tradeCommerce;
          if ( v36 != nullptr )
          {
            this = (Cordon_Domain_GameWorld_o *)v36->fields.supplyIntervalHours;
            if ( this != nullptr )
            {
              System.Collections.Generic.Dictionary<object, int>$$Remove(
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                (Il2CppObject *)v6,
                (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
LABEL_48:
              v41 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_10907,
                      v20,
                      (System_String_o *)StringLiteral_1186,
                      nullptr);
              Cordon.Domain.GameWorld$$FactionHistory(v4, v6, v41, v42);
              v23 = &StringLiteral_13917;
              goto LABEL_23;
            }
          }
        }
      }
      else if ( v35 != nullptr )
      {
        v40 = v35->fields.tradeCommerce;
        if ( v40 != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)v40->fields.supplyIntervalHours;
          if ( this != nullptr )
          {
            System.Collections.Generic.Dictionary<object, int>$$set_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
              (Il2CppObject *)v6,
              v30,
              (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
            goto LABEL_48;
          }
        }
      }
    }
LABEL_56:
    sub_CB6D80(this);
  }
  v14 = v4->fields.State;
  if ( v14 == nullptr )
    goto LABEL_56;
  v15 = v14->fields.tradeCommerce;
  if ( v15 == nullptr )
    goto LABEL_56;
  this = (Cordon_Domain_GameWorld_o *)v15->fields.supplyIntervalHours;
  if ( this == nullptr )
    goto LABEL_56;
  v16 = System.Collections.Generic.Dictionary<object, int>$$Remove(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (Il2CppObject *)v6,
          (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
  v18 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$DefaultSupplyHours(
                                       (Cordon_Domain_GameWorld_o *)v16,
                                       v6,
                                       v17);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SupplyTimeLabel(v18, (int32_t)v18, v19);
  if ( this == nullptr )
    goto LABEL_56;
  v20 = System.String$$Trim((System_String_o *)this, nullptr);
  v21 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_10905,
          v20,
          (System_String_o *)StringLiteral_1186,
          nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(v4, v6, v21, v22);
  v23 = &StringLiteral_15125;
LABEL_23:
  v24 = &StringLiteral_1228;
LABEL_24:
  v25 = System.String$$Concat_26013608((System_String_o *)*v23, v20, (System_String_o *)*v24, nullptr);
  return Cordon.Domain.Result$$Good(v25, nullptr);
}

