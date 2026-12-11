// Function: AdministerGroupGrant
// Signature: public Result AdministerGroupGrant(AdminCommand c, Func<Player, bool> online) { }
// Resolved:  0x010BAC08 (via va)
// Source:    RVA 0x10BAC08, Offset 0x10B6C08, VA 0x10BAC08

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdministerGroupGrant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        System_Func_Player__bool__o *online,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1673_0_o *v7; // x23
  __int64 Items; // x0
  int32_t *p_count; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v11; // x1
  __int64 *v12; // x8
  __int64 *v13; // x9
  System_String_o *v14; // x0
  System_String_o *v15; // x1
  const MethodInfo *v17; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1673_0_Fields *p_fields; // x24
  System_String_array *scope; // x8
  il2cpp_array_size_t max_length; // x9
  System_String_array *v21; // x8
  Cordon_Domain_WorldState_o *v22; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_Player__bool__o *v24; // x1
  System_Collections_Generic_IEnumerable_TSource__o *players; // x0
  const MethodInfo_13231DC *v26; // x2
  Cordon_Domain_Catalog_o *v27; // x9
  System_String_array *v28; // x8
  Cordon_Domain_WorldState_o *v29; // x8
  System_Collections_Generic_List_Player__o *v30; // x22
  __int64 v31; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x0
  __int64 v33; // x23
  __int64 v34; // x8
  System_Collections_Generic_List_object__o *v35; // x22
  int v36; // w8
  int v37; // w26
  int v38; // w28
  __int64 v39; // x27
  Cordon_Domain_AdminCommand_o *v40; // x24
  __int64 v41; // x1
  System_String_o *v42; // x1
  System_String_o *item; // x1
  System_String_o *option; // x1
  System_String_o *reason; // x1
  const MethodInfo *v46; // x2
  System_String_array *v48; // x19
  System_String_o *v49; // x0
  System_String_o *v50; // x0
  System_String_o *v51; // x0
  System_String_o *v52; // x20
  System_String_array *v53; // x19
  System_Collections_Generic_IEnumerable_TSource__o *v54; // x0
  System_String_o *v55; // x0
  int32_t size; // w8
  bool v57; // vf
  int v58; // w8
  System_String_o *v59; // x0
  System_String_o *v60; // x2
  int v61; // [xsp+Ch] [xbp-74h] BYREF
  int32_t v62[2]; // [xsp+10h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_20773F7 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminCommand_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<string>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1673_0.<AdministerGroupGrant>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1673_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_506);
    sub_CB6B1C(&StringLiteral_6901);
    sub_CB6B1C(&StringLiteral_12982);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_8042);
    sub_CB6B1C(&StringLiteral_15614);
    sub_CB6B1C(&StringLiteral_9567);
    sub_CB6B1C(&StringLiteral_7198);
    sub_CB6B1C(&StringLiteral_473);
    sub_CB6B1C(&StringLiteral_9840);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_11407);
    sub_CB6B1C(&StringLiteral_14370);
    sub_CB6B1C(&StringLiteral_8031);
    sub_CB6B1C(&StringLiteral_393);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_8032);
    sub_CB6B1C(&StringLiteral_1002);
    sub_CB6B1C(&StringLiteral_14918);
    sub_CB6B1C(&StringLiteral_404);
    sub_CB6B1C(&StringLiteral_133);
    sub_CB6B1C(&StringLiteral_120);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_9049);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_1616);
    sub_CB6B1C(&StringLiteral_1608);
    sub_CB6B1C(&StringLiteral_6679);
    byte_20773F7 = 1;
  }
  *(_QWORD *)v62 = 0;
  value = nullptr;
  v61 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1673_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1673_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1673_0$$.ctor`(v7, nullptr);
  if ( c != nullptr )
  {
    Items = System.String$$op_Inequality(c->fields.kind, (System_String_o *)StringLiteral_8032, nullptr);
    if ( (Items & 1) == 0 )
    {
      p_count = &c->fields.count;
      if ( (unsigned int)(c->fields.count - 1001) >= 0xFFFFFC18 )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_89;
        Items = (__int64)Catalog->fields.Items;
        if ( Items == 0 )
          goto LABEL_89;
        v11 = c->fields.item != nullptr ? (Il2CppObject *)c->fields.item : (Il2CppObject *)StringLiteral_1;
        Items = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  (System_Collections_Generic_Dictionary_object__object__o *)Items,
                  v11,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( (Items & 1) != 0 )
        {
          if ( value == nullptr )
            goto LABEL_89;
          if ( LOBYTE(value[14].monitor) == 0
            && BYTE1(value[14].monitor) == 0
            && (!System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_6901, nullptr)
             || !Cordon.Domain.GameWorld$$get_TieredEcology(this, v17)
             && !System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9840, nullptr)) )
          {
            if ( c->fields.target != nullptr )
              Items = (__int64)c->fields.target;
            else
              Items = StringLiteral_1;
            if ( Items == 0 )
              goto LABEL_89;
            Items = (__int64)System.String$$Split((System_String_o *)Items, 0x3Au, 0, nullptr);
            if ( v7 == nullptr )
              goto LABEL_89;
            v7->fields.scope = (System_String_array *)Items;
            p_fields = &v7->fields;
            sub_CB6AC8(&v7->fields, Items);
            scope = v7->fields.scope;
            if ( scope == nullptr )
              goto LABEL_89;
            max_length = scope->max_length;
            if ( (unsigned int)(max_length - 4) < 0xFFFFFFFE
              || ((Items = System.Int32$$TryParse(scope->m_Items[(unsigned int)(max_length - 1)], &v62[1], nullptr)) & 1) == 0
              || v62[1] < 1
              || v62[1] >= 1001 )
            {
              v12 = &StringLiteral_9567;
              v13 = &StringLiteral_11407;
              goto LABEL_16;
            }
            v21 = p_fields->scope;
            if ( p_fields->scope == nullptr )
              goto LABEL_89;
            if ( LODWORD(v21->max_length) != 2 )
            {
LABEL_39:
              if ( LODWORD(v21->max_length) == 2 )
              {
                Items = System.String$$op_Equality(v21->m_Items[0], (System_String_o *)StringLiteral_9049, nullptr);
                if ( online != nullptr && (Items & 1) != 0 )
                {
                  State = this->fields.State;
                  if ( State == nullptr )
                    goto LABEL_89;
                  v24 = online;
                  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
                  v26 = (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>();
LABEL_54:
                  v32 = System.Linq.Enumerable$$Where<object>(players, (System_Func_TSource__bool__o *)v24, v26);
                  Items = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                     v32,
                                     (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
                  goto LABEL_55;
                }
                v21 = p_fields->scope;
                if ( p_fields->scope == nullptr )
                  goto LABEL_89;
              }
              if ( LODWORD(v21->max_length) == 3 )
              {
                Items = System.String$$op_Equality(v21->m_Items[0], (System_String_o *)StringLiteral_7858, nullptr);
                if ( (Items & 1) != 0 )
                {
                  v27 = this->fields.Catalog;
                  if ( v27 == nullptr )
                    goto LABEL_89;
                  v28 = p_fields->scope;
                  if ( p_fields->scope == nullptr )
                    goto LABEL_89;
                  if ( (v28->max_length & 0xFFFFFFFE) == 0 )
LABEL_90:
                    sub_CB6D88(Items);
                  Items = (__int64)v27->fields.Factions;
                  if ( Items == 0 )
                    goto LABEL_89;
                  Items = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                            (System_Collections_Generic_Dictionary_object__object__o *)Items,
                            (Il2CppObject *)v28->m_Items[1],
                            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
                  if ( (Items & 1) != 0 )
                  {
                    v29 = this->fields.State;
                    if ( v29 == nullptr )
                      goto LABEL_89;
                    v30 = v29->fields.players;
                    v31 = sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      v31,
                      v7,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1673_0.<AdministerGroupGrant>b__0()`,
                      0);
                    players = (System_Collections_Generic_IEnumerable_TSource__o *)v30;
                    v24 = (System_Func_Player__bool__o *)v31;
                    v26 = (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>();
                    goto LABEL_54;
                  }
                }
              }
              v12 = &StringLiteral_9567;
              v13 = &StringLiteral_12982;
