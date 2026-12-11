// Function: ResetBasePlacementCooldown
// Signature: private Result ResetBasePlacementCooldown(AdminCommand c) { }
// Resolved:  0x010BF290 (via va)
// Source:    RVA 0x10BF290, Offset 0x10BB290, VA 0x10BF290

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ResetBasePlacementCooldown(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_FactionBase_o *v5; // x0
  Cordon_Domain_FactionBase_o *v6; // x20
  __int64 *v7; // x8
  __int64 *v8; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v11; // x21
  System_Func_long__o *v12; // x8
  const MethodInfo *v13; // x3
  System_String_o *faction; // x1
  Cordon_Domain_Catalog_o *v15; // x8
  __int64 *v16; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v18; // x0

  v4 = this;
  if ( (byte_2077465 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_1588);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_1585);
    sub_CB6B1C(&StringLiteral_10904);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10999);
    byte_2077465 = 1;
  }
  if ( c == nullptr )
    goto LABEL_25;
  v5 = Cordon.Domain.GameWorld$$BaseFor(v4, c->fields.option, method);
  if ( v5 == nullptr
    || (v6 = v5,
        ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                                                 v5->fields.id,
                                                                 c->fields.target,
                                                                 nullptr))
       & 1) != 0) )
  {
    v7 = &StringLiteral_6928;
    v8 = &StringLiteral_10999;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v7, (System_String_o *)*v8, nullptr);
  }
  merchantClock = v4->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                        merchantClock->fields.method_code,
                                        merchantClock->fields.method);
  if ( (__int64)this <= 0 )
  {
    v7 = &StringLiteral_10086;
    v8 = &StringLiteral_14846;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v7, (System_String_o *)*v8, nullptr);
  }
  v11 = v6->fields.placementCooldownCleared ? 0LL : v6->fields.nextPlacementUtc;
  v12 = v4->fields.merchantClock;
  if ( v12 == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))v12->fields.invoke_impl)(
                                        v12->fields.method_code,
                                        v12->fields.method);
  if ( v11 <= (__int64)this )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions;
      if ( this != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)v6->fields.faction,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
        if ( this != nullptr )
        {
          v16 = &StringLiteral_1585;
          goto LABEL_24;
        }
      }
    }
LABEL_25:
    sub_CB6D80(this);
  }
  faction = v6->fields.faction;
  v6->fields.placementCooldownCleared = true;
  Cordon.Domain.GameWorld$$FactionHistory(v4, faction, (System_String_o *)StringLiteral_10904, v13);
  v15 = v4->fields.Catalog;
  if ( v15 == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)v15->fields.Factions;
  if ( this == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)v6->fields.faction,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( this == nullptr )
    goto LABEL_25;
  v16 = &StringLiteral_1588;
LABEL_24:
  v18 = System.String$$Concat((System_String_o *)this->fields.combatFrames, (System_String_o *)*v16, nullptr);
  return Cordon.Domain.Result$$Good(v18, nullptr);
}

