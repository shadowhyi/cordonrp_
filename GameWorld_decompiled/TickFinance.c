// Function: TickFinance
// Signature: private void TickFinance() { }
// Resolved:  0x0106F288 (via va)
// Source:    RVA 0x106F288, Offset 0x106B288, VA 0x106F288

void Cordon.Domain.GameWorld$$TickFinance(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  __int64 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Func_long__o *merchantClock; // x8
  long double v7; // q0
  Cordon_Domain_WorldState_o *v8; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  int64_t v10; // x20
  System_Collections_Generic_IEnumerable_TSource__o *lots; // x21
  Cordon_Domain_GameWorld___c_c *v12; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__742_0; // x22
  Cordon_Domain_GameWorld___c_o *v15; // x23
  System_Func_AuctionLot__bool__o **p__9__742_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x0
  const MethodInfo *v18; // x2
  int v19; // w8
  __int64 v20; // x21
  unsigned int v21; // w28
  __int64 v22; // x22
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v24; // x3
  const MethodInfo *v25; // x2
  __int64 v26; // x8
  System_Collections_Generic_List_object__o *v27; // x8
  System_String_o *v28; // x23
  System_String_o *v29; // x24
  Il2CppObject *v30; // x0
  const MethodInfo *v31; // x4
  System_String_o **v32; // x23
  Cordon_Domain_Player_o *v33; // x0
  const MethodInfo *v34; // x3
  __int64 v35; // x8
  System_Collections_Generic_List_object__o *v36; // x8
  System_String_o *v37; // x24
  Il2CppObject *v38; // x0
  const MethodInfo *v39; // x4
  Cordon_Domain_Player_o *v40; // x0
  const MethodInfo *v41; // x4
  __int64 v42; // x1
  __int64 v43; // x1
  System_String_o *a; // [xsp+8h] [xbp-68h]

  if ( (byte_2077138 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AuctionLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AuctionLot>());
    sub_CB6B1C(&System.Func<AuctionLot, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickFinance>b__742_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077138 = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( (v3 & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_44;
    time = State->fields.time;
    if ( time < this->fields.nextFinanceTick )
      return;
    merchantClock = this->fields.merchantClock;
    this->fields.nextFinanceTick = time + 2.0;
    if ( merchantClock == nullptr )
      goto LABEL_44;
    v3 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    v8 = this->fields.State;
    if ( v8 == nullptr )
      goto LABEL_44;
    finance = v8->fields.finance;
    if ( finance == nullptr )
      goto LABEL_44;
    v10 = v3;
    lots = (System_Collections_Generic_IEnumerable_TSource__o *)finance->fields.lots;
    v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
      v12 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v12->static_fields;
    _9__742_0 = (System_Func_TSource__bool__o *)static_fields->__9__742_0;
    if ( _9__742_0 == nullptr )
    {
      if ( *(&v12->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v7);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v15 = static_fields->__9;
      _9__742_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AuctionLot, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(_9__742_0, v15, `Method$Cordon.Domain.GameWorld.<>c.<TickFinance>b__742_0()`, 0);
      p__9__742_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__742_0;
      *p__9__742_0 = (System_Func_AuctionLot__bool__o *)_9__742_0;
      sub_CB6AC8(p__9__742_0, _9__742_0);
    }
    v17 = System.Linq.Enumerable$$Where<object>(
            lots,
            _9__742_0,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AuctionLot>());
    v3 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                    v17,
                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AuctionLot>());
    if ( v3 == 0 )
LABEL_44:
      sub_CB6D80(v3);
    v19 = *(_DWORD *)(v3 + 24);
    v20 = v3;
    if ( v19 >= 1 )
    {
      v21 = 0;
      while ( 1 )
      {
        if ( v21 >= v19 )
          sub_CB6D88(v3);
        v22 = *(_QWORD *)(v20 + 8LL * (int)v21 + 32);
        if ( v22 == 0 )
          goto LABEL_44;
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v22 + 32), v18);
        if ( !Cordon.Domain.GameWorld$$AuctionAudience(this, Player, *(System_String_o **)(v22 + 24), v24) )
          break;
        v3 = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v22 + 32), v25);
        if ( v3 == 0 )
          goto LABEL_44;
        v26 = *(_QWORD *)(v22 + 112);
        if ( v26 == 0 )
          goto LABEL_44;
        v27 = *(System_Collections_Generic_List_object__o **)(v26 + 16);
        if ( v27 == nullptr )
          goto LABEL_44;
        v28 = *(System_String_o **)(v3 + 32);
        v29 = *(System_String_o **)(v22 + 24);
        v30 = System.Collections.Generic.List<object>$$get_Item(
                v27,
                0,
                (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
        if ( !Cordon.Domain.GameWorld$$ScienceCommerce_17209268(this, v28, v29, (Cordon_Domain_Stack_o *)v30, v31) )
          break;
        v3 = System.String$$op_Equality(*(System_String_o **)(v22 + 72), (System_String_o *)StringLiteral_6588, nullptr);
        if ( (v3 & 1) != 0 && *(int *)(v22 + 88) >= 1 )
        {
          v32 = (System_String_o **)(v22 + 48);
          v33 = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v22 + 48), v18);
          if ( !Cordon.Domain.GameWorld$$AuctionAudience(this, v33, *(System_String_o **)(v22 + 24), v34) )
            goto LABEL_33;
          v3 = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, *v32, v18);
          if ( v3 == 0 )
            goto LABEL_44;
          v35 = *(_QWORD *)(v22 + 112);
          if ( v35 == 0 )
            goto LABEL_44;
          v36 = *(System_Collections_Generic_List_object__o **)(v35 + 16);
          if ( v36 == nullptr )
            goto LABEL_44;
          v37 = *(System_String_o **)(v22 + 24);
          a = *(System_String_o **)(v3 + 32);
          v38 = System.Collections.Generic.List<object>$$get_Item(
                  v36,
                  0,
                  (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
          v3 = Cordon.Domain.GameWorld$$ScienceCommerce_17209268(this, a, v37, (Cordon_Domain_Stack_o *)v38, v39);
          if ( (v3 & 1) == 0 )
          {
LABEL_33:
            v40 = Cordon.Domain.GameWorld$$FindPlayer(this, *v32, v18);
            if ( v40 != nullptr )
              Cordon.Domain.GameWorld$$RefundPayment(
                (Cordon_Domain_GameWorld_o *)v40,
                v40,
                *(System_String_o **)(v22 + 56),
                *(_DWORD *)(v22 + 92),
                v41);
            v42 = StringLiteral_1;
            *(_QWORD *)(v22 + 48) = StringLiteral_1;
            sub_CB6AC8(v22 + 48, v42);
            v43 = StringLiteral_7186;
            *(_QWORD *)(v22 + 56) = StringLiteral_7186;
            *(_QWORD *)(v22 + 88) = 0;
            sub_CB6AC8(v22 + 56, v43);
          }
        }
        if ( *(_QWORD *)(v22 + 104) <= v10 )
        {
          if ( !System.String$$op_Equality(
                  *(System_String_o **)(v22 + 72),
                  (System_String_o *)StringLiteral_6588,
                  nullptr)
            || *(int *)(v22 + 88) < 1 )
          {
            break;
          }
          Cordon.Domain.GameWorld$$AuctionSettle(this, (Cordon_Domain_AuctionLot_o *)v22, v25);
        }
LABEL_41:
        v19 = *(_DWORD *)(v20 + 24);
        if ( (int)++v21 >= v19 )
          goto LABEL_42;
      }
      Cordon.Domain.GameWorld$$AuctionReturn(this, (Cordon_Domain_AuctionLot_o *)v22, v25);
      goto LABEL_41;
    }
LABEL_42:
    Cordon.Domain.GameWorld$$TickBankFees(this, v10, v18);
  }
}

