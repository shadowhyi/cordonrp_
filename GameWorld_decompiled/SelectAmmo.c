// Function: SelectAmmo
// Signature: private Result SelectAmmo(Player p, string instance, string id) { }
// Resolved:  0x00FA9304 (via va)
// Source:    RVA 0xFA9304, Offset 0xFA5304, VA 0xFA9304

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SelectAmmo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass0_0_o *v9; // x24
  Cordon_Domain_Result_o *result; // x0
  System_String_o **p_instance; // x22
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v14; // x25
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Result_o *v16; // x23
  Cordon_Domain_ItemDef_o *v17; // x0
  Cordon_Domain_Catalog_o *v18; // x8
  __int64 *v19; // x8
  System_String_o *v20; // x0
  System_String_o *v21; // x1
  System_String_o *v22; // x0
  System_String_o *v23; // x22
  Cordon_Domain_ItemDef_o *v24; // x25
  Cordon_Domain_Catalog_o *v25; // x23
  bool TesterMode_k__BackingField; // w24
  System_Func_string__o *v27; // x26
  Il2CppObject *v28; // [xsp+8h] [xbp-58h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_2076F9C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass0_0.<SelectAmmo>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass0_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15250);
    sub_CB6B1C(&StringLiteral_13049);
    sub_CB6B1C(&StringLiteral_13032);
    sub_CB6B1C(&StringLiteral_11739);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_6685);
    byte_2076F9C = 1;
  }
  value = nullptr;
  v28 = nullptr;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass0_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass0_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass0_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_33;
  v9->fields.instance = instance;
  p_instance = &v9->fields.instance;
  sub_CB6AC8(&v9->fields, instance);
  if ( p == nullptr )
    goto LABEL_33;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_33;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  result = (Cordon_Domain_Result_o *)System.Predicate<object>$$.ctor(
                                       v14,
                                       v9,
                                       `Method$Cordon.Domain.GameWorld.<>c__DisplayClass0_0.<SelectAmmo>b__0()`,
                                       0);
  if ( items == nullptr )
    goto LABEL_33;
  result = (Cordon_Domain_Result_o *)System.Collections.Generic.List<object>$$Find(
                                       items,
                                       v14,
                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( result == nullptr )
    goto LABEL_20;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_33;
  v16 = result;
  result = (Cordon_Domain_Result_o *)Catalog->fields.Items;
  if ( result == nullptr )
    goto LABEL_33;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)result,
          (Il2CppObject *)v16->fields.hitId,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    goto LABEL_20;
  v17 = Cordon.Domain.WeaponTreeProfiles$$Profile(
          (Cordon_Domain_ItemDef_o *)value,
          (Cordon_Domain_Stack_o *)v16,
          nullptr);
  result = (Cordon_Domain_Result_o *)Cordon.Domain.AmmoRules$$Compatible(v17, id, nullptr);
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_20;
  v18 = this->fields.Catalog;
  if ( v18 == nullptr )
    goto LABEL_33;
  result = (Cordon_Domain_Result_o *)v18->fields.Items;
  if ( result == nullptr )
    goto LABEL_33;
  result = (Cordon_Domain_Result_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                       (System_Collections_Generic_Dictionary_object__object__o *)result,
                                       (Il2CppObject *)id,
                                       &v28,
                                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( ((unsigned __int8)result & 1) == 0 )
    goto LABEL_20;
  if ( v28 == nullptr )
    goto LABEL_33;
  result = (Cordon_Domain_Result_o *)System.String$$op_Inequality(
                                       (System_String_o *)v28[2].klass,
                                       (System_String_o *)StringLiteral_6685,
                                       nullptr);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
LABEL_20:
    v19 = &StringLiteral_13032;
LABEL_21:
    v20 = (System_String_o *)StringLiteral_6685;
    v21 = (System_String_o *)*v19;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  if ( v28 == nullptr )
    goto LABEL_33;
  if ( LOBYTE(v28[14].monitor) != 0 || BYTE1(v28[14].monitor) != 0 )
    goto LABEL_20;
  if ( System.String$$op_Equality(p->fields.reloadWeapon, *p_instance, nullptr) )
  {
    v20 = (System_String_o *)StringLiteral_7094;
    v21 = (System_String_o *)StringLiteral_11739;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  v22 = Cordon.Domain.AmmoRules$$Selected_17655944(
          (Cordon_Domain_ItemDef_o *)value,
          (Cordon_Domain_Stack_o *)v16,
          nullptr);
  if ( System.String$$op_Equality(v22, id, nullptr) )
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15250, nullptr);
  if ( Cordon.Domain.Combat.MagazineAmmo$$Reserve(p, id, this->fields._TesterMode_k__BackingField, nullptr) <= 0 )
  {
    v19 = &StringLiteral_13049;
    goto LABEL_21;
  }
  v23 = *p_instance;
  v24 = Cordon.Domain.WeaponTreeProfiles$$Profile(
          (Cordon_Domain_ItemDef_o *)value,
          (Cordon_Domain_Stack_o *)v16,
          nullptr);
  v25 = this->fields.Catalog;
  TesterMode_k__BackingField = this->fields._TesterMode_k__BackingField;
  v27 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v27, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  result = Cordon.Domain.Combat.MagazineTransactions$$Select(
             p,
             v23,
             v24,
             id,
             v25,
             TesterMode_k__BackingField,
             v27,
             nullptr);
  if ( result == nullptr )
LABEL_33:
    sub_CB6D80(result);
  if ( result->fields.ok )
    p->fields.chargeStartedAt = -100.0;
  return result;
}

