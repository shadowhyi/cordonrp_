// Function: ApplyTradeEmbargo
// Signature: private void ApplyTradeEmbargo(Player p, string faction) { }
// Resolved:  0x010898F0 (via va)
// Source:    RVA 0x10898F0, Offset 0x10858F0, VA 0x10898F0

void Cordon.Domain.GameWorld$$ApplyTradeEmbargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  __int64 Factions; // x0
  System_Func_long__o *merchantClock; // x8
  System_Func_long__o *v9; // x8
  Cordon_Domain_GameWorld_o *v10; // x0
  int64_t p_PreviewLadderHint; // x22
  const MethodInfo *v12; // x3
  long double v13; // q0
  int64_t *p_merchantEmbargoUntil; // x24
  int64_t merchantEmbargoUntil; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v17; // x4
  const MethodInfo *v18; // x7

  if ( (byte_207721E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_15291);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_10150);
    sub_CB6B1C(&StringLiteral_15290);
    sub_CB6B1C(&StringLiteral_460);
    byte_207721E = 1;
  }
  Factions = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( (Factions & 1) != 0 && !this->fields._TesterMode_k__BackingField && p != nullptr )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_21;
    Factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                 merchantClock->fields.method_code,
                 merchantClock->fields.method);
    if ( Factions >= 1 )
    {
      v9 = this->fields.merchantClock;
      if ( v9 == nullptr )
        goto LABEL_21;
      v10 = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))v9->fields.invoke_impl)(
                                           v9->fields.method_code,
                                           v9->fields.method);
      p_PreviewLadderHint = (int64_t)&v10[19].fields.PreviewLadderHint;
      if ( Cordon.Domain.GameWorld$$TradeEmbargoUntil(v10, p, faction, v12) < (__int64)&v10[19].fields.PreviewLadderHint )
      {
        if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
        {
          p_merchantEmbargoUntil = &p->fields.merchantEmbargoUntil;
          merchantEmbargoUntil = p->fields.merchantEmbargoUntil;
          goto LABEL_14;
        }
        if ( System.String$$op_Equality(faction, (System_String_o *)StringLiteral_9566, nullptr) )
        {
          p_merchantEmbargoUntil = &p->fields.scienceEmbargoUntil;
          merchantEmbargoUntil = p->fields.scienceEmbargoUntil;
LABEL_14:
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v13);
          Factions = System.Math$$Max_27420724(p_PreviewLadderHint, merchantEmbargoUntil, nullptr);
          Catalog = this->fields.Catalog;
          *p_merchantEmbargoUntil = Factions;
          if ( Catalog != nullptr )
          {
            Factions = (__int64)Catalog->fields.Factions;
            if ( Factions != 0 )
            {
              Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                    (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                    (Il2CppObject *)faction,
                                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
              if ( Factions != 0 )
              {
                v17 = System.String$$Concat_26013608(
                        (System_String_o *)StringLiteral_15290,
                        *(System_String_o **)(Factions + 24),
                        (System_String_o *)StringLiteral_460,
                        nullptr);
                Cordon.Domain.GameWorld$$TradeNotify(
                  this,
                  p,
                  (System_String_o *)StringLiteral_10150,
                  (System_String_o *)StringLiteral_15291,
                  v17,
                  (System_String_o *)StringLiteral_9498,
                  true,
                  v18);
                return;
              }
            }
          }
LABEL_21:
          sub_CB6D80(Factions);
        }
      }
    }
  }
}

