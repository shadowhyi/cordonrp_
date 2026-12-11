// Function: b__39_2
// Signature: private AdminDeathDropRow <AdminDeathDrops>b__39_2(ItemDef d) { }
// Resolved:  0x010D0FF0 (via va)
// Source:    RVA 0x10D0FF0, Offset 0x10CCFF0, VA 0x10D0FF0

Cordon_Domain_AdminDeathDropRow_o *Cordon.Domain.GameWorld$$<AdminDeathDrops>b__39_2(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  int32_t v5; // w0
  System_Collections_Generic_Dictionary_object__object__o *deathDropSettings; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v8; // w20
  bool Value; // w21
  Cordon_Domain_AdminDeathDropRow_o *v10; // x22
  System_String_o *id; // x1
  System_String_o *name; // x1
  bool v13; // w0
  System_String_o **p_kind; // x8
  System_String_o *v15; // x1
  int32_t klass_high; // w8
  int32_t maxStack; // w9
  Il2CppObject *v19; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20774B3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminDeathDropRow_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8885);
    sub_CB6B1C(&StringLiteral_10182);
    byte_20774B3 = 1;
  }
  v19 = nullptr;
  v5 = Cordon.Domain.GameWorld$$ArtifactRarity(this, d, method);
  deathDropSettings = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.LootTierRules$$DeathPercent(
                                                                                   d,
                                                                                   v5,
                                                                                   nullptr);
  State = this->fields.State;
  if ( State != nullptr && d != nullptr )
  {
    v8 = (int)deathDropSettings;
    deathDropSettings = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.deathDropSettings;
    if ( deathDropSettings != nullptr )
    {
      Value = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                deathDropSettings,
                (Il2CppObject *)d->fields.id,
                &v19,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.TryGetValue());
      v10 = (Cordon_Domain_AdminDeathDropRow_o *)sub_CB6D70(Cordon.Domain.AdminDeathDropRow_TypeInfo);
      Cordon.Domain.AdminDeathDropRow$$.ctor(v10, nullptr);
      if ( v10 != nullptr )
      {
        id = d->fields.id;
        v10->fields.id = id;
        sub_CB6AC8(&v10->fields, id);
        name = d->fields.name;
        v10->fields.name = name;
        sub_CB6AC8(&v10->fields.name, name);
        deathDropSettings = (System_Collections_Generic_Dictionary_object__object__o *)d->fields.id;
        if ( deathDropSettings != nullptr )
        {
          v13 = System.String$$StartsWith_26007228(
                  (System_String_o *)deathDropSettings,
                  (System_String_o *)StringLiteral_8885,
                  4,
                  nullptr);
          p_kind = &d->fields.kind;
          if ( v13 )
            p_kind = (System_String_o **)&StringLiteral_10182;
          v15 = *p_kind;
          v10->fields.kind = *p_kind;
          sub_CB6AC8(&v10->fields.kind, v15);
          v10->fields.defaultPercent = v8;
          if ( !Value )
          {
            klass_high = 0;
            v10->fields.percent = v8;
            goto LABEL_14;
          }
          if ( v19 != nullptr )
          {
            klass_high = HIDWORD(v19[1].klass);
            v10->fields.percent = (int32_t)v19[1].klass;
LABEL_14:
            maxStack = d->fields.maxStack;
            v10->fields.quantity = klass_high;
            v10->fields.maxStack = maxStack;
            v10->fields.customized = Value;
            return v10;
          }
        }
      }
    }
  }
  sub_CB6D80(deathDropSettings);
}

