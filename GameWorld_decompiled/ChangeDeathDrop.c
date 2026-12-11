// Function: ChangeDeathDrop
// Signature: private Result ChangeDeathDrop(AdminCommand c) { }
// Resolved:  0x00FB2214 (via va)
// Source:    RVA 0xFB2214, Offset 0xFAE214, VA 0xFB2214

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeDeathDrop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *item; // x1
  __int64 *v7; // x8
  __int64 *v8; // x9
  System_String_o *v9; // x0
  System_String_o *v10; // x1
  long double v12; // q0
  Cordon_Domain_WorldState_o *State; // x9
  System_String_o *v14; // x0
  System_String_o *option; // x21
  System_IFormatProvider_o *v16; // x0
  Cordon_Domain_DeathDropOverride_o *v17; // x22
  const MethodInfo *v18; // x3
  Il2CppObject *v19; // x23
  int32_t count; // w24
  int32_t v21; // w8
  Il2CppObject *v22; // x1
  int32_t *p_quantity; // x20
  const MethodInfo *v24; // x2
  int32_t v25; // w0
  Cordon_Domain_WorldState_o *v26; // x9
  Cordon_Domain_GameWorld_o *v27; // x19
  void *monitor; // x1
  __int64 v29; // x1
  __int64 v30; // x1
  System_String_o *v31; // x0
  Cordon_Domain_GameWorld_o *v32; // x1
  System_String_o *v33; // x0
  __int64 v34; // x1
  Cordon_Domain_WorldState_o *v35; // x9
  int32_t v36; // [xsp+Ch] [xbp-44h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-38h] BYREF

  v4 = this;
  if ( (byte_2076FB2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.DeathDropOverride_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.set_Item());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_1194);
    sub_CB6B1C(&StringLiteral_1590);
    sub_CB6B1C(&StringLiteral_614);
    sub_CB6B1C(&StringLiteral_15743);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_15631);
    sub_CB6B1C(&StringLiteral_1580);
    sub_CB6B1C(&StringLiteral_810);
    sub_CB6B1C(&StringLiteral_14246);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15407);
    sub_CB6B1C(&StringLiteral_15747);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_2076FB2 = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  v36 = 0;
  if ( Catalog == nullptr )
    goto LABEL_55;
  if ( c == nullptr )
    goto LABEL_55;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_55;
  if ( c->fields.item != nullptr )
    item = (Il2CppObject *)c->fields.item;
  else
    item = (Il2CppObject *)StringLiteral_1;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         item,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue())
    && value != nullptr
    && BYTE4(value[23].monitor) == 0
    && LOBYTE(value[14].monitor) == 0
    && BYTE1(value[14].monitor) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          c->fields.option,
                                          (System_String_o *)StringLiteral_9416,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      State = v4->fields.State;
      if ( State != nullptr && value != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)State->fields.deathDropSettings;
        if ( this != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$Remove(
                                                (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                (Il2CppObject *)value[1].klass,
                                                (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.Remove());
          if ( value != nullptr )
          {
            v14 = System.String$$Concat(
                    (System_String_o *)value[1].monitor,
                    (System_String_o *)StringLiteral_1580,
                    nullptr);
            return Cordon.Domain.Result$$Good(v14, nullptr);
          }
        }
      }
    }
    else
    {
      option = c->fields.option;
      if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      v16 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
      if ( !System.Int32$$TryParse_27408628(option, 0, v16, &v36, nullptr) )
      {
        v7 = &StringLiteral_10348;
        v8 = &StringLiteral_15407;
        goto LABEL_15;
      }
      v17 = (Cordon_Domain_DeathDropOverride_o *)sub_CB6D70(Cordon.Domain.DeathDropOverride_TypeInfo);
      Cordon.Domain.DeathDropOverride$$.ctor(v17, nullptr);
      if ( v17 != nullptr )
      {
        v19 = value;
        count = c->fields.count;
        v21 = v36;
        v22 = value;
        v17->fields.percent = count;
        v17->fields.quantity = v21;
        p_quantity = &v17->fields.quantity;
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$DeathDropValid(
                                              this,
                                              (Cordon_Domain_ItemDef_o *)v22,
                                              v17,
                                              v18);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          v25 = Cordon.Domain.GameWorld$$ArtifactRarity(v4, (Cordon_Domain_ItemDef_o *)v19, v24);
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.LootTierRules$$DeathPercent(
                                                (Cordon_Domain_ItemDef_o *)v19,
                                                v25,
                                                nullptr);
          if ( count == (_DWORD)this && *p_quantity == 0 )
          {
            v35 = v4->fields.State;
            if ( v35 == nullptr )
              goto LABEL_55;
            if ( value == nullptr )
              goto LABEL_55;
            this = (Cordon_Domain_GameWorld_o *)v35->fields.deathDropSettings;
            if ( this == nullptr )
              goto LABEL_55;
            System.Collections.Generic.Dictionary<object, object>$$Remove(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (Il2CppObject *)value[1].klass,
              (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.Remove());
          }
          else
          {
            v26 = v4->fields.State;
            if ( v26 == nullptr )
              goto LABEL_55;
            if ( value == nullptr )
              goto LABEL_55;
            this = (Cordon_Domain_GameWorld_o *)v26->fields.deathDropSettings;
            if ( this == nullptr )
              goto LABEL_55;
            System.Collections.Generic.Dictionary<object, object>$$set_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (Il2CppObject *)value[1].klass,
              (Il2CppObject *)v17,
              (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, DeathDropOverride>.set_Item());
          }
          this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 6);
          if ( value != nullptr )
          {
            v27 = this;
            if ( this != nullptr )
            {
              if ( LODWORD(this->fields.combatFrames) != 0 )
              {
                monitor = value[1].monitor;
                *(_QWORD *)&this->fields.combatFrameCursor = monitor;
                sub_CB6AC8(&this->fields.combatFrameCursor, monitor);
                if ( ((__int64)v27->fields.combatFrames & 0xFFFFFFFE) != 0 )
                {
                  v29 = StringLiteral_1590;
                  v27->fields.combatRecordedTick = StringLiteral_1590;
                  sub_CB6AC8(&v27->fields.combatRecordedTick, v29);
                  this = (Cordon_Domain_GameWorld_o *)System.Int32$$ToString((int)v17 + 16, nullptr);
                  if ( LODWORD(v27->fields.combatFrames) > 2 )
                  {
                    v27->fields.psiImpacts = (System_Collections_Generic_Dictionary_string__GameWorld_PsiImpact__o *)this;
                    sub_CB6AC8(&v27->fields.psiImpacts, this);
                    if ( ((__int64)v27->fields.combatFrames & 0xFFFFFFFC) != 0 )
                    {
                      v30 = StringLiteral_810;
                      v27->fields.Catalog = (Cordon_Domain_Catalog_o *)StringLiteral_810;
                      sub_CB6AC8(&v27->fields.Catalog, v30);
                      if ( *p_quantity != 0 )
                      {
                        v31 = System.Int32$$ToString((int)v17 + 20, nullptr);
                        this = (Cordon_Domain_GameWorld_o *)System.String$$Concat_26013608(
                                                              (System_String_o *)StringLiteral_15747,
                                                              v31,
                                                              (System_String_o *)StringLiteral_614,
                                                              nullptr);
                        v32 = this;
                      }
                      else
                      {
                        v32 = (Cordon_Domain_GameWorld_o *)StringLiteral_15743;
                      }
                      if ( LODWORD(v27->fields.combatFrames) > 4 )
                      {
                        v27->fields.State = (Cordon_Domain_WorldState_o *)v32;
                        sub_CB6AC8(&v27->fields.State, v32);
                        if ( LODWORD(v27->fields.combatFrames) > 5 )
                        {
                          v34 = StringLiteral_1194;
                          v27->fields.Layout = (System_String_o *)StringLiteral_1194;
                          sub_CB6AC8(&v27->fields.Layout, v34);
                          v14 = System.String$$Concat_26014064((System_String_array *)v27, nullptr);
                          return Cordon.Domain.Result$$Good(v14, nullptr);
                        }
                      }
                    }
                  }
                }
              }
              sub_CB6D88(this);
            }
          }
        }
        else if ( v19 != nullptr )
        {
          v33 = System.Int32$$ToString((int)v19 + 260, nullptr);
          v10 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_15631,
                  v33,
                  (System_String_o *)StringLiteral_1186,
                  nullptr);
          v9 = (System_String_o *)StringLiteral_10348;
          return Cordon.Domain.Result$$Fail(v9, v10, nullptr);
        }
      }
    }
LABEL_55:
    sub_CB6D80(this);
  }
  v7 = &StringLiteral_8396;
  v8 = &StringLiteral_14246;
LABEL_15:
  v9 = (System_String_o *)*v7;
  v10 = (System_String_o *)*v8;
  return Cordon.Domain.Result$$Fail(v9, v10, nullptr);
}

