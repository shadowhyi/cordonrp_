// Function: RecruitmentEligibility
// Signature: private Result RecruitmentEligibility(Player p, string faction, bool final) { }
// Resolved:  0x0109D800 (via va)
// Source:    RVA 0x109D800, Offset 0x1099800, VA 0x109D800

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RecruitmentEligibility(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        bool final,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x1
  Cordon_Domain_Result_o *result; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  __int64 *v15; // x8
  __int64 *v16; // x9
  System_String_o *v17; // x0
  System_String_o *v18; // x1
  int32_t v19; // w23
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x1
  bool v24; // w0
  System_String_o **v25; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20772C2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_12301);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_9810);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_13082);
    sub_CB6B1C(&StringLiteral_12303);
    sub_CB6B1C(&StringLiteral_12928);
    sub_CB6B1C(&StringLiteral_9401);
    sub_CB6B1C(&StringLiteral_14958);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12302);
    sub_CB6B1C(&StringLiteral_13112);
    byte_20772C2 = 1;
  }
  value = nullptr;
  if ( p != nullptr && !System.String$$op_Equality(p->fields.faction, faction, nullptr) )
  {
    result = (Cordon_Domain_Result_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v9);
    if ( ((unsigned __int8)result & 1) != 0
      || ((unsigned __int8)(result = (Cordon_Domain_Result_o *)System.String$$op_Equality(
                                                                 faction,
                                                                 (System_String_o *)StringLiteral_8628,
                                                                 nullptr))
        & 1) == 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_36;
      result = (Cordon_Domain_Result_o *)Catalog->fields.Factions;
      if ( result == nullptr )
        goto LABEL_36;
      result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                           (System_Collections_Generic_Dictionary_object__object__o *)result,
                                           (Il2CppObject *)faction,
                                           &value,
                                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.TryGetValue());
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        if ( value == nullptr )
          goto LABEL_36;
        if ( LOBYTE(value[2].monitor) != 0 )
        {
          State = this->fields.State;
          if ( State == nullptr )
            goto LABEL_36;
          result = (Cordon_Domain_Result_o *)State->fields.leaders;
          if ( result == nullptr )
            goto LABEL_36;
          if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_object__object__o *)result,
                 (Il2CppObject *)faction,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey()) )
          {
            if ( Cordon.Domain.GameWorld$$Leader(this, p, v13) )
            {
              v15 = &StringLiteral_8567;
              v16 = &StringLiteral_14958;
LABEL_18:
              v17 = (System_String_o *)*v15;
              v18 = (System_String_o *)*v16;
              return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
            }
            if ( !Cordon.Domain.GameWorld$$CanJoinStaff(this, faction, v14) )
            {
              v15 = &StringLiteral_9810;
              v16 = &StringLiteral_13112;
              goto LABEL_18;
            }
            result = (Cordon_Domain_Result_o *)p->fields.reputation;
            if ( result == nullptr )
              goto LABEL_36;
            v19 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)result,
                    (Il2CppObject *)faction,
                    (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
            if ( v19 < Cordon.Domain.GameWorld$$RequiredFactionReputation(
                         this,
                         (Cordon_Domain_FactionDef_o *)value,
                         v20) )
            {
              v15 = &StringLiteral_9401;
              v16 = &StringLiteral_12928;
              goto LABEL_18;
            }
            if ( !final )
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
            if ( p->fields.health <= 0.0 )
            {
              v15 = &StringLiteral_7525;
              v16 = &StringLiteral_12301;
              goto LABEL_18;
            }
            result = Cordon.Domain.GameWorld$$FactionChangeCooldown(this, p, v21);
            if ( result == nullptr )
LABEL_36:
              sub_CB6D80(result);
            if ( result->fields.ok )
            {
              if ( !Cordon.Domain.GameWorld$$FactionChangeSite(this, p, faction, v22) )
              {
                v24 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v23);
                v25 = (System_String_o **)&StringLiteral_12303;
                if ( !v24 )
                  v25 = (System_String_o **)&StringLiteral_12302;
                v17 = (System_String_o *)StringLiteral_9310;
                v18 = *v25;
                return Cordon.Domain.Result$$Fail(v17, v18, nullptr);
              }
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
            }
            return result;
          }
        }
      }
    }
  }
  v15 = &StringLiteral_7858;
  v16 = &StringLiteral_13082;
  goto LABEL_18;
}

