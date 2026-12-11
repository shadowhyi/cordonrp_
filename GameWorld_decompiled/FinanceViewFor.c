// Function: FinanceViewFor
// Signature: private FinanceView FinanceViewFor(Player p) { }
// Resolved:  0x0107F154 (via va)
// Source:    RVA 0x107F154, Offset 0x107B154, VA 0x107F154

Cordon_Domain_FinanceView_o *Cordon.Domain.GameWorld$$FinanceViewFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass895_0_o *v5; // x22
  System_Collections_Generic_Dictionary_string__double__o *IsMerchantHuman; // x0
  Cordon_Domain_Player_o **p_p; // x20
  __int64 v8; // x21
  const MethodInfo *v9; // x1
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *v12; // x1
  Cordon_Domain_Player_o *v13; // x8
  System_String_o *bankProvider; // x1
  System_String_o *bankRequest; // x1
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x3
  int v19; // w8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *v22; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x23
  long double v24; // q0
  Cordon_Domain_GameWorld___c_c *v25; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__895_1; // x24
  Cordon_Domain_GameWorld___c_o *v28; // x25
  System_Func_Player__BankApplicantView__o **p__9__895_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v30; // x0
  System_Object_array *v31; // x0
  Cordon_Domain_WorldState_o *v32; // x8
  System_Func_Player__bool__c *v33; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v34; // x23
  System_Func_TSource__bool__o *v35; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  __n128 v37; // q0
  Cordon_Domain_GameWorld___c_c *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v39; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v40; // x9
  System_Func_TSource__TKey__o *_9__895_3; // x23
  Cordon_Domain_GameWorld___c_o *v42; // x24
  System_Func_Player__string__o **p__9__895_3; // x0
  System_StringComparer_c *v44; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v45; // x0
  __n128 v46; // q0
  Cordon_Domain_GameWorld___c_c *v47; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v48; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v49; // x9
  System_Func_TSource__TKey__o *_9__895_4; // x23
  Cordon_Domain_GameWorld___c_o *v51; // x24
  System_Func_Player__string__o **p__9__895_4; // x0
  System_StringComparer_c *v53; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v54; // x0
  long double v55; // q0
  Cordon_Domain_GameWorld___c_c *v56; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v58; // x9
  System_Func_TSource__TResult__o *_9__895_5; // x23
  Cordon_Domain_GameWorld___c_o *v60; // x24
  System_Func_Player__BankAccountView__o **p__9__895_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x0
  System_Object_array *v63; // x0
  __n128 v64; // q0
  Cordon_Domain_GameWorld___c_c *v65; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v67; // x8
  System_Func_TSource__long__o *_9__895_6; // x23
  Cordon_Domain_GameWorld___c_o *v69; // x24
  System_Func_BankAccountView__long__o **p__9__895_6; // x0
  Cordon_Domain_AuctionLotView_array *v71; // x0
  double value; // [xsp+8h] [xbp-58h] BYREF

  if ( (byte_20771A9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, BankAccountView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, BankApplicantView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<BankAccountView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BankAccountView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<BankApplicantView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Cordon.Domain.FinanceView_TypeInfo);
    sub_CB6B1C(&System.Func<Player, BankApplicantView>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<BankAccountView, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, BankAccountView>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass895_0.<FinanceViewFor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass895_0.<FinanceViewFor>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass895_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771A9 = 1;
  }
  value = 0.0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass895_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass895_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass895_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_72;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = sub_CB6D70(Cordon.Domain.FinanceView_TypeInfo);
  Cordon.Domain.FinanceView$$.ctor((Cordon_Domain_FinanceView_o *)v8, nullptr);
  v10 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v9);
  if ( !v10 )
    goto LABEL_6;
  if ( !this->fields._TesterMode_k__BackingField )
  {
    IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$IsMerchantHuman(
                                                                                   (Cordon_Domain_GameWorld_o *)v10,
                                                                                   *p_p,
                                                                                   v11);
    if ( v8 == 0 )
      goto LABEL_72;
  }
  else
  {
LABEL_6:
    IsMerchantHuman = nullptr;
    if ( v8 == 0 )
      goto LABEL_72;
  }
  v12 = *p_p;
  *(_BYTE *)(v8 + 16) = (unsigned __int8)IsMerchantHuman & 1;
  IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$AuctionBrowsing(
                                                                                 this,
                                                                                 v12,
                                                                                 v11);
  v13 = *p_p;
  *(_BYTE *)(v8 + 18) = (unsigned __int8)IsMerchantHuman & 1;
  if ( v13 == nullptr )
    goto LABEL_72;
  bankProvider = v13->fields.bankProvider;
  *(_QWORD *)(v8 + 40) = bankProvider;
  sub_CB6AC8(v8 + 40, bankProvider);
  if ( *p_p == nullptr )
    goto LABEL_72;
  bankRequest = (*p_p)->fields.bankRequest;
  *(_QWORD *)(v8 + 48) = bankRequest;
  sub_CB6AC8(v8 + 48, bankRequest);
  if ( *p_p == nullptr )
    goto LABEL_72;
  *(_OWORD *)(v8 + 56) = *(_OWORD *)&(*p_p)->fields.bankBalance;
  IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                                 this,
                                                                                 v16);
  if ( ((unsigned __int8)IsMerchantHuman & 1) == 0 || this->fields._TesterMode_k__BackingField )
    goto LABEL_16;
  if ( *p_p == nullptr )
    goto LABEL_72;
  IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$BankProvider(
                                                                                 (Cordon_Domain_GameWorld_o *)IsMerchantHuman,
                                                                                 (*p_p)->fields.faction,
                                                                                 v17);
  if ( ((unsigned __int8)IsMerchantHuman & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_72;
    IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$FinanceManager(
                                                                                   this,
                                                                                   *p_p,
                                                                                   (*p_p)->fields.faction,
                                                                                   v18);
  }
  else
  {
LABEL_16:
    IsMerchantHuman = nullptr;
  }
  v19 = *(unsigned __int8 *)(v8 + 16);
  *(_BYTE *)(v8 + 17) = (unsigned __int8)IsMerchantHuman & 1;
  if ( v19 != 0 )
  {
    if ( ((unsigned __int8)IsMerchantHuman & 1) == 0 )
      goto LABEL_69;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_72;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v22,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass895_0.<FinanceViewFor>b__0()`,
      0);
    v23 = System.Linq.Enumerable$$Where<object>(
            players,
            v22,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v24 = j_il2cpp_runtime_class_init(v24);
      v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v25->static_fields;
    _9__895_1 = (System_Func_TSource__TResult__o *)static_fields->__9__895_1;
    if ( _9__895_1 == nullptr )
    {
      if ( *(&v25->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v24);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v28 = static_fields->__9;
      _9__895_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, BankApplicantView>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__895_1,
        v28,
        `Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_1()`,
        0);
      p__9__895_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__895_1;
      *p__9__895_1 = (System_Func_Player__BankApplicantView__o *)_9__895_1;
      sub_CB6AC8(p__9__895_1, _9__895_1);
    }
    v30 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v23,
                                                                 _9__895_1,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, BankApplicantView>());
    v31 = System.Linq.Enumerable$$ToArray<object>(
            v30,
            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BankApplicantView>());
    *(_QWORD *)(v8 + 72) = v31;
    sub_CB6AC8(v8 + 72, v31);
    if ( *(_BYTE *)(v8 + 17) == 0 )
      goto LABEL_69;
    if ( *p_p == nullptr )
      goto LABEL_72;
    IsMerchantHuman = this->fields.bankBrowsers;
    if ( IsMerchantHuman == nullptr )
      goto LABEL_72;
    IsMerchantHuman = (System_Collections_Generic_Dictionary_string__double__o *)System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                                                                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)IsMerchantHuman,
                                                                                   (Il2CppObject *)(*p_p)->fields.id,
                                                                                   &value,
                                                                                   (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    if ( ((unsigned __int8)IsMerchantHuman & 1) == 0 )
    {
LABEL_69:
      v71 = Cordon.Domain.GameWorld$$AuctionViews(this, *p_p, v17);
      *(_QWORD *)(v8 + 80) = v71;
      sub_CB6AC8(v8 + 80, v71);
      return (Cordon_Domain_FinanceView_o *)v8;
    }
    v32 = this->fields.State;
    if ( v32 != nullptr )
    {
      if ( value > v32->fields.time )
      {
        v33 = System.Func<Player, bool>_TypeInfo;
        v34 = (System_Collections_Generic_IEnumerable_TSource__o *)v32->fields.players;
        *(_BYTE *)(v8 + 19) = 1;
        v35 = (System_Func_TSource__bool__o *)sub_CB6D70(v33);
        System.Func<object, bool>$$.ctor(
          v35,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass895_0.<FinanceViewFor>b__2()`,
          0);
        v36 = System.Linq.Enumerable$$Where<object>(
                v34,
                v35,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
        v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v39 = v36;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          v37 = j_il2cpp_runtime_class_init(*(long double *)&v37);
          v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v40 = v38->static_fields;
        _9__895_3 = (System_Func_TSource__TKey__o *)v40->__9__895_3;
        if ( _9__895_3 == nullptr )
        {
          if ( *(&v38->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(*(long double *)&v37);
            v40 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v42 = v40->__9;
          _9__895_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
          System.Func<object, object>$$.ctor(
            _9__895_3,
            v42,
            `Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_3()`,
            0);
          p__9__895_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__895_3;
          *p__9__895_3 = (System_Func_Player__string__o *)_9__895_3;
          v37 = sub_CB6AC8(p__9__895_3, _9__895_3);
        }
        if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
          v37 = j_il2cpp_runtime_class_init(*(long double *)&v37);
        if ( byte_2076792 == 0 )
        {
          sub_CB6B1C(&System.StringComparer_TypeInfo);
          byte_2076792 = 1;
        }
        v44 = System.StringComparer_TypeInfo;
        if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v37);
          v44 = System.StringComparer_TypeInfo;
        }
        v45 = System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                v39,
                _9__895_3,
                (System_Collections_Generic_IComparer_TKey__o *)v44->static_fields->s_ordinalIgnoreCase,
                (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<Player, string>());
        v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v48 = v45;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          v46 = j_il2cpp_runtime_class_init(*(long double *)&v46);
          v47 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v49 = v47->static_fields;
        _9__895_4 = (System_Func_TSource__TKey__o *)v49->__9__895_4;
        if ( _9__895_4 == nullptr )
        {
          if ( *(&v47->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(*(long double *)&v46);
            v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v51 = v49->__9;
          _9__895_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
          System.Func<object, object>$$.ctor(
            _9__895_4,
            v51,
            `Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_4()`,
            0);
          p__9__895_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__895_4;
          *p__9__895_4 = (System_Func_Player__string__o *)_9__895_4;
          v46 = sub_CB6AC8(p__9__895_4, _9__895_4);
        }
        if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
          v46 = j_il2cpp_runtime_class_init(*(long double *)&v46);
        if ( byte_207662D == 0 )
        {
          sub_CB6B1C(&System.StringComparer_TypeInfo);
          byte_207662D = 1;
        }
        v53 = System.StringComparer_TypeInfo;
        if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v46);
          v53 = System.StringComparer_TypeInfo;
        }
        v54 = System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                v48,
                _9__895_4,
                (System_Collections_Generic_IComparer_TKey__o *)v53->static_fields->s_ordinal,
                (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
        v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v57 = (System_Collections_Generic_IEnumerable_TSource__o *)v54;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v55 = j_il2cpp_runtime_class_init(v55);
          v56 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v58 = v56->static_fields;
        _9__895_5 = (System_Func_TSource__TResult__o *)v58->__9__895_5;
        if ( _9__895_5 == nullptr )
        {
          if ( *(&v56->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v55);
            v58 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v60 = v58->__9;
          _9__895_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, BankAccountView>_TypeInfo);
          System.Func<object, object>$$.ctor(
            _9__895_5,
            v60,
            `Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_5()`,
            0);
          p__9__895_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__895_5;
          *p__9__895_5 = (System_Func_Player__BankAccountView__o *)_9__895_5;
          sub_CB6AC8(p__9__895_5, _9__895_5);
        }
        v62 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v57,
                                                                     _9__895_5,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, BankAccountView>());
        v63 = System.Linq.Enumerable$$ToArray<object>(
                v62,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<BankAccountView>());
        *(_QWORD *)(v8 + 32) = v63;
        v64 = sub_CB6AC8(v8 + 32, v63);
        v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v66 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v8 + 32);
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          v64 = j_il2cpp_runtime_class_init(*(long double *)&v64);
          v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v67 = v65->static_fields;
        _9__895_6 = (System_Func_TSource__long__o *)v67->__9__895_6;
        if ( _9__895_6 == nullptr )
        {
          if ( *(&v65->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(*(long double *)&v64);
            v67 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v69 = v67->__9;
          _9__895_6 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<BankAccountView, long>_TypeInfo);
          System.Func<object, long>$$.ctor(
            _9__895_6,
            v69,
            `Method$Cordon.Domain.GameWorld.<>c.<FinanceViewFor>b__895_6()`,
            0);
          p__9__895_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__895_6;
          *p__9__895_6 = (System_Func_BankAccountView__long__o *)_9__895_6;
          sub_CB6AC8(p__9__895_6, _9__895_6);
        }
        *(_QWORD *)(v8 + 24) = System.Linq.Enumerable$$Sum<object>_20048928(
                                 v66,
                                 _9__895_6,
                                 (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<BankAccountView>());
      }
      goto LABEL_69;
    }
LABEL_72:
    sub_CB6D80(IsMerchantHuman);
  }
  return (Cordon_Domain_FinanceView_o *)v8;
}

