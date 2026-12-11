// Function: ExportQuote
// Signature: private int ExportQuote(Player p, int reference, ItemDef item) { }
// Resolved:  0x01069B70 (via va)
// Source:    RVA 0x1069B70, Offset 0x1065B70, VA 0x1069B70

int32_t Cordon.Domain.GameWorld$$ExportQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t reference,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  System_Decimal_o *v9; // x8
  System_Decimal_o *v10; // x22
  System_Decimal_o *v11; // x1
  System_Decimal_o *v12; // x23
  long double v13; // q0
  System_Decimal_o *v14; // x8
  System_Decimal_o *v15; // x22
  const MethodInfo *v16; // x1
  System_Decimal_o *v17; // x23
  _BOOL8 v18; // x0
  const MethodInfo *v19; // x2
  long double v20; // q0
  System_Decimal_o *v21; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Decimal_StaticFields *static_fields; // x9
  System_Decimal_o *v24; // x25
  System_Decimal_o *ulomidLE; // x26
  System_Decimal_o *v26; // x27
  System_Decimal_o *v27; // x1
  System_Decimal_o *v28; // x28
  System_Decimal_o *v29; // x8
  System_Decimal_o *v30; // x0
  System_Decimal_o *v31; // x8
  System_Decimal_o *v32; // x25
  System_Decimal_c *v33; // x0
  System_Decimal_o *v34; // x8
  System_Decimal_o *v35; // x1
  long double v36; // q0
  System_Decimal_o *v37; // x22
  System_Decimal_o *v38; // x23
  Cordon_Domain_ProgressionState_o *progression; // x25
  float v40; // s0
  System_Decimal_o *v41; // x8
  System_Decimal_o *v42; // x0
  System_Decimal_o *v43; // x8
  System_Decimal_o *v44; // x22
  const MethodInfo *v45; // x1
  System_Decimal_o *v46; // x23
  _BOOL8 v47; // x0
  const MethodInfo *v48; // x2
  const MethodInfo *v49; // x2
  Cordon_Domain_WorldState_o *v50; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_niiExportDemand; // x8
  Cordon_Domain_MerchantEconomy_o *v53; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v54; // x25
  Cordon_Domain_GameWorld_o *v55; // x0
  int32_t v56; // w26
  const MethodInfo *v57; // x2
  long double v58; // q0
  Cordon_Domain_WorldState_o *v59; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int32_t *p_niiQuotaPercent; // x8
  Cordon_Domain_AdaptiveWorldState_o *v62; // x8
  int32_t v63; // w24
  long double v64; // q0
  int32_t v65; // w24
  long double v66; // q0
  int32_t v67; // w25
  int32_t v68; // w0
  int32_t v69; // w0
  long double v70; // q0
  System_Decimal_c *v71; // x8
  int32_t v72; // w25
  System_Decimal_o *v73; // x0
  System_Decimal_o *v74; // x25
  System_Decimal_o *v75; // x1
  System_Decimal_o *v76; // x26
  System_Decimal_o *v77; // x8
  System_Decimal_o *v78; // x0
  System_Decimal_o *v79; // x8
  System_Decimal_o *v80; // x0
  System_Decimal_o *v81; // x24
  System_Decimal_c *v82; // x0
  long double v83; // q0
  long double v84; // q0
  System_Decimal_o *v85; // x8
  long double v86; // q0
  System_Decimal_o *v87; // x22
  System_Decimal_o *v88; // x23
  int32_t v89; // w0
  long double v90; // q0
  System_Decimal_c *v91; // x8
  int32_t v92; // w20
  System_Decimal_o *v93; // x19
  System_Decimal_o *v94; // x1
  System_Decimal_o *v95; // x20
  System_Decimal_o *v96; // x8
  System_Decimal_o *v97; // x0
  System_Decimal_o *v98; // x1
  System_Decimal_o *v99; // x8
  System_Decimal_o *v100; // x19
  long double v101; // q0
  const MethodInfo *v102; // x1
  const MethodInfo *v103; // x20
  System_Decimal_o *v104; // x8
  System_Decimal_o *v105; // x0
  const MethodInfo *v106; // x1
  int32_t v107; // w0
  int32_t value; // [xsp+Ch] [xbp-A4h] BYREF
  System_Decimal_o d2; // [xsp+10h] [xbp-A0h] BYREF
  System_Decimal_o *v111; // [xsp+28h] [xbp-88h]
  System_Decimal_o v112; // [xsp+30h] [xbp-80h] BYREF
  __int64 v113; // [xsp+48h] [xbp-68h]

  v113 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = (System_Decimal_o *)(unsigned __int8)byte_2077123;
  if ( (byte_2077123 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    v9 = (System_Decimal_o *)((char *)&dword_0 + 1);
    byte_2077123 = (unsigned __int8)&dword_0 + 1;
  }
  value = 0;
  v10 = Cordon.Domain.GameWorld$$AdaptiveExportRate(v9, this, (const MethodInfo *)p);
  v12 = v11;
  v112.fields.flags = 0;
  v112.fields.hi = 0;
  v112.fields.lo = 0;
  v112.fields.mid = 0;
  System.Decimal$$.ctor(&v112, 100, nullptr);
  v14 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
  if ( (_DWORD)v14 == 0 )
    j_il2cpp_runtime_class_init(v13);
  v15 = System.Decimal$$op_Division(v14, v10, v12, *(const MethodInfo **)&v112.fields.flags);
  v17 = (System_Decimal_o *)v16;
  v18 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v16);
  if ( v18 && Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v18, p, v19) )
  {
    v21 = (System_Decimal_o *)System.Decimal_TypeInfo;
    if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v20);
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_66;
    static_fields = System.Decimal_TypeInfo->static_fields;
    ulomidLE = (System_Decimal_o *)static_fields->Zero.fields.ulomidLE;
    v24 = *(System_Decimal_o **)&static_fields->One.fields.flags;
    v26 = System.Decimal$$op_Implicit_27783260(
            (System_Decimal_o *)State,
            State->fields.niiExportPremiumPercent,
            nullptr);
    v28 = v27;
    v112.fields.flags = 0;
    v112.fields.hi = 0;
    v112.fields.lo = 0;
    v112.fields.mid = 0;
    System.Decimal$$.ctor(&v112, 100, nullptr);
    v30 = System.Decimal$$op_Division(v29, v26, v28, *(const MethodInfo **)&v112.fields.flags);
    v32 = System.Decimal$$op_Addition(v31, ulomidLE, v24, (const MethodInfo *)v30);
    v33 = System.Decimal_TypeInfo;
  }
  else
  {
    v33 = System.Decimal_TypeInfo;
    if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v20 = j_il2cpp_runtime_class_init(v20);
      v33 = System.Decimal_TypeInfo;
    }
    v32 = (System_Decimal_o *)v33->static_fields->Zero.fields.ulomidLE;
  }
  v34 = (System_Decimal_o *)*(&v33->_2.cctor_finished + 1);
  if ( (_DWORD)v34 == 0 )
    j_il2cpp_runtime_class_init(v20);
  v21 = System.Decimal$$op_Multiply(v34, v15, v17, (const MethodInfo *)v32);
  if ( p == nullptr )
    goto LABEL_66;
  v37 = v21;
  v38 = v35;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v36);
  v40 = Cordon.Domain.SkillRules$$Sell(progression, nullptr);
  v42 = System.Decimal$$op_Explicit(v41, v40, nullptr);
  v44 = System.Decimal$$op_Multiply(v43, v37, v38, (const MethodInfo *)v42);
  v46 = (System_Decimal_o *)v45;
  v47 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v45);
  if ( v47 )
  {
    v21 = (System_Decimal_o *)Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v47, p, v48);
    v50 = this->fields.State;
    if ( ((unsigned __int8)v21 & 1) != 0 )
    {
      if ( v50 == nullptr )
        goto LABEL_66;
      merchantEconomy = v50->fields.merchantEconomy;
      if ( merchantEconomy == nullptr )
        goto LABEL_66;
      p_niiExportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&merchantEconomy->fields.niiExportDemand;
    }
    else
    {
      if ( v50 == nullptr )
        goto LABEL_66;
      v53 = v50->fields.merchantEconomy;
      if ( v53 == nullptr )
        goto LABEL_66;
      p_niiExportDemand = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&v53->fields.exportDemand;
    }
    v54 = *p_niiExportDemand;
    v55 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactDemandCap(this, item, v49);
    v56 = (int)v55;
    v21 = (System_Decimal_o *)Cordon.Domain.GameWorld$$Scientist(v55, p, v57);
    v59 = this->fields.State;
    if ( ((unsigned __int8)v21 & 1) != 0 )
    {
      if ( v59 == nullptr )
        goto LABEL_66;
      adaptive = v59->fields.adaptive;
      if ( adaptive == nullptr )
        goto LABEL_66;
      p_niiQuotaPercent = &adaptive->fields.niiQuotaPercent;
    }
    else
    {
      if ( v59 == nullptr )
        goto LABEL_66;
      v62 = v59->fields.adaptive;
      if ( v62 == nullptr )
        goto LABEL_66;
      p_niiQuotaPercent = &v62->fields.mainlandQuotaPercent;
    }
    v63 = *p_niiQuotaPercent;
    if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v58);
    v21 = (System_Decimal_o *)Cordon.Domain.AdaptiveWorldRules$$DemandLimit(v56, v63, nullptr);
    if ( (int)v21 < 1 )
      goto LABEL_45;
    if ( item != nullptr && v54 != nullptr )
    {
      v65 = (int)v21;
      if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
             v54,
             (Il2CppObject *)item->fields.id,
             &value,
             (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
      {
        v112.fields.flags = 0;
        v112.fields.hi = 0;
        v112.fields.lo = 0;
        v112.fields.mid = 0;
        System.Decimal$$.ctor_27771644(&v112, 85, 0, 0, false, 2u, nullptr);
        d2.fields.ulomidLE = 0;
        v111 = nullptr;
        System.Decimal$$.ctor_27771644((System_Decimal_o *)&d2.fields.ulomidLE, 15, 0, 0, false, 2u, nullptr);
        v67 = value;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v66);
        v68 = System.Math$$Max_27420712(0, v67, nullptr);
        v69 = System.Math$$Min_27420944(v65, v68, nullptr);
        v71 = System.Decimal_TypeInfo;
        v72 = v69;
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v70);
        v73 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v71, v72, nullptr);
        v74 = System.Decimal$$op_Multiply(v111, (System_Decimal_o *)d2.fields.ulomidLE, v111, (const MethodInfo *)v73);
        v76 = v75;
        v78 = System.Decimal$$op_Implicit_27783260(v77, v65, nullptr);
        v80 = System.Decimal$$op_Division(v79, v74, v76, (const MethodInfo *)v78);
        v81 = System.Decimal$$op_Addition(
                *(System_Decimal_o **)&v112.fields.lo,
                *(System_Decimal_o **)&v112.fields.flags,
                *(System_Decimal_o **)&v112.fields.lo,
                (const MethodInfo *)v80);
