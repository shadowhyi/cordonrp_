// Function: PublishIntel
// Signature: private Result PublishIntel(Player p, Command c) { }
// Resolved:  0x00FF70B4 (via va)
// Source:    RVA 0xFF70B4, Offset 0xFF30B4, VA 0xFF70B4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PublishIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass915_0_o *v7; // x24
  __int64 v8; // x0
  Cordon_Domain_GameWorld___c__DisplayClass915_0_Fields *p_fields; // x23
  long double v10; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  int64_t v14; // x22
  System_Collections_Generic_List_object__o *reports; // x21
  System_Predicate_T__o *v16; // x25
  Cordon_Domain_IntelReport_o *v17; // x21
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  __int64 *v20; // x8
  __int64 *v21; // x9
  Cordon_Domain_IntelPoint_array *points; // x8
  Cordon_Domain_IntelPoint_array *v24; // x8
  int v25; // w24
  int count; // w8
  Cordon_Domain_WorldState_o *v27; // x9
  Cordon_Domain_IntelMarketState_o *v28; // x23
  int64_t v29; // x0
  System_String_o *faction; // x1
  const MethodInfo *v31; // x2
  __int64 v32; // x23
  int v33; // w25
  System_String_o *v34; // x24
  const MethodInfo *v35; // x4
  int32_t v36; // w3
  long double v37; // q0
  float v38; // s8
  int32_t v39; // w24
  long double v40; // q0
  int32_t v41; // w0
  __int64 v42; // x8
  int64_t v43; // x0
  System_String_o *v44; // x20
  System_String_array *v45; // x23
  System_String_o *v46; // x0
  System_String_o *v47; // x0
  const MethodInfo *v48; // x3

  if ( (byte_20771B5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<IntelReport>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass915_0.<PublishIntel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass915_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1619);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_15581);
    sub_CB6B1C(&StringLiteral_8293);
    sub_CB6B1C(&StringLiteral_13670);
    sub_CB6B1C(&StringLiteral_13455);
    sub_CB6B1C(&StringLiteral_13169);
    sub_CB6B1C(&StringLiteral_9880);
    byte_20771B5 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass915_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass915_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass915_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.c = c;
    p_fields = &v7->fields;
    *(__n128 *)&v10 = sub_CB6AC8(&v7->fields, c);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method,
             v10);
      State = this->fields.State;
      if ( State != nullptr )
      {
        intelligenceMarket = State->fields.intelligenceMarket;
        if ( intelligenceMarket != nullptr )
        {
          v14 = v8;
          reports = (System_Collections_Generic_List_object__o *)intelligenceMarket->fields.reports;
          v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<IntelReport>_TypeInfo);
          v8 = System.Predicate<object>$$.ctor(
                 v16,
                 v7,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass915_0.<PublishIntel>b__0()`,
                 0);
          if ( reports != nullptr )
          {
            v17 = (Cordon_Domain_IntelReport_o *)System.Collections.Generic.List<object>$$Find(
                                                   reports,
                                                   v16,
                                                   (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<IntelReport>.Find());
            v8 = Cordon.Domain.GameWorld$$IntelPublisher(this, p, v18);
            if ( v17 == nullptr || (v8 & 1) == 0 )
              goto LABEL_16;
            if ( p != nullptr )
            {
              if ( System.String$$op_Inequality(p->fields.faction, v17->fields.publisher, nullptr)
                || ((v8 = Cordon.Domain.GameWorld$$IntelCurrent(this, v17, v14, v19)) & 1) == 0
                || v17->fields.withdrawn
                || v17->fields.price != 0
                || v17->fields.sales != 0 )
              {
LABEL_16:
                v20 = &StringLiteral_8293;
                v21 = &StringLiteral_13169;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
              }
              points = v17->fields.points;
              if ( points != nullptr )
              {
                v8 = Cordon.Domain.IntelligenceRules$$Minimum(v17->fields.kind, points->max_length, nullptr);
                v24 = v17->fields.points;
                if ( v24 != nullptr )
                {
                  v25 = v8;
                  v8 = Cordon.Domain.IntelligenceRules$$Maximum(v17->fields.kind, v24->max_length, nullptr);
                  if ( p_fields->c != nullptr )
                  {
                    count = p_fields->c->fields.count;
                    if ( count < v25 || count > (int)v8 )
                    {
                      v20 = &StringLiteral_9209;
                      v21 = &StringLiteral_15581;
                      return Cordon.Domain.Result$$Fail((System_String_o *)*v20, (System_String_o *)*v21, nullptr);
                    }
                    v27 = this->fields.State;
                    v17->fields.price = count;
                    if ( v27 != nullptr )
                    {
                      v28 = v27->fields.intelligenceMarket;
                      if ( v28 != nullptr )
                      {
                        v29 = Cordon.Domain.IntelligenceRules$$Add(v28->fields.published, 1, nullptr);
                        faction = p->fields.faction;
                        v28->fields.published = v29;
                        v8 = (__int64)Cordon.Domain.GameWorld$$Facility(this, faction, v31);
                        if ( v8 != 0 )
                        {
                          v32 = v8;
                          v33 = *(_DWORD *)(v8 + 20);
                          v34 = p->fields.faction;
                          if ( System.String$$op_Equality(
                                 v17->fields.kind,
                                 (System_String_o *)StringLiteral_9880,
                                 nullptr) )
                          {
                            v36 = 2;
                          }
                          else
                          {
                            v36 = 0;
                          }
                          *(float *)&v37 = Cordon.Domain.GameWorld$$SpecRank(this, p, v34, v36, v35);
                          v38 = *(float *)&v37;
                          if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                            j_il2cpp_runtime_class_init(v37);
                          v39 = Cordon.Domain.FactionInfrastructureRules$$Wear(v38, nullptr);
                          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                            j_il2cpp_runtime_class_init(v40);
                          v41 = System.Math$$Max_27420712(0, v33 - v39, nullptr);
                          v42 = *(_QWORD *)(v32 + 40);
                          *(_DWORD *)(v32 + 20) = v41;
                          v43 = System.Math$$Min_27420956(1000000, v42 + 1, nullptr);
                          v44 = p->fields.faction;
                          *(_QWORD *)(v32 + 40) = v43;
                          v8 = sub_CB6BC4(`string[]_TypeInfo`, 5);
                          if ( v8 != 0 )
                          {
                            v45 = (System_String_array *)v8;
                            sub_BBE6BC(v8, 0, StringLiteral_13455);
                            sub_BBE6BC(v45, 1, v17->fields.id);
                            sub_BBE6BC(v45, 2, StringLiteral_1619);
                            v46 = System.Int32$$ToString((int)v17 + 64, nullptr);
                            sub_BBE6BC(v45, 3, v46);
                            sub_BBE6BC(v45, 4, StringLiteral_683);
                            v47 = System.String$$Concat_26014064(v45, nullptr);
                            Cordon.Domain.GameWorld$$FactionHistory(this, v44, v47, v48);
                            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13670, nullptr);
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
  sub_CB6D80(v8);
}

