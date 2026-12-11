// Function: ScienceExportBlockedReason
// Signature: private string ScienceExportBlockedReason(Player p, Stack s, bool stock) { }
// Resolved:  0x0106CA50 (via va)
// Source:    RVA 0x106CA50, Offset 0x1068A50, VA 0x106CA50

System_String_o *Cordon.Domain.GameWorld$$ScienceExportBlockedReason(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        bool stock,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass722_0_o *v9; // x21
  _BOOL8 IsNullOrEmpty; // x0
  Cordon_Domain_Stack_o **p_s; // x23
  __int64 *v12; // x8
  Cordon_Domain_Stack_o *v13; // x24
  System_String_array *flashEntries; // x8
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  System_Func_long__o *merchantClock; // x8
  int64_t v18; // x0
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x4
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x19
  System_Func_TSource__bool__o *v24; // x20

  if ( (byte_207712A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass722_0.<ScienceExportBlockedReason>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass722_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_12785);
    sub_CB6B1C(&StringLiteral_12402);
    sub_CB6B1C(&StringLiteral_14470);
    sub_CB6B1C(&StringLiteral_12001);
    sub_CB6B1C(&StringLiteral_13770);
    sub_CB6B1C(&StringLiteral_15008);
    sub_CB6B1C(&StringLiteral_12701);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7590);
    byte_207712A = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass722_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass722_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass722_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_33;
  v9->fields.p = p;
  sub_CB6AC8(&v9->fields, p);
  v9->fields.s = s;
  p_s = &v9->fields.s;
  sub_CB6AC8(&v9->fields.s, s);
  if ( v9->fields.s != nullptr )
  {
    IsNullOrEmpty = System.String$$op_Inequality(
                      v9->fields.s->fields.itemId,
                      (System_String_o *)StringLiteral_7590,
                      nullptr);
    if ( IsNullOrEmpty )
    {
      if ( *p_s == nullptr )
        goto LABEL_33;
      IsNullOrEmpty = System.String$$op_Inequality(
                        (*p_s)->fields.itemId,
                        (System_String_o *)StringLiteral_7591,
                        nullptr);
      if ( IsNullOrEmpty )
        goto LABEL_8;
    }
    if ( *p_s != nullptr )
    {
      IsNullOrEmpty = System.String$$IsNullOrEmpty((*p_s)->fields.contractId, nullptr);
      if ( !IsNullOrEmpty )
      {
        v12 = &StringLiteral_12402;
        return (System_String_o *)*v12;
      }
      v13 = *p_s;
      if ( *p_s != nullptr )
      {
        if ( v13->fields.sciencePassport != nullptr )
        {
          v12 = &StringLiteral_13770;
          return (System_String_o *)*v12;
        }
        flashEntries = v13->fields.flashEntries;
        if ( flashEntries != nullptr )
        {
          if ( flashEntries->max_length != 0 )
          {
            v12 = &StringLiteral_12701;
            return (System_String_o *)*v12;
          }
          scienceEntries = v13->fields.scienceEntries;
          if ( scienceEntries != nullptr )
          {
            if ( scienceEntries->max_length == 0 )
            {
              v12 = &StringLiteral_14470;
              return (System_String_o *)*v12;
            }
            merchantClock = this->fields.merchantClock;
            if ( merchantClock != nullptr )
            {
              v18 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method);
              if ( !Cordon.Domain.GameWorld$$CurrentScienceMap(this, v13, v18, v19) )
              {
                v12 = &StringLiteral_12001;
                return (System_String_o *)*v12;
              }
              if ( stock )
              {
                if ( !Cordon.Domain.Economy.TradeStockPolicy$$Eligible(this->fields.Catalog, *p_s, nullptr) )
                {
                  v12 = &StringLiteral_12785;
                  return (System_String_o *)*v12;
                }
                goto LABEL_8;
              }
              IsNullOrEmpty = Cordon.Domain.GameWorld$$IsSaleable(this, v9->fields.p, *p_s, 1, v20);
              if ( !IsNullOrEmpty )
                goto LABEL_32;
              State = this->fields.State;
              if ( State != nullptr )
              {
                merchantEconomy = State->fields.merchantEconomy;
                if ( merchantEconomy != nullptr )
                {
                  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
                  v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v24,
                    v9,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass722_0.<ScienceExportBlockedReason>b__0()`,
                    0);
                  if ( !System.Linq.Enumerable$$Any<object>_19928772(
                          sales,
                          v24,
                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>()) )
                    goto LABEL_8;
LABEL_32:
                  v12 = &StringLiteral_15008;
                  return (System_String_o *)*v12;
                }
              }
            }
          }
        }
      }
    }
LABEL_33:
    sub_CB6D80(IsNullOrEmpty);
  }
LABEL_8:
  v12 = &StringLiteral_1;
  return (System_String_o *)*v12;
}

