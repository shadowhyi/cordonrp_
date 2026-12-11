// Function: NpcBasePurchaseQuote
// Signature: private int NpcBasePurchaseQuote(Player p, TraderDef t, ItemDef d, TraderStock stock) { }
// Resolved:  0x01087220 (via va)
// Source:    RVA 0x1087220, Offset 0x1083220, VA 0x1087220

int32_t Cordon.Domain.GameWorld$$NpcBasePurchaseQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_TraderStock_o *stock,
        const MethodInfo *method)
{
  const MethodInfo *v11; // x2
  System_Collections_Generic_Dictionary_string__int__o *counts; // x0
  const MethodInfo *v14; // x3
  int32_t v15; // w0
  int32_t v16; // w23
  int32_t v17; // w25
  long double v18; // q0
  int32_t v19; // w24
  long double v20; // q0
  int32_t v21; // w24
  long double v22; // q0
  System_Decimal_c *v23; // x8
  System_Decimal_o *v24; // x0
  System_Decimal_o *v25; // x24
  System_Decimal_o *v26; // x1
  System_Decimal_o *v27; // x26
  System_Decimal_o *v28; // x8
  System_Decimal_o *v29; // x0
  System_Decimal_o *v30; // x8
  System_Decimal_o *Zero; // x24
  System_Decimal_c *v32; // x0
  const MethodInfo *v33; // x3
  int32_t v34; // w1
  System_String_o *v35; // x0
  long double v36; // q0
  long double v37; // q0
  System_Decimal_c *v38; // x0
  System_Decimal_o *v39; // x8
  System_Decimal_o *v40; // x21
  System_Decimal_o *v41; // x1
  System_Decimal_o *v42; // x22
  System_Decimal_o *v43; // x0
  System_Decimal_o *v44; // x1
  System_Decimal_o *v45; // x8
  System_Decimal_o *v46; // x0
  System_Decimal_o *v47; // x8
  System_Decimal_o *v48; // x21
  long double v49; // q0
  const MethodInfo *v50; // x1
  const MethodInfo *v51; // x22
  System_Decimal_o *v52; // x8
  System_Decimal_o *v53; // x0
  const MethodInfo *v54; // x1
  int32_t v55; // w0
  int32_t v56; // w21
  const MethodInfo *v57; // x2
  Cordon_Domain_GameWorld_o *v58; // x0
  const MethodInfo *v59; // x4
  const MethodInfo *v60; // [xsp+0h] [xbp-90h]
  int32_t value; // [xsp+1Ch] [xbp-74h] BYREF
  System_Decimal_o v62; // [xsp+20h] [xbp-70h] BYREF
  __int64 v63; // [xsp+38h] [xbp-58h]

  v63 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_2077203 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_6680);
    byte_2077203 = 1;
  }
  value = 0;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p)
    && Cordon.Domain.EconomyRules$$EmergencyVendor(t, nullptr) )
  {
    return Cordon.Domain.EconomyRules$$Wholesale(d, nullptr);
  }
  counts = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$TestVendor(this, t, v11);
  if ( ((unsigned __int8)counts & 1) == 0 )
    goto LABEL_51;
  if ( d == nullptr )
    goto LABEL_48;
  if ( d->fields.bound || d->fields.legacyDisabled || d->fields.visualOnly )
  {
LABEL_51:
    if ( t == nullptr
      || (counts = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$ReputationTradeStanding(
                                                                             this,
                                                                             p,
                                                                             t->fields.faction,
                                                                             v14),
          p == nullptr) )
    {
LABEL_48:
      sub_CB6D80(counts);
    }
    v15 = Cordon.Domain.EconomyRules$$Buy(p->fields.progression, (int32_t)counts, d, nullptr);
    if ( v15 >= 1 )
    {
      v16 = v15;
      counts = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.EconomyRules$$StockCap(
                                                                         t,
                                                                         d,
                                                                         nullptr);
      if ( stock == nullptr )
        goto LABEL_48;
      if ( d == nullptr )
        goto LABEL_48;
      v17 = (int)counts;
      counts = stock->fields.counts;
      if ( counts == nullptr )
        goto LABEL_48;
      if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)counts,
             (Il2CppObject *)d->fields.id,
             &value,
             (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
      {
        v19 = value;
      }
      else
      {
        v19 = 0;
      }
      if ( v17 <= 0 )
      {
        v32 = System.Decimal_TypeInfo;
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v18);
          v32 = System.Decimal_TypeInfo;
        }
        Zero = (System_Decimal_o *)v32->static_fields->Zero;
      }
      else
      {
        v62.fields.flags = 0;
        v62.fields.hi = 0;
        v62.fields.lo = 0;
        v62.fields.mid = 0;
        System.Decimal$$.ctor_27771644(&v62, 12, 0, 0, false, 2u, nullptr);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v20);
        v21 = System.Math$$Min_27420944(v17, v19, nullptr);
        v23 = System.Decimal_TypeInfo;
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v22);
        v24 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v23, v17 - v21, nullptr);
        v25 = System.Decimal$$op_Multiply(
                *(System_Decimal_o **)&v62.fields.lo,
                *(System_Decimal_o **)&v62.fields.flags,
                *(System_Decimal_o **)&v62.fields.lo,
                (const MethodInfo *)v24);
        v27 = v26;
        v29 = System.Decimal$$op_Implicit_27783260(v28, v17, nullptr);
        Zero = System.Decimal$$op_Division(v30, v25, v27, (const MethodInfo *)v29);
      }
      if ( System.String$$op_Equality(p->fields.faction, t->fields.faction, nullptr) )
      {
        v34 = 5;
        v62.fields.flags = 0;
        v62.fields.hi = 0;
        v62.fields.lo = 0;
        v62.fields.mid = 0;
      }
      else
      {
        v35 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, t->fields.faction, v33);
        if ( !System.String$$op_Equality(v35, (System_String_o *)StringLiteral_6680, nullptr) )
        {
          v38 = System.Decimal_TypeInfo;
          if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v36);
            v38 = System.Decimal_TypeInfo;
          }
          v37 = *(long double *)&v38->static_fields->Zero.fields.flags;
          goto LABEL_38;
        }
        v62.fields.flags = 0;
        v62.fields.hi = 0;
        v62.fields.lo = 0;
        v62.fields.mid = 0;
        v34 = 3;
      }
      System.Decimal$$.ctor_27771644(&v62, v34, 0, 0, false, 2u, nullptr);
      v37 = *(long double *)&v62.fields.flags;
