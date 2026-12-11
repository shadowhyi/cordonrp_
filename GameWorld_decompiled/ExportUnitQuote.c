// Function: ExportUnitQuote
// Signature: private int ExportUnitQuote(Player p, Stack s) { }
// Resolved:  0x0106A1AC (via va)
// Source:    RVA 0x106A1AC, Offset 0x10661AC, VA 0x106A1AC

int32_t Cordon.Domain.GameWorld$$ExportUnitQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  int32_t v7; // w22
  const MethodInfo *v8; // x1
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  const MethodInfo *v10; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t v12; // x0
  const MethodInfo *v13; // x3
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v16; // x0
  const MethodInfo *v17; // x4
  int32_t v18; // w22
  const MethodInfo *v19; // x1
  _BOOL8 v20; // x0
  const MethodInfo *v21; // x1
  const MethodInfo *v22; // x2
  System_Func_long__o *v23; // x8
  int64_t v24; // x0
  const MethodInfo *v25; // x3
  const MethodInfo *v26; // x3
  int32_t v27; // w23
  long double v28; // q0
  System_Decimal_o *v29; // x8
  System_Decimal_o *v30; // x23
  System_Decimal_o *v31; // x1
  System_Decimal_o *v32; // x24
  System_Decimal_o *v33; // x8
  System_Decimal_o *v34; // x23
  long double v35; // q0
  const MethodInfo *v36; // x1
  const MethodInfo *v37; // x24
  System_Decimal_o *v38; // x8
  System_Decimal_o *v39; // x0
  long double v40; // q0
  __int64 v41; // x1
  System_Decimal_o *v42; // x0
  int32_t v43; // w0
  const MethodInfo *v44; // x3
  int32_t v45; // w19
  long double v46; // q0
  const MethodInfo *v48[2]; // [xsp+0h] [xbp-A0h] BYREF
  System_Decimal_o d2; // [xsp+10h] [xbp-90h] BYREF
  __int64 v50; // [xsp+28h] [xbp-78h]
  System_Decimal_o d1; // [xsp+30h] [xbp-70h] BYREF
  __int64 v52; // [xsp+48h] [xbp-58h]

  v52 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_2077124 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077124 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$ReferencePrice(this, s, (const MethodInfo *)s);
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                        this,
                                                                        v8);
  if ( ((unsigned __int8)Items & 1) != 0 )
  {
    Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$Scientist(
                                                                          (Cordon_Domain_GameWorld_o *)Items,
                                                                          p,
                                                                          v10);
    if ( ((unsigned __int8)Items & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_37;
      v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$CurrentScienceMap(
                                                                            this,
                                                                            s,
                                                                            v12,
                                                                            v13);
      if ( ((unsigned __int8)Items & 1) != 0 )
      {
        if ( s == nullptr )
          goto LABEL_37;
        scienceEntries = s->fields.scienceEntries;
        if ( scienceEntries == nullptr )
          goto LABEL_37;
        v7 += 40 * LODWORD(scienceEntries->max_length);
      }
    }
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_37;
  if ( s == nullptr )
    goto LABEL_37;
  Items = Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_37;
  v16 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)Items,
          (Il2CppObject *)s->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v18 = Cordon.Domain.GameWorld$$ExportQuote(this, p, v7, (Cordon_Domain_ItemDef_o *)v16, v17);
  v20 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v19);
  if ( v20 )
  {
    Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$Scientist(
                                                                          (Cordon_Domain_GameWorld_o *)v20,
                                                                          p,
                                                                          v22);
    if ( ((unsigned __int8)Items & 1) != 0 )
    {
      v23 = this->fields.merchantClock;
      if ( v23 == nullptr )
        goto LABEL_37;
      v24 = ((__int64 (__fastcall *)(intptr_t, intptr_t))v23->fields.invoke_impl)(
              v23->fields.method_code,
              v23->fields.method);
      Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$CurrentScienceMap(
                                                                            this,
                                                                            s,
                                                                            v24,
                                                                            v25);
      if ( ((unsigned __int8)Items & 1) != 0 )
      {
        if ( p == nullptr )
          goto LABEL_37;
        v27 = Cordon.Domain.GameWorld$$TradeCostBasis(this, s, p->fields.faction, v26);
        d2.fields.flags = 0;
        d2.fields.hi = 0;
        d2.fields.lo = 0;
        d2.fields.mid = 0;
        System.Decimal$$.ctor(&d2, 1000000, nullptr);
        v29 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
        if ( (_DWORD)v29 == 0 )
          j_il2cpp_runtime_class_init(v28);
        v30 = System.Decimal$$op_Implicit_27783260(v29, v27, nullptr);
        v32 = v31;
        v48[0] = nullptr;
        v48[1] = nullptr;
        System.Decimal$$.ctor_27771644((System_Decimal_o *)v48, 110, 0, 0, false, 2u, nullptr);
        v34 = System.Decimal$$op_Multiply(v33, v30, v32, v48[0]);
        v37 = v36;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
        if ( byte_2077513 == 0 )
        {
          sub_CB6B1C(&System.Decimal_TypeInfo);
          byte_2077513 = 1;
        }
        v38 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
        if ( (_DWORD)v38 == 0 )
          j_il2cpp_runtime_class_init(v35);
        v39 = System.Decimal$$Ceiling(v38, v34, v37);
        v40 = *(long double *)&d2.fields.flags;
        d2.fields.ulomidLE = (uint64_t)v39;
        v50 = v41;
        *(_OWORD *)&d1.fields.flags = *(_OWORD *)&d2.fields.flags;
        if ( byte_207750F == 0 )
        {
          sub_CB6B1C(&System.Decimal_TypeInfo);
          byte_207750F = 1;
        }
        if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v40);
        v42 = System.Decimal$$Min(&d1, (System_Decimal_o *)&d2.fields.ulomidLE, nullptr);
        v43 = System.Decimal$$op_Explicit_27783464(
                *(System_Decimal_o **)&v42->fields.flags,
                *(const MethodInfo **)&v42->fields.lo);
        v18 = System.Math$$Max_27420712(v18, v43, nullptr);
      }
    }
  }
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                        this,
                                                                        v21);
  if ( ((unsigned __int8)Items & 1) == 0 )
    return v18;
  if ( p == nullptr )
LABEL_37:
    sub_CB6D80(Items);
  v45 = Cordon.Domain.GameWorld$$CommercialSaleCeiling(this, s, p->fields.faction, v44);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v46);
  return System.Math$$Min_27420944(v18, v45, nullptr);
}

