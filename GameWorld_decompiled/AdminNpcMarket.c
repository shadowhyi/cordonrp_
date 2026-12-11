// Function: AdminNpcMarket
// Signature: private Result AdminNpcMarket(AdminCommand c, long now) { }
// Resolved:  0x01051ED0 (via va)
// Source:    RVA 0x1051ED0, Offset 0x104DED0, VA 0x1051ED0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminNpcMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass687_0_o *v6; // x22
  System_Collections_Generic_Dictionary_object__object__o *v7; // x0
  Cordon_Domain_GameWorld___c__DisplayClass687_0_Fields *p_fields; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *traders; // x21
  System_Predicate_T__o *v11; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v13; // x21
  Il2CppObject *v14; // x0
  const MethodInfo *v15; // x2
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *keys; // x19
  Cordon_Domain_AdminCommand_o *v17; // x8
  unsigned int v18; // w8
  bool v19; // zf
  System_Collections_Generic_Dictionary_TKey__TValue__o **v20; // x8
  char v21; // w10
  System_Collections_Generic_Dictionary_TKey__TValue__o *v22; // x1
  __int64 *v24; // x8
  __int64 *v25; // x9
  Cordon_Domain_AdminCommand_o *v26; // x8
  long double v27; // q0
  int32_t count; // w20
  __int64 *v29; // x9
  long double v30; // q0
  int32_t v31; // w20
  int32_t v32; // w21
  int32_t klass_high; // w22
  int32_t v34; // w0
  int32_t v35; // w0
  __int64 v36; // x1
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__Fields *v37; // x19
  __int64 *v38; // x8
  int32_t v39; // w21
  int32_t monitor; // w22
  int32_t v41; // w0
  int32_t v42; // w0
  __int64 v43; // x1
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__Fields *v44; // x19
  int32_t v45[2]; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077114 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<TraderStock>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass687_0.<AdminNpcMarket>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass687_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12188);
    sub_CB6B1C(&StringLiteral_8999);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_9001);
    sub_CB6B1C(&StringLiteral_12175);
    sub_CB6B1C(&StringLiteral_12800);
    sub_CB6B1C(&StringLiteral_14672);
    sub_CB6B1C(&StringLiteral_14213);
    sub_CB6B1C(&StringLiteral_10898);
    sub_CB6B1C(&StringLiteral_15399);
    sub_CB6B1C(&StringLiteral_11592);
    sub_CB6B1C(&StringLiteral_12174);
    sub_CB6B1C(&StringLiteral_12187);
    sub_CB6B1C(&StringLiteral_15703);
    sub_CB6B1C(&StringLiteral_9000);
    sub_CB6B1C(&StringLiteral_10151);
    byte_2077114 = 1;
  }
  *(_QWORD *)v45 = 0;
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass687_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass687_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass687_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr )
    goto LABEL_53;
  v6->fields.c = c;
  p_fields = &v6->fields;
  sub_CB6AC8(&v6->fields, c);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_53;
  traders = (System_Collections_Generic_List_object__o *)State->fields.traders;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TraderStock>_TypeInfo);
  v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                    v11,
                                                                    v6,
                                                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass687_0.<AdminNpcMarket>b__0()`,
                                                                    0);
  if ( traders == nullptr )
    goto LABEL_53;
  v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                    traders,
                                                                    v11,
                                                                    (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TraderStock>.Find());
  if ( v7 != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_53;
    v13 = v7;
    v7 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
    if ( v7 == nullptr )
      goto LABEL_53;
    v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            v7,
            &v13->fields._buckets->obj,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    v7 = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NpcMarketEligible(
                                                                      this,
                                                                      (Cordon_Domain_TraderDef_o *)v14,
                                                                      v15);
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      if ( p_fields->c == nullptr )
        goto LABEL_53;
      keys = v13->fields._keys;
      v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                        p_fields->c->fields.option,
                                                                        (System_String_o *)StringLiteral_9001,
                                                                        nullptr);
      v17 = p_fields->c;
      if ( ((unsigned __int8)v7 & 1) == 0 )
      {
        if ( v17 == nullptr )
          goto LABEL_53;
        v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          v17->fields.option,
                                                                          (System_String_o *)StringLiteral_9000,
                                                                          nullptr);
        v26 = p_fields->c;
        if ( ((unsigned __int8)v7 & 1) != 0 )
        {
          if ( v26 == nullptr )
            goto LABEL_53;
          v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.Int32$$TryParse(
                                                                            v26->fields.item,
                                                                            v45,
                                                                            nullptr);
          if ( ((unsigned __int8)v7 & 1) != 0 )
          {
            if ( p_fields->c == nullptr )
              goto LABEL_53;
            count = p_fields->c->fields.count;
            if ( count >= 15 )
            {
              v32 = v45[0];
              if ( count <= v45[0] && v45[0] < 181 )
              {
                if ( keys != nullptr )
                {
                  klass_high = HIDWORD(keys[4].klass);
                  LODWORD(keys[3].fields._dictionary) = count;
                  HIDWORD(keys[3].fields._dictionary) = v32;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v27);
                  v34 = System.Math$$Min_27420944(v32, klass_high, nullptr);
                  v35 = System.Math$$Max_27420712(count, v34, nullptr);
                  v36 = StringLiteral_11592;
                  keys[4].fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)StringLiteral_11592;
                  v37 = &keys[4].fields;
                  HIDWORD(v37[-2]._dictionary) = v35;
                  sub_CB6AC8(v37, v36);
                  v38 = &StringLiteral_12187;
                  return Cordon.Domain.Result$$Good((System_String_o *)*v38, nullptr);
                }
                goto LABEL_53;
              }
            }
          }
          v29 = &StringLiteral_12188;
        }
        else
        {
          if ( v26 == nullptr )
            goto LABEL_53;
          v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                            v26->fields.option,
                                                                            (System_String_o *)StringLiteral_8999,
                                                                            nullptr);
          if ( ((unsigned __int8)v7 & 1) == 0 )
          {
            if ( p_fields->c == nullptr )
              goto LABEL_53;
            v7 = (System_Collections_Generic_Dictionary_object__object__o *)System.Int32$$TryParse(
                                                                              p_fields->c->fields.item,
                                                                              &v45[1],
                                                                              nullptr);
            if ( ((unsigned __int8)v7 & 1) != 0 )
            {
              if ( p_fields->c == nullptr )
                goto LABEL_53;
              v31 = p_fields->c->fields.count;
              if ( v31 >= 1000 )
              {
                v39 = v45[1];
                if ( v31 <= v45[1] && v45[1] < 40001 )
                {
                  if ( keys != nullptr )
                  {
                    monitor = (int32_t)keys[1].monitor;
                    HIDWORD(keys->fields._dictionary) = v31;
                    LODWORD(keys[1].klass) = v39;
                    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v30);
                    v41 = System.Math$$Min_27420944(v39, monitor, nullptr);
                    v42 = System.Math$$Max_27420712(v31, v41, nullptr);
                    v43 = StringLiteral_12175;
                    keys[4].fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)StringLiteral_12175;
                    v44 = &keys[4].fields;
                    LODWORD(v44[-10]._dictionary) = v42;
                    sub_CB6AC8(v44, v43);
                    v38 = &StringLiteral_12174;
                    return Cordon.Domain.Result$$Good((System_String_o *)*v38, nullptr);
                  }
LABEL_53:
                  sub_CB6D80(v7);
                }
              }
            }
          }
          v29 = &StringLiteral_14213;
        }
        return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v29, nullptr);
      }
      if ( v17 == nullptr )
        goto LABEL_53;
      v18 = v17->fields.count;
      if ( v18 >= 2 )
      {
        v24 = &StringLiteral_10348;
        v25 = &StringLiteral_15399;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
      }
      if ( keys == nullptr )
        goto LABEL_53;
      v19 = v18 == 1;
      v20 = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&StringLiteral_14672;
      v21 = v19;
      LOBYTE(keys->fields._dictionary) = v21;
      if ( v19 )
        v20 = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&StringLiteral_10898;
      v22 = *v20;
      keys[4].fields._dictionary = *v20;
      sub_CB6AC8(&keys[4].fields, v22);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12800, nullptr);
    }
  }
  v24 = &StringLiteral_10151;
  v25 = &StringLiteral_15703;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v24, (System_String_o *)*v25, nullptr);
}

