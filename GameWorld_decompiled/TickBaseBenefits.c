// Function: TickBaseBenefits
// Signature: private void TickBaseBenefits(float dt) { }
// Resolved:  0x0102D728 (via va)
// Source:    RVA 0x102D728, Offset 0x1029728, VA 0x102D728

void Cordon.Domain.GameWorld$$TickBaseBenefits(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  __int64 factionBases; // x0
  float v6; // s8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x9
  unsigned __int64 v9; // x8
  double v10; // d8
  signed __int64 v11; // x24
  Cordon_Domain_BaseAllowance_c **v12; // x23
  _BOOL8 v13; // x0
  Cordon_Domain_WorldState_o *v14; // x8
  Il2CppObject *current; // x28
  System_Collections_Generic_Dictionary_object__object__o *leaders; // x0
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v19; // x20
  const MethodInfo *v20; // x2
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x2
  _BOOL8 v23; // x0
  Cordon_Domain_WorldState_o *v24; // x8
  System_Collections_Generic_Dictionary_object__object__o *baseAllowances; // x0
  _BOOL8 v26; // x0
  Cordon_Domain_WorldState_o *v27; // x8
  System_Collections_Generic_Dictionary_object__object__o *v28; // x21
  Il2CppObject *monitor; // x22
  Cordon_Domain_BaseAllowance_c **v30; // x29
  Cordon_Domain_BaseAllowance_o *v31; // x23
  __int64 v32; // x0
  const MethodInfo *v33; // x2
  bool v34; // w8
  Il2CppObject *v35; // x0
  Il2CppObject *v36; // x1
  signed __int64 klass; // x8
  int64_t baseAllowanceDay; // x9
  _BOOL8 v39; // x0
  Il2CppObject *v40; // x8
  int v41; // w9
  int baseAllowancePaid; // w10
  double v43; // d0
  int money; // w11
  System_String_o *v45; // x1
  const MethodInfo *v46; // x2
  System_String_o *v47; // x21
  long double v48; // q0
  System_String_o *v49; // x20
  __int64 v50; // x0
  System_String_array *v51; // x21
  System_String_o *v52; // x0
  __int64 v53; // x0
  System_String_o *v54; // x0
  System_String_o *v55; // x0
  System_String_o *v56; // x0
  const MethodInfo *v57; // x3
  System_Collections_Generic_List_Enumerator_T__o v58; // [xsp+8h] [xbp-C8h] BYREF
  int v59; // [xsp+24h] [xbp-ACh] BYREF
  Il2CppObject *v60; // [xsp+28h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v61; // [xsp+30h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+58h] [xbp-78h] BYREF

  if ( (byte_207742D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.BaseAllowance_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_633);
    sub_CB6B1C(&StringLiteral_11734);
    sub_CB6B1C(&StringLiteral_1263);
    sub_CB6B1C(&StringLiteral_453);
    sub_CB6B1C(&StringLiteral_11733);
    byte_207742D = 1;
  }
  memset(&v61, 0, sizeof(v61));
  value = nullptr;
  v60 = nullptr;
  v59 = 0;
  factionBases = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( (factionBases & 1) != 0 )
  {
    v6 = this->fields.baseBenefitClock + dt;
    this->fields.baseBenefitClock = v6;
    if ( v6 >= 1.0 )
    {
      merchantClock = this->fields.merchantClock;
      this->fields.baseBenefitClock = 0.0;
      if ( merchantClock == nullptr )
        goto LABEL_53;
      factionBases = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                       merchantClock->fields.method_code,
                       merchantClock->fields.method);
      if ( factionBases < 1 )
        return;
      State = this->fields.State;
      if ( State == nullptr || (v9 = factionBases, (factionBases = (__int64)State->fields.factionBases) == 0) )
LABEL_53:
        sub_CB6D80(factionBases);
      v10 = v6;
      v11 = v9 / 0x15180;
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v58,
        (System_Collections_Generic_List_object__o *)factionBases,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
      v61 = v58;
      v58.fields._list = nullptr;
      *(_QWORD *)&v58.fields._index = &v61;
      v12 = &Cordon.Domain.BaseAllowance_TypeInfo;
      while ( 1 )
      {
        v13 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v61,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
        if ( !v13 )
          break;
        v14 = this->fields.State;
        if ( v14 == nullptr )
          sub_CB6D80(v13);
        current = v61.fields._current;
        if ( v61.fields._current == nullptr )
          sub_CB6D80(v13);
        leaders = (System_Collections_Generic_Dictionary_object__object__o *)v14->fields.leaders;
        if ( leaders == nullptr )
          sub_CB6D80(0);
        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               leaders,
               (Il2CppObject *)v61.fields._current[1].monitor,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
        {
          Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)value, v17);
          v19 = Player;
          if ( Player != nullptr
            && !System.String$$op_Inequality(Player->fields.faction, (System_String_o *)current[1].monitor, nullptr) )
          {
            v21 = Cordon.Domain.GameWorld$$Leader(this, v19, v20);
            if ( v21 )
            {
              v23 = Cordon.Domain.GameWorld$$CommercialRole((Cordon_Domain_GameWorld_o *)v21, v19, v22);
              if ( !v23 )
              {
                v24 = this->fields.State;
                if ( v24 == nullptr )
                  sub_CB6D80(v23);
                baseAllowances = (System_Collections_Generic_Dictionary_object__object__o *)v24->fields.baseAllowances;
                if ( baseAllowances == nullptr )
                  sub_CB6D80(0);
                v26 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                        baseAllowances,
                        (Il2CppObject *)current[1].monitor,
                        &v60,
                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.TryGetValue());
                if ( !v26 )
                {
                  v27 = this->fields.State;
                  if ( v27 == nullptr )
                    sub_CB6D80(v26);
                  v28 = (System_Collections_Generic_Dictionary_object__object__o *)v27->fields.baseAllowances;
                  monitor = (Il2CppObject *)current[1].monitor;
                  v30 = v12;
                  v31 = (Cordon_Domain_BaseAllowance_o *)sub_CB6D70(*v12);
                  Cordon.Domain.BaseAllowance$$.ctor(v31, nullptr);
                  v60 = (Il2CppObject *)v31;
                  if ( v28 == nullptr )
                    sub_CB6D80(v32);
                  System.Collections.Generic.Dictionary<object, object>$$set_Item(
                    v28,
                    monitor,
                    (Il2CppObject *)v31,
                    (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.set_Item());
                  v12 = v30;
                }
                if ( v60 == nullptr )
                  sub_CB6D80(v26);
                v34 = System.String$$op_Inequality((System_String_o *)v60[1].klass, (System_String_o *)value, nullptr);
                v35 = v60;
                if ( v34 )
                {
                  if ( v60 == nullptr )
                    sub_CB6D80(0);
                  v36 = value;
                  v60[1].klass = (Il2CppClass *)value;
                  sub_CB6AC8(&v35[1], v36);
                  v35 = v60;
                  if ( v60 == nullptr )
                    sub_CB6D80(0);
                  v60[1].monitor = nullptr;
                }
                else if ( v60 == nullptr )
                {
                  sub_CB6D80(0);
                }
                klass = (signed __int64)v35[2].klass;
                if ( v11 > klass )
                {
                  klass = v11;
                  v35[2].klass = (Il2CppClass *)v11;
                  LODWORD(v35[2].monitor) = 0;
                }
                baseAllowanceDay = v19->fields.baseAllowanceDay;
                if ( v11 > baseAllowanceDay )
                {
                  baseAllowanceDay = v11;
                  v19->fields.baseAllowanceDay = v11;
                  v19->fields.baseAllowancePaid = 0;
                }
                if ( v11 >= klass && v11 >= baseAllowanceDay )
                {
                  v39 = Cordon.Domain.GameWorld$$Present(this, v19, v33);
                  if ( v39 )
                  {
                    v40 = v60;
                    if ( v60 == nullptr )
                      sub_CB6D80(v39);
                    v41 = (int)v60[2].monitor;
                    if ( v41 <= 104 )
                    {
                      baseAllowancePaid = v19->fields.baseAllowancePaid;
                      if ( baseAllowancePaid <= 104 )
                      {
                        v43 = *(double *)&v60[1].monitor + v10;
                        *(double *)&v60[1].monitor = v43;
                        if ( v43 >= 3600.0 )
                        {
                          *(double *)&v40[1].monitor = v43 + -3600.0;
                          money = v19->fields.money;
                          if ( money <= 9999965 )
                          {
                            v19->fields.money = money + 35;
                            LODWORD(v40[2].monitor) = v41 + 35;
                            v19->fields.baseAllowancePaid = baseAllowancePaid + 35;
                            v59 = 35;
                            v45 = System.Int32$$ToString((int32_t)&v59, nullptr);
                            v47 = System.String$$Concat_26013608(
                                    (System_String_o *)StringLiteral_11733,
                                    v45,
                                    (System_String_o *)StringLiteral_683,
                                    nullptr);
                            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                              j_il2cpp_runtime_class_init(v48);
                            Cordon.Domain.GameWorld$$Log(v19, v47, v46);
                            v49 = (System_String_o *)current[1].monitor;
                            v50 = sub_CB6BC4(`string[]_TypeInfo`, 7);
                            v51 = (System_String_array *)v50;
                            if ( v50 == 0 )
                              sub_CB6D80(0);
                            sub_BBE6BC(v50, 0, StringLiteral_11734);
                            v59 = 35;
                            v52 = System.Int32$$ToString((int32_t)&v59, nullptr);
                            sub_BBE6BC(v51, 1, v52);
                            v53 = sub_BBE6BC(v51, 2, StringLiteral_633);
                            if ( v60 == nullptr )
                              sub_CB6D80(v53);
                            v54 = System.Int32$$ToString((int)v60 + 40, nullptr);
                            sub_BBE6BC(v51, 3, v54);
                            sub_BBE6BC(v51, 4, StringLiteral_1263);
                            v59 = 105;
                            v55 = System.Int32$$ToString((int32_t)&v59, nullptr);
                            sub_BBE6BC(v51, 5, v55);
                            sub_BBE6BC(v51, 6, StringLiteral_453);
                            v56 = System.String$$Concat_26014064(v51, nullptr);
                            Cordon.Domain.GameWorld$$FactionHistory(this, v49, v56, v57);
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
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v61,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    }
  }
}

