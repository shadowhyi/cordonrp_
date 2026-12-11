// Function: UpgradeFactionSpecialization
// Signature: private Result UpgradeFactionSpecialization(Player p, string faction, string id) { }
// Resolved:  0x00FEC4AC (via va)
// Source:    RVA 0xFEC4AC, Offset 0xFE84AC, VA 0xFEC4AC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UpgradeFactionSpecialization(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        System_String_o *id,
        const MethodInfo *method)
{
  _BOOL4 FactionSpecializationsEnabled; // w8
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  __int64 players; // x0
  long double v13; // q0
  System_String_o *v14; // x22
  long double v15; // q0
  int32_t v16; // w22
  System_String_o *v17; // x21
  long double v18; // q0
  System_String_o *v19; // x21
  const MethodInfo *v20; // x2
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x8
  long double v24; // q0
  __int64 v25; // x8
  Cordon_Domain_FactionSpecializationEntry_o *v26; // x22
  int32_t v27; // w23
  System_Int32_array *ranks; // x8
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v30; // x0
  Il2CppObject *current; // x23
  const MethodInfo *v32; // x3
  __int64 *v34; // x9
  System_String_o *v35; // x23
  System_String_array *v36; // x24
  __int64 v37; // x8
  __int64 v38; // x8
  System_Int32_array *v39; // x8
  System_String_o *v40; // x0
  System_String_o *v41; // x0
  const MethodInfo *v42; // x3
  __int64 v43; // x9
  __int64 v44; // x9
  System_Int32_array *v45; // x10
  System_String_o *v46; // x19
  System_String_o *v47; // x0
  System_String_o *v48; // x0
  System_Collections_Generic_List_Enumerator_T__o v49; // [xsp+8h] [xbp-78h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v50; // [xsp+20h] [xbp-60h] BYREF
  int32_t v51; // [xsp+4Ch] [xbp-34h] BYREF

  if ( (byte_20772D3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_90);
    sub_CB6B1C(&StringLiteral_13114);
    sub_CB6B1C(&StringLiteral_1268);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_1271);
    sub_CB6B1C(&StringLiteral_565);
    sub_CB6B1C(&StringLiteral_12726);
    sub_CB6B1C(&StringLiteral_12914);
    sub_CB6B1C(&StringLiteral_14540);
    sub_CB6B1C(&StringLiteral_7882);
    byte_20772D3 = 1;
  }
  FactionSpecializationsEnabled = this->fields.FactionSpecializationsEnabled;
  v51 = 0;
  memset(&v50, 0, sizeof(v50));
  if ( FactionSpecializationsEnabled
    && Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p)
    && Cordon.Domain.GameWorld$$Present(this, p, v10) )
  {
    players = Cordon.Domain.GameWorld$$FactionManagement(this, p, v11);
    if ( (players & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_59;
      if ( !System.String$$op_Inequality(faction, p->fields.faction, nullptr) )
      {
        v14 = p->fields.faction;
        if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v13);
        if ( Cordon.Domain.FactionSpecializationRules$$Get(v14, nullptr) != nullptr )
        {
          if ( !System.Int32$$TryParse(id, &v51, nullptr) )
            goto LABEL_41;
          v16 = v51;
          if ( v51 < 0 )
            goto LABEL_41;
          v17 = p->fields.faction;
          if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v15);
          if ( v16 >= Cordon.Domain.FactionSpecializationRules$$SkillCount(v17, nullptr) )
          {
LABEL_41:
            v34 = &StringLiteral_12914;
          }
          else
          {
            v19 = p->fields.faction;
            if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v18);
            players = (__int64)Cordon.Domain.FactionSpecializationRules$$Get(v19, nullptr);
            if ( players == 0 )
              goto LABEL_59;
            v21 = *(_QWORD *)(players + 24);
            v22 = players;
            if ( v21 == 0 )
              goto LABEL_59;
            if ( (unsigned int)v51 >= *(_DWORD *)(v21 + 24) )
              goto LABEL_60;
            v23 = *(_QWORD *)(v21 + 8LL * v51 + 32);
            if ( v23 == 0 )
              goto LABEL_59;
            if ( *(_BYTE *)(v23 + 32) != 0 )
            {
              players = (__int64)Cordon.Domain.GameWorld$$SpecEntry(this, p, v20);
              if ( players != 0 )
              {
                v25 = *(_QWORD *)(players + 32);
                v26 = (Cordon_Domain_FactionSpecializationEntry_o *)players;
                if ( v25 == 0 )
                  goto LABEL_59;
                if ( (unsigned int)v51 >= *(_DWORD *)(v25 + 24) )
                  goto LABEL_60;
                if ( *(int *)(v25 + 4LL * v51 + 32) <= 2 )
                {
                  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v24);
                  v27 = Cordon.Domain.FactionSpecializationRules$$Spent(v26, nullptr);
                  players = Cordon.Domain.FactionSpecializationRules$$Budget(v26->fields.reputation, nullptr);
                  if ( v27 < (int)players )
                  {
                    ranks = v26->fields.ranks;
                    if ( ranks != nullptr )
                    {
                      if ( (unsigned int)v51 >= LODWORD(ranks->max_length) )
                        goto LABEL_60;
                      ++ranks->m_Items[v51];
                      State = this->fields.State;
                      if ( State != nullptr )
                      {
                        players = (__int64)State->fields.players;
                        if ( players != 0 )
                        {
                          System.Collections.Generic.List<object>$$GetEnumerator(
                            &v49,
                            (System_Collections_Generic_List_object__o *)players,
                            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
                          v50 = v49;
                          v49.fields._list = nullptr;
                          *(_QWORD *)&v49.fields._index = &v50;
                          while ( 1 )
                          {
                            v30 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                    &v50,
                                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
                            if ( !v30 )
                              break;
                            current = v50.fields._current;
                            if ( v50.fields._current == nullptr )
                              sub_CB6D80(v30);
                            if ( System.String$$op_Equality(
                                   (System_String_o *)v50.fields._current[2].klass,
                                   p->fields.faction,
                                   nullptr) )
                            {
                              Cordon.Domain.GameWorld$$RefreshSpecializationCarry(
                                this,
                                (Cordon_Domain_Player_o *)current,
                                true,
                                v32);
                            }
                          }
                          sub_BC0E40(&v49);
                          v35 = p->fields.faction;
                          players = sub_CB6BC4(`string[]_TypeInfo`, 6);
                          if ( players != 0 )
                          {
                            v36 = (System_String_array *)players;
                            sub_BBE6BC(players, 0, p->fields.name);
                            players = sub_BBE6BC(v36, 1, StringLiteral_565);
                            v37 = *(_QWORD *)(v22 + 24);
                            if ( v37 != 0 )
                            {
                              if ( (unsigned int)v51 >= *(_DWORD *)(v37 + 24) )
                                goto LABEL_60;
                              v38 = *(_QWORD *)(v37 + 8LL * v51 + 32);
                              if ( v38 != 0 )
                              {
                                sub_BBE6BC(v36, 2, *(_QWORD *)(v38 + 16));
                                players = sub_BBE6BC(v36, 3, StringLiteral_90);
                                v39 = v26->fields.ranks;
                                if ( v39 != nullptr )
                                {
                                  if ( (unsigned int)v51 >= LODWORD(v39->max_length) )
                                    goto LABEL_60;
                                  v40 = System.Int32$$ToString((int)v39 + 4 * v51 + 32, nullptr);
                                  sub_BBE6BC(v36, 4, v40);
                                  sub_BBE6BC(v36, 5, StringLiteral_1268);
                                  v41 = System.String$$Concat_26014064(v36, nullptr);
                                  Cordon.Domain.GameWorld$$FactionHistory(this, v35, v41, v42);
                                  v43 = *(_QWORD *)(v22 + 24);
                                  if ( v43 != 0 )
                                  {
                                    if ( (unsigned int)v51 >= *(_DWORD *)(v43 + 24) )
                                      goto LABEL_60;
                                    v44 = *(_QWORD *)(v43 + 8LL * v51 + 32);
                                    if ( v44 != 0 )
                                    {
                                      v45 = v26->fields.ranks;
                                      if ( v45 != nullptr )
                                      {
                                        if ( (unsigned int)v51 < LODWORD(v45->max_length) )
                                        {
                                          v46 = *(System_String_o **)(v44 + 16);
                                          v47 = System.Int32$$ToString((int)v45 + 4 * v51 + 32, nullptr);
                                          v48 = System.String$$Concat_26013800(
                                                  v46,
                                                  (System_String_o *)StringLiteral_1572,
                                                  v47,
                                                  (System_String_o *)StringLiteral_1271,
                                                  nullptr);
                                          return Cordon.Domain.Result$$Good(v48, nullptr);
                                        }
LABEL_60:
                                        sub_CB6D88(players);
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
LABEL_59:
                    sub_CB6D80(players);
                  }
                }
              }
              v34 = &StringLiteral_13114;
            }
            else
            {
              v34 = &StringLiteral_12726;
            }
          }
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7882, (System_String_o *)*v34, nullptr);
        }
      }
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_6868,
           (System_String_o *)StringLiteral_14540,
           nullptr);
}

