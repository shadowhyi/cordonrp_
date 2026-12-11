// Function: ValidateFinancePlayer
// Signature: private void ValidateFinancePlayer(Player p) { }
// Resolved:  0x0100E564 (via va)
// Source:    RVA 0x100E564, Offset 0x100A564, VA 0x100E564

void Cordon.Domain.GameWorld$$ValidateFinancePlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *bankProvider; // x0
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  long double v11; // q0
  System_Collections_Generic_List_string__o *professionalXpKeys; // x20
  Cordon_Domain_GameWorld___c_c *v13; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__896_0; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Func_string__bool__o **p__9__896_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  System_Collections_Generic_List_string__o *v19; // x8
  __int64 v20; // x0
  System_InvalidOperationException_o *v21; // x19
  System_String_o *v22; // x0
  __int64 v23; // x0

  if ( (byte_20771AA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateFinancePlayer>b__896_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20771AA = 1;
  }
  if ( p == nullptr )
    goto LABEL_34;
  bankProvider = p->fields.bankProvider;
  if ( bankProvider == nullptr )
    goto LABEL_33;
  if ( p->fields.bankRequest == nullptr )
    goto LABEL_33;
  v5 = System.String$$op_Inequality(bankProvider, (System_String_o *)StringLiteral_1, nullptr);
  if ( v5 && !Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v5, p->fields.bankProvider, v6) )
    goto LABEL_33;
  v7 = System.String$$op_Inequality(p->fields.bankRequest, (System_String_o *)StringLiteral_1, nullptr);
  if ( v7 && !Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v7, p->fields.bankRequest, v8) )
    goto LABEL_33;
  v9 = System.String$$op_Inequality(p->fields.bankProvider, (System_String_o *)StringLiteral_1, nullptr);
  if ( v9 )
  {
    v9 = System.String$$op_Inequality(p->fields.bankRequest, (System_String_o *)StringLiteral_1, nullptr);
    if ( v9 )
      goto LABEL_33;
  }
  if ( p->fields.bankBalance < 0
    || !Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v9, p->fields.bankProvider, v10)
    && p->fields.bankBalance != 0 )
  {
    goto LABEL_33;
  }
  if ( p->fields.financeCashCredit < 0 )
    goto LABEL_33;
  if ( p->fields.mainlandCommissionRemainder > 0x63u )
    goto LABEL_33;
  if ( p->fields.niiCommissionRemainder > 0x63u )
    goto LABEL_33;
  if ( p->fields.merchantEmbargoUntil < 0 )
    goto LABEL_33;
  if ( p->fields.scienceEmbargoUntil < 0 )
    goto LABEL_33;
  if ( p->fields.professionalXpDay < 0 )
    goto LABEL_33;
  if ( p->fields.professionalXpToday > 0x12Cu )
    goto LABEL_33;
  professionalXpKeys = p->fields.professionalXpKeys;
  if ( professionalXpKeys == nullptr || professionalXpKeys->fields._size > 100 )
    goto LABEL_33;
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v13->static_fields;
  _9__896_0 = (System_Func_TSource__bool__o *)static_fields->__9__896_0;
  if ( _9__896_0 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v11);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v16 = static_fields->__9;
    _9__896_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__896_0,
      v16,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateFinancePlayer>b__896_0()`,
      0);
    p__9__896_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__896_0;
    *p__9__896_0 = (System_Func_string__bool__o *)_9__896_0;
    sub_CB6AC8(p__9__896_0, _9__896_0);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)professionalXpKeys,
         _9__896_0,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<string>()) )
  {
LABEL_33:
    v20 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v21 = (System_InvalidOperationException_o *)sub_CB6D70(v20);
    v22 = (System_String_o *)sub_CB6B30(&StringLiteral_3471);
    System.InvalidOperationException$$.ctor_27416484(v21, v22, nullptr);
    v23 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFinancePlayer());
    sub_CB6C44(v21, v23);
  }
  v18 = System.Linq.Enumerable$$Distinct<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)p->fields.professionalXpKeys,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v18,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v19 = p->fields.professionalXpKeys;
  if ( v19 == nullptr )
LABEL_34:
    sub_CB6D80(this);
  if ( (_DWORD)this != v19->fields._size )
    goto LABEL_33;
}

