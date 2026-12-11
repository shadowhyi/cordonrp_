// Function: AcceptFactionService
// Signature: private Result AcceptFactionService(Player p, string id) { }
// Resolved:  0x00FF8594 (via va)
// Source:    RVA 0xFF8594, Offset 0xFF4594, VA 0xFF8594

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptFactionService(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_FactionServiceOrder_o *v9; // x22
  const MethodInfo *v10; // x4
  const MethodInfo *v11; // x4
  int32_t basePrice; // w23
  long double v13; // q0
  float v14; // s8
  int32_t v15; // w0
  const MethodInfo *v16; // x4
  int32_t escrow; // w8
  __int64 *v18; // x8
  __int64 *v19; // x9
  int32_t v20; // w24
  __int64 v21; // x1
  System_String_o *v22; // x1
  System_String_o **p_worker; // x22
  System_String_o *v24; // x23
  Cordon_Domain_Result_o *v25; // x22
  __int64 v26; // x1
  __int64 v27; // x1
  System_String_o *name; // x1
  __int64 v29; // x1
  __int64 v30; // x1
  System_String_o *v31; // x0
  const MethodInfo *v32; // x3
  int32_t v33; // [xsp+4h] [xbp-4Ch] BYREF
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_207714D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11946);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_11931);
    sub_CB6B1C(&StringLiteral_11918);
    sub_CB6B1C(&StringLiteral_558);
    sub_CB6B1C(&StringLiteral_1623);
    sub_CB6B1C(&StringLiteral_12929);
    sub_CB6B1C(&StringLiteral_9623);
    byte_207714D = 1;
  }
  value = nullptr;
  v33 = 0;
  result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$MarketOrder(this, id, (const MethodInfo *)id);
  if ( result != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_28;
    v9 = (Cordon_Domain_FactionServiceOrder_o *)result;
    result = (Cordon_Domain_Result_o *)Catalog->fields.Quests;
    if ( result == nullptr )
      goto LABEL_28;
    if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)result,
           (Il2CppObject *)v9->fields.questId,
           &value,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.TryGetValue()) )
    {
      result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$MarketCanAccept(
                                           this,
                                           p,
                                           v9,
                                           (Cordon_Domain_QuestDef_o *)value,
                                           v10);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( p == nullptr || value == nullptr )
          goto LABEL_28;
        basePrice = v9->fields.basePrice;
        *(float *)&v13 = Cordon.Domain.GameWorld$$SpecRank(this, p, p->fields.faction, (int32_t)value[4].monitor, v11);
        v14 = *(float *)&v13;
        if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v13);
        v15 = Cordon.Domain.FactionServiceMarketRules$$Pay(basePrice, v14, nullptr);
        escrow = v9->fields.escrow;
        v33 = v15;
        if ( v15 > escrow )
        {
          v18 = &StringLiteral_7082;
          v19 = &StringLiteral_12929;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
        }
        v20 = v15;
        result = Cordon.Domain.GameWorld$$AcceptQuest(this, p, v9->fields.questId, v9, v16);
        if ( result == nullptr )
          goto LABEL_28;
        if ( !result->fields.ok )
          return result;
        v21 = StringLiteral_6588;
        v9->fields.status = (System_String_o *)StringLiteral_6588;
        sub_CB6AC8(&v9->fields.status, v21);
        v22 = p->fields.id;
        v9->fields.worker = v22;
        p_worker = &v9->fields.worker;
        sub_CB6AC8(p_worker, v22);
        v24 = *(p_worker - 3);
        *((_DWORD *)p_worker + 6) = v20;
        result = (Cordon_Domain_Result_o *)sub_CB6BC4(`string[]_TypeInfo`, 7);
        if ( result == nullptr )
LABEL_28:
          sub_CB6D80(result);
        v25 = result;
        if ( LODWORD(result->fields.hitId) != 0 )
        {
          v26 = StringLiteral_11918;
          result->fields.code = (System_String_o *)StringLiteral_11918;
          sub_CB6AC8(&result->fields.code, v26);
          if ( ((__int64)v25->fields.hitId & 0xFFFFFFFE) != 0 )
          {
            v25->fields.message = id;
            sub_CB6AC8(&v25->fields.message, id);
            if ( LODWORD(v25->fields.hitId) > 2 )
            {
              v27 = StringLiteral_558;
              v25[1].klass = (Cordon_Domain_Result_c *)StringLiteral_558;
              sub_CB6AC8(&v25[1], v27);
              if ( ((__int64)v25->fields.hitId & 0xFFFFFFFC) != 0 )
              {
                name = p->fields.name;
                v25[1].monitor = name;
                sub_CB6AC8(&v25[1].monitor, name);
                if ( LODWORD(v25->fields.hitId) > 4 )
                {
                  v29 = StringLiteral_1623;
                  *(_QWORD *)&v25[1].fields.ok = StringLiteral_1623;
                  sub_CB6AC8(&v25[1].fields, v29);
                  result = (Cordon_Domain_Result_o *)System.Int32$$ToString((int32_t)&v33, nullptr);
                  if ( LODWORD(v25->fields.hitId) > 5 )
                  {
                    v25[1].fields.hitId = (System_String_o *)result;
                    sub_CB6AC8(&v25[1].fields.hitId, result);
                    if ( LODWORD(v25->fields.hitId) > 6 )
                    {
                      v30 = StringLiteral_626;
                      v25[1].fields.code = (System_String_o *)StringLiteral_626;
                      sub_CB6AC8(&v25[1].fields.code, v30);
                      v31 = System.String$$Concat_26014064((System_String_array *)v25, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(this, v24, v31, v32);
                      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11946, nullptr);
                    }
                  }
                }
              }
            }
          }
        }
        sub_CB6D88(result);
      }
    }
  }
  v18 = &StringLiteral_9623;
  v19 = &StringLiteral_11931;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v18, (System_String_o *)*v19, nullptr);
}