LABEL_16:
              v14 = (System_String_o *)*v12;
              v15 = (System_String_o *)*v13;
              return Cordon.Domain.Result$$Fail(v14, v15, nullptr);
            }
            Items = System.String$$op_Equality(v21->m_Items[0], (System_String_o *)StringLiteral_6679, nullptr);
            if ( (Items & 1) == 0 )
            {
              v21 = p_fields->scope;
              if ( p_fields->scope == nullptr )
                goto LABEL_89;
              goto LABEL_39;
            }
            v22 = this->fields.State;
            if ( v22 == nullptr )
              goto LABEL_89;
            Items = (__int64)v22->fields.players;
            if ( Items == 0 )
              goto LABEL_89;
            Items = (__int64)System.Collections.Generic.List<object>$$ToArray(
                               (System_Collections_Generic_List_object__o *)Items,
                               (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Player>.ToArray());
LABEL_55:
            v33 = Items;
            if ( Items == 0 )
              goto LABEL_89;
            v34 = *(_QWORD *)(Items + 24);
            if ( v62[1] != (_DWORD)v34 )
            {
              v12 = &StringLiteral_7198;
              v13 = &StringLiteral_15614;
              goto LABEL_16;
            }
            if ( (int)v34 * (__int64)*p_count > 10000
              || *(int *)(Items + 24)
               * (__int64)Cordon.Domain.AmmoPackRules$$Grant((Cordon_Domain_ItemDef_o *)value, *p_count, nullptr) >= 100001 )
            {
              v12 = &StringLiteral_8595;
              v13 = &StringLiteral_14918;
              goto LABEL_16;
            }
            v35 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<string>_TypeInfo);
            System.Collections.Generic.List<object>$$.ctor(
              v35,
              (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<string>..ctor());
            v36 = *(_DWORD *)(v33 + 24);
            v61 = 0;
            v62[0] = 0;
            if ( v36 >= 1 )
            {
              v37 = 0;
              v38 = 1;
              do
              {
                if ( v38 - 1 >= (unsigned int)v36 )
                  goto LABEL_90;
                v39 = *(_QWORD *)(v33 + 8LL * (v38 - 1) + 32);
                if ( v39 == 0 )
                  goto LABEL_89;
                if ( *(_BYTE *)(v39 + 104) != 0 )
                {
                  Items = (__int64)System.String$$Concat(
                                     *(System_String_o **)(v39 + 24),
                                     (System_String_o *)StringLiteral_133,
                                     nullptr);
                  if ( v35 == nullptr )
                    goto LABEL_89;
                }
                else
                {
                  v40 = (Cordon_Domain_AdminCommand_o *)sub_CB6D70(Cordon.Domain.AdminCommand_TypeInfo);
                  Cordon.Domain.AdminCommand$$.ctor(v40, nullptr);
                  if ( v40 == nullptr )
                    goto LABEL_89;
                  v41 = StringLiteral_8031;
                  v40->fields.kind = (System_String_o *)StringLiteral_8031;
                  sub_CB6AC8(&v40->fields.kind, v41);
                  v42 = *(System_String_o **)(v39 + 16);
                  v40->fields.target = v42;
                  sub_CB6AC8(&v40->fields.target, v42);
                  item = c->fields.item;
                  v40->fields.item = item;
                  sub_CB6AC8(&v40->fields.item, item);
                  option = c->fields.option;
                  v40->fields.count = c->fields.count;
                  v40->fields.option = option;
                  sub_CB6AC8(&v40->fields.option, option);
                  reason = c->fields.reason;
                  v40->fields.reason = reason;
                  sub_CB6AC8(&v40->fields.reason, reason);
                  Items = (__int64)Cordon.Domain.GameWorld$$Administer(this, v40, v46);
                  if ( Items == 0 )
                    goto LABEL_89;
                  if ( *(_BYTE *)(Items + 16) != 0 )
                  {
                    v62[0] = ++v37;
                    goto LABEL_70;
                  }
                  Items = (__int64)System.String$$Concat_26013800(
                                     *(System_String_o **)(v39 + 24),
                                     (System_String_o *)StringLiteral_120,
                                     *(System_String_o **)(Items + 40),
                                     (System_String_o *)StringLiteral_1002,
                                     nullptr);
                  if ( v35 == nullptr )
                    goto LABEL_89;
                }
                Items = sub_BBEE88(v35, Items, Method$System.Collections.Generic.List<string>.Add());
LABEL_70:
                v36 = *(_DWORD *)(v33 + 24);
                v61 = v38;
              }
              while ( v38++ < v36 );
            }
            Items = sub_CB6BC4(`string[]_TypeInfo`, 8);
            if ( value == nullptr )
              goto LABEL_89;
            v48 = (System_String_array *)Items;
            if ( Items == 0 )
              goto LABEL_89;
            sub_BBE6BC(Items, 0, value[1].monitor);
            sub_BBE6BC(v48, 1, StringLiteral_393);
            v49 = System.Int32$$ToString((int32_t)p_count, nullptr);
            sub_BBE6BC(v48, 2, v49);
            sub_BBE6BC(v48, 3, StringLiteral_506);
            v50 = System.Int32$$ToString((int32_t)v62, nullptr);
            sub_BBE6BC(v48, 4, v50);
            sub_BBE6BC(v48, 5, StringLiteral_473);
            v61 = *(_QWORD *)(v33 + 24);
            v51 = System.Int32$$ToString((int32_t)&v61, nullptr);
            sub_BBE6BC(v48, 6, v51);
            sub_BBE6BC(v48, 7, StringLiteral_1186);
            Items = (__int64)System.String$$Concat_26014064(v48, nullptr);
            if ( v35 == nullptr )
              goto LABEL_89;
            v52 = (System_String_o *)Items;
            if ( v35->fields._size < 1 )
              goto LABEL_86;
            Items = sub_CB6BC4(`string[]_TypeInfo`, 5);
            if ( Items == 0 )
LABEL_89:
              sub_CB6D80(Items);
            v53 = (System_String_array *)Items;
            sub_BBE6BC(Items, 0, v52);
            sub_BBE6BC(v53, 1, StringLiteral_404);
            v54 = System.Linq.Enumerable$$Take<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v35,
                    12,
                    (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<string>());
            v55 = System.String$$Join_26016484(
                    (System_String_o *)StringLiteral_1608,
                    (System_Collections_Generic_IEnumerable_string__o *)v54,
                    nullptr);
            sub_BBE6BC(v53, 2, v55);
            size = v35->fields._size;
            v57 = __OFSUB__(size, 12);
            v58 = size - 12;
            if ( (v58 < 0) ^ v57 | (v58 == 0) )
            {
              v60 = (System_String_o *)StringLiteral_1;
            }
            else
            {
              v61 = v58;
              v59 = System.Int32$$ToString((int32_t)&v61, nullptr);
              v60 = System.String$$Concat((System_String_o *)StringLiteral_1616, v59, nullptr);
            }
            sub_BBE6BC(v53, 3, v60);
            sub_BBE6BC(v53, 4, StringLiteral_1186);
            v52 = System.String$$Concat_26014064(v53, nullptr);
LABEL_86:
            if ( v62[0] <= 0 )
            {
              v15 = v52;
              v14 = (System_String_o *)StringLiteral_8042;
              return Cordon.Domain.Result$$Fail(v14, v15, nullptr);
            }
            return Cordon.Domain.Result$$Good(v52, nullptr);
          }
        }
      }
    }
  }
  v12 = &StringLiteral_8396;
  v13 = &StringLiteral_14370;
  goto LABEL_16;
}