LABEL_38:
      v60 = *(const MethodInfo **)&v37;
      v39 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
      if ( (_DWORD)v39 == 0 )
        j_il2cpp_runtime_class_init(v37);
      v40 = System.Decimal$$op_Implicit_27783260(v39, v16, nullptr);
      v42 = v41;
      v43 = System.Decimal$$op_Addition(
              *(System_Decimal_o **)&System.Decimal_TypeInfo->static_fields->One.fields.flags,
              (System_Decimal_o *)System.Decimal_TypeInfo->static_fields->Zero.fields.ulomidLE,
              *(System_Decimal_o **)&System.Decimal_TypeInfo->static_fields->One.fields.flags,
              (const MethodInfo *)Zero);
      v46 = System.Decimal$$op_Subtraction(v45, v43, v44, v60);
      v48 = System.Decimal$$op_Multiply(v47, v40, v42, (const MethodInfo *)v46);
      v51 = v50;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        *(__n128 *)&v49 = j_il2cpp_runtime_class_init(v49);
      if ( byte_2077513 == 0 )
      {
        sub_CB6B1C(&System.Decimal_TypeInfo);
        byte_2077513 = 1;
      }
      v52 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
      if ( (_DWORD)v52 == 0 )
        j_il2cpp_runtime_class_init(v49);
      v53 = System.Decimal$$Ceiling(v52, v48, v51);
      v55 = System.Decimal$$op_Explicit_27783464(v53, v54);
      v56 = System.Math$$Max_27420712(1, v55, nullptr);
      v58 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(this, d, v57);
      return Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v58, v56, (int32_t)v58, true, v59);
    }
  }
  return 0;
}