LABEL_48:
        d2.fields.flags = 0;
        d2.fields.hi = 0;
        d2.fields.lo = 0;
        d2.fields.mid = 0;
        System.Decimal$$.ctor_27771644(&d2, 13, 0, 0, false, 1u, nullptr);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v83);
        v84 = *(long double *)&d2.fields.flags;
        d2.fields.ulomidLE = (uint64_t)v44;
        v111 = v46;
        *(_OWORD *)&v112.fields.flags = *(_OWORD *)&d2.fields.flags;
        if ( byte_207750F == 0 )
        {
          sub_CB6B1C(&System.Decimal_TypeInfo);
          byte_207750F = 1;
        }
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v84);
        v85 = System.Decimal$$Min(&v112, (System_Decimal_o *)&d2.fields.ulomidLE, nullptr);
        v87 = *(System_Decimal_o **)&v85->fields.flags;
        v88 = *(System_Decimal_o **)&v85->fields.lo;
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v86);
        v44 = System.Decimal$$op_Multiply(v85, v87, v88, (const MethodInfo *)v81);
        goto LABEL_57;
      }
LABEL_45:
      v82 = System.Decimal_TypeInfo;
      if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v64);
        v82 = System.Decimal_TypeInfo;
      }
      v81 = (System_Decimal_o *)v82->static_fields->Zero.fields.ulomidLE;
      goto LABEL_48;
    }
