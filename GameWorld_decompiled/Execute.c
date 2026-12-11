// Function: Execute
// Signature: public Result Execute(string playerId, Command c) { }
// Resolved:  0x00FCDF44 (via va)
// Source:    RVA 0xFCDF44, Offset 0xFC9F44, VA 0xFCDF44

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Execute(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *playerId,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass149_0_o *v7; // x23
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Command_o **p_c; // x22
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v12; // x20
  __int64 *v13; // x8
  __int64 *v14; // x9
  const MethodInfo *v15; // x1
  int64_t sequence; // x8
  int64_t lastSequence; // x9
  System_String_o *v18; // x21
  const MethodInfo *v19; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Result_o *v21; // x23
  System_Collections_Generic_List_object__o *v23; // x19
  System_Predicate_T__o *v24; // x20
  Il2CppObject *v25; // x0
  Il2CppObject *v26; // x19
  Cordon_Domain_GameWorld___c__DisplayClass149_1_o *v27; // x23
  System_String_o *reloadWeapon; // x1
  System_String_o **p_reloading; // x24
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x25
  System_Predicate_T__o *v32; // x26
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v34; // x23
  Il2CppObject *v35; // x0
  System_String_o *v36; // x25
  System_String_o *v37; // x1
  System_String_o *klass; // x1
  System_String_o *monitor; // x1
  System_String_o *v40; // x1
  __int16 v41; // w8
  const MethodInfo *v42; // x2
  int32_t v43; // w26
  System_Collections_Generic_List_ValueTuple_Player__long___o *v44; // x0
  const MethodInfo *v45; // x3
  System_Func_Player__Command__Action_Result___o *ObserveEconomyCommand; // x8
  Cordon_Domain_Command_o *v47; // x2
  System_Collections_Generic_List_ValueTuple_Player__long___o *v48; // x27
  __int64 v49; // x28
  const MethodInfo *v50; // x3
  const MethodInfo *v51; // x5
  const MethodInfo *v52; // x2
  const MethodInfo *v53; // x3
  __int64 v54; // x1
  const MethodInfo *v55; // x3
  const MethodInfo *v56; // x3
  const MethodInfo *v57; // x2
  const MethodInfo *v58; // x1
  System_Collections_Generic_List_object__o *receipts; // x19
  Cordon_Domain_Receipt_c *v60; // x0
  __int64 v61; // x24
  int64_t v62; // x8
  System_String_o *code; // x1
  System_String_o *message; // x1
  System_String_o *hitId; // x1
  __int16 v66; // w8
  System_Object_array *v67; // x8
  _QWORD *v68; // x9
  __int64 size; // x10
  Il2CppClass **v70; // x0

  if ( (byte_2076FD6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Receipt>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Receipt>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Receipt>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Receipt>.get_Count());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Receipt>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Receipt_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass149_0.<Execute>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass149_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass149_1.<Execute>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass149_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9832);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_14960);
    sub_CB6B1C(&StringLiteral_13012);
    sub_CB6B1C(&StringLiteral_13928);
    sub_CB6B1C(&StringLiteral_9428);
    sub_CB6B1C(&StringLiteral_9813);
    sub_CB6B1C(&StringLiteral_8305);
    sub_CB6B1C(&StringLiteral_13157);
    sub_CB6B1C(&StringLiteral_13922);
    sub_CB6B1C(&StringLiteral_9617);
    sub_CB6B1C(&StringLiteral_12795);
    sub_CB6B1C(&StringLiteral_12345);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8848);
    sub_CB6B1C(&StringLiteral_9616);
    byte_2076FD6 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass149_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass149_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass149_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_71;
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields, c);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, playerId, v10);
  if ( Player == nullptr )
  {
    v13 = &StringLiteral_9167;
    v14 = &StringLiteral_13922;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  v12 = Player;
  if ( Player->fields.starterSelectionPending )
  {
    v13 = &StringLiteral_9832;
    v14 = &StringLiteral_14960;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  if ( !Cordon.Domain.CommandEnvelope$$Valid(*p_c, nullptr) )
  {
    v13 = &StringLiteral_8305;
    v14 = &StringLiteral_13012;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  IsNullOrEmpty = (__int64)Cordon.Domain.CommandEnvelope$$Fingerprint(*p_c, nullptr);
  if ( *p_c == nullptr )
    goto LABEL_71;
  sequence = (*p_c)->fields.sequence;
  lastSequence = v12->fields.lastSequence;
  v18 = (System_String_o *)IsNullOrEmpty;
  if ( sequence > lastSequence )
  {
    if ( sequence != lastSequence + 1 )
    {
      v13 = &StringLiteral_9617;
      v14 = &StringLiteral_12795;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
    }
    Cordon.Domain.GameWorld$$TickFactionAchievements(this, v15);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_71;
    v12->fields.lastSeenAt = State->fields.time;
    Cordon.Domain.GameWorld$$StampFactionActivity(this, v12, v19);
    if ( v12->fields.health > 0.0 )
      goto LABEL_25;
    if ( *p_c == nullptr )
      goto LABEL_71;
    if ( System.String$$op_Inequality((*p_c)->fields.kind, (System_String_o *)StringLiteral_9428, nullptr) )
    {
      IsNullOrEmpty = (__int64)Cordon.Domain.Result$$Fail(
                                 (System_String_o *)StringLiteral_7525,
                                 (System_String_o *)StringLiteral_13928,
                                 nullptr);
      v21 = (Cordon_Domain_Result_o *)IsNullOrEmpty;
    }
    else
    {
LABEL_25:
      v27 = (Cordon_Domain_GameWorld___c__DisplayClass149_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass149_1_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass149_1$$.ctor`(v27, nullptr);
      if ( v27 == nullptr )
        goto LABEL_71;
      reloadWeapon = v12->fields.reloadWeapon;
      v27->fields.reloading = reloadWeapon;
      p_reloading = &v27->fields.reloading;
      sub_CB6AC8(&v27->fields, reloadWeapon);
      IsNullOrEmpty = System.String$$IsNullOrEmpty(v27->fields.reloading, nullptr);
      if ( (IsNullOrEmpty & 1) != 0 )
        goto LABEL_35;
      bag = v12->fields.bag;
      if ( bag == nullptr )
        goto LABEL_71;
      items = (System_Collections_Generic_List_object__o *)bag->fields.items;
      v32 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      IsNullOrEmpty = System.Predicate<object>$$.ctor(
                        v32,
                        v27,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass149_1.<Execute>b__1()`,
                        0);
      if ( items == nullptr )
        goto LABEL_71;
      IsNullOrEmpty = (__int64)System.Collections.Generic.List<object>$$Find(
                                 items,
                                 v32,
                                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
      if ( IsNullOrEmpty == 0 )
      {
LABEL_35:
        v37 = (System_String_o *)StringLiteral_1;
        v36 = (System_String_o *)StringLiteral_1;
      }
      else
      {
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_71;
        v34 = IsNullOrEmpty;
        IsNullOrEmpty = (__int64)Catalog->fields.Items;
        if ( IsNullOrEmpty == 0 )
          goto LABEL_71;
        v35 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                *(Il2CppObject **)(v34 + 24),
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        v36 = Cordon.Domain.AmmoRules$$Selected_17655944(
                (Cordon_Domain_ItemDef_o *)v35,
                (Cordon_Domain_Stack_o *)v34,
                nullptr);
        v37 = (System_String_o *)StringLiteral_1;
      }
      if ( System.String$$op_Equality(v36, v37, nullptr) )
        v43 = 0;
      else
        v43 = Cordon.Domain.Inventory$$Count(v12->fields.bag, v36, nullptr);
      v44 = Cordon.Domain.GameWorld$$PersonalEconomyBefore(this, *p_c, v42);
      ObserveEconomyCommand = this->fields.ObserveEconomyCommand;
      v47 = *p_c;
      v48 = v44;
      if ( ObserveEconomyCommand != nullptr )
      {
        v49 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_Command_o *, intptr_t))ObserveEconomyCommand->fields.invoke_impl)(
                ObserveEconomyCommand->fields.method_code,
                v12,
                v47,
                ObserveEconomyCommand->fields.method);
        v21 = Cordon.Domain.GameWorld$$Dispatch(this, v12, *p_c, v50);
        if ( v49 != 0 )
          (*(void (__fastcall **)(_QWORD, Cordon_Domain_Result_o *, _QWORD))(v49 + 24))(
            *(_QWORD *)(v49 + 64),
            v21,
            *(_QWORD *)(v49 + 40));
      }
      else
      {
        v21 = Cordon.Domain.GameWorld$$Dispatch(this, v12, v47, v45);
      }
      Cordon.Domain.GameWorld$$PersonalEconomyAfter(this, v12, *p_c, v21, v48, v51);
      if ( v21 == nullptr )
LABEL_71:
        sub_CB6D80(IsNullOrEmpty);
      if ( v21->fields.ok )
      {
        IsNullOrEmpty = System.String$$op_Inequality(v36, (System_String_o *)StringLiteral_1, nullptr);
        if ( (IsNullOrEmpty & 1) != 0 )
        {
          IsNullOrEmpty = System.String$$op_Equality(v12->fields.reloadWeapon, *p_reloading, nullptr);
          if ( (IsNullOrEmpty & 1) != 0 )
          {
            IsNullOrEmpty = Cordon.Domain.Inventory$$Count(v12->fields.bag, v36, nullptr);
            if ( (int)IsNullOrEmpty < v43 )
            {
              v54 = StringLiteral_1;
              v12->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
              sub_CB6AC8(&v12->fields.reloadWeapon, v54);
              v12->fields.reloadUntil = 0.0;
            }
          }
        }
        if ( v21->fields.ok )
        {
          if ( *p_c == nullptr )
            goto LABEL_71;
          Cordon.Domain.GameWorld$$MarkGrowthAction(this, v12, (*p_c)->fields.kind, v53);
          if ( *p_c == nullptr )
            goto LABEL_71;
          Cordon.Domain.GameWorld$$MarkFactionAction(this, v12, (*p_c)->fields.kind, v55);
          Cordon.Domain.GameWorld$$LearnFromAction(this, v12, *p_c, v56);
          if ( *p_c == nullptr )
            goto LABEL_71;
          if ( System.String$$op_Inequality((*p_c)->fields.kind, (System_String_o *)StringLiteral_8848, nullptr) )
            Cordon.Domain.GameWorld$$EnsureFounderCampfire(this, v12, v52);
        }
      }
      Cordon.Domain.GameWorld$$NormalizeEquipment(this, v12, v52);
      if ( *p_c == nullptr )
        goto LABEL_71;
      IsNullOrEmpty = System.String$$op_Inequality((*p_c)->fields.kind, (System_String_o *)StringLiteral_8848, nullptr);
      if ( (IsNullOrEmpty & 1) != 0 )
      {
        Cordon.Domain.GameWorld$$TickMerchantEconomy(this, true, v57);
        Cordon.Domain.GameWorld$$TickWorkshop(this, 0.0, v58);
      }
    }
    if ( *p_c != nullptr )
    {
      receipts = (System_Collections_Generic_List_object__o *)v12->fields.receipts;
      v60 = Cordon.Domain.Receipt_TypeInfo;
      v12->fields.lastSequence = (*p_c)->fields.sequence;
      v61 = sub_CB6D70(v60);
      Cordon.Domain.Receipt$$.ctor((Cordon_Domain_Receipt_o *)v61, nullptr);
      if ( *p_c != nullptr && v61 != 0 )
      {
        v62 = (*p_c)->fields.sequence;
        *(_QWORD *)(v61 + 24) = v18;
        *(_QWORD *)(v61 + 16) = v62;
        sub_CB6AC8(v61 + 24, v18);
        if ( v21 != nullptr )
        {
          code = v21->fields.code;
          *(_BYTE *)(v61 + 48) = v21->fields.ok;
          *(_QWORD *)(v61 + 32) = code;
          sub_CB6AC8(v61 + 32, code);
          message = v21->fields.message;
          *(_QWORD *)(v61 + 40) = message;
          sub_CB6AC8(v61 + 40, message);
          hitId = v21->fields.hitId;
          v66 = *(_WORD *)&v21->fields.shot;
          *(_QWORD *)(v61 + 56) = hitId;
          *(_WORD *)(v61 + 49) = v66;
          *(float *)(v61 + 52) = v21->fields.damage;
          sub_CB6AC8(v61 + 56, hitId);
          if ( receipts != nullptr )
          {
            v67 = receipts->fields._items;
            v68 = Method$System.Collections.Generic.List<Receipt>.Add();
            ++receipts->fields._version;
            if ( v67 != nullptr )
            {
              size = receipts->fields._size;
              if ( (unsigned int)size >= LODWORD(v67->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  receipts,
                  (Il2CppObject *)v61,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v68[4] + 192LL) + 112LL));
              }
              else
              {
                v70 = &v67->obj.klass + size;
                receipts->fields._size = size + 1;
                v70[4] = (Il2CppClass *)v61;
                sub_CB6AC8(v70 + 4, v61);
              }
              IsNullOrEmpty = (__int64)v12->fields.receipts;
              if ( IsNullOrEmpty != 0 )
              {
                if ( *(int *)(IsNullOrEmpty + 24) >= 65 )
                  System.Collections.Generic.List<object>$$RemoveAt(
                    (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                    0,
                    (const MethodInfo_157584C *)Method$System.Collections.Generic.List<Receipt>.RemoveAt());
                return v21;
              }
            }
          }
        }
      }
    }
    goto LABEL_71;
  }
  v23 = (System_Collections_Generic_List_object__o *)v12->fields.receipts;
  v24 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Receipt>_TypeInfo);
  IsNullOrEmpty = System.Predicate<object>$$.ctor(
                    v24,
                    v7,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass149_0.<Execute>b__0()`,
                    0);
  if ( v23 == nullptr )
    goto LABEL_71;
  v25 = System.Collections.Generic.List<object>$$Find(
          v23,
          v24,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Receipt>.Find());
  if ( v25 == nullptr )
  {
    v13 = &StringLiteral_9813;
    v14 = &StringLiteral_12345;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  v26 = v25;
  if ( System.String$$op_Inequality((System_String_o *)v25[1].monitor, v18, nullptr) )
  {
    v13 = &StringLiteral_9616;
    v14 = &StringLiteral_13157;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
  }
  v21 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
  Cordon.Domain.Result$$.ctor(v21, nullptr);
  if ( v21 == nullptr )
    goto LABEL_71;
  klass = (System_String_o *)v26[2].klass;
  v21->fields.ok = (bool)v26[3].klass;
  v21->fields.code = klass;
  sub_CB6AC8(&v21->fields.code, klass);
  monitor = (System_String_o *)v26[2].monitor;
  v21->fields.message = monitor;
  sub_CB6AC8(&v21->fields.message, monitor);
  v40 = (System_String_o *)v26[3].monitor;
  v41 = *(_WORD *)((char *)&v26[3].klass + 1);
  v21->fields.hitId = v40;
  *(_WORD *)&v21->fields.shot = v41;
  v21->fields.damage = *((float *)&v26[3].klass + 1);
  sub_CB6AC8(&v21->fields.hitId, v40);
  return v21;
}