LABEL_66:
    sub_CB6D80(v21);
  }
LABEL_57:
  v89 = Cordon.Domain.GameWorld$$ArtifactMarketPercent(this, item, v48);
  v91 = System.Decimal_TypeInfo;
  v92 = v89;
  if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v90);
  v93 = System.Decimal$$op_Implicit_27783260((System_Decimal_o *)v91, v92 * reference, nullptr);
  v95 = v94;
  v112.fields.flags = 0;
  v112.fields.hi = 0;
  v112.fields.lo = 0;
  v112.fields.mid = 0;
  System.Decimal$$.ctor(&v112, 100, nullptr);
  v97 = System.Decimal$$op_Division(v96, v93, v95, *(const MethodInfo **)&v112.fields.flags);
  v100 = System.Decimal$$op_Multiply(v99, v97, v98, (const MethodInfo *)v44);
  v103 = v102;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v101 = j_il2cpp_runtime_class_init(v101);
  if ( byte_2077512 == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    byte_2077512 = 1;
  }
  v104 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
  if ( (_DWORD)v104 == 0 )
    j_il2cpp_runtime_class_init(v101);
  v105 = System.Decimal$$Floor(v104, v100, v103);
  v107 = System.Decimal$$op_Explicit_27783464(v105, v106);
  return System.Math$$Max_27420712(1, v107, nullptr);
}

