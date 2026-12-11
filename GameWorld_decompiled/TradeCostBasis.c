// Function: TradeCostBasis
// Signature: public int TradeCostBasis(Stack s, string faction) { }
// Resolved:  0x0106A588 (via va)
// Source:    RVA 0x106A588, Offset 0x1066588, VA 0x106A588

int32_t Cordon.Domain.GameWorld$$TradeCostBasis(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *faction,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  int32_t result; // w0
  long double v9; // q0
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_SciencePassport_o *sciencePassport; // x10
  int recordingFee; // w9
  Cordon_Domain_Catalog_o *v14; // x8
  Cordon_Domain_ItemDef_o *v15; // x22
  const MethodInfo *v16; // x2
  long double v17; // q0
  const MethodInfo *v18; // x3
  int32_t v19; // w0
  const MethodInfo *v20; // x1
  long double v21; // q0
  unsigned int v22; // w23
  int32_t v23; // w20
  const MethodInfo *v24; // x3
  int32_t v25; // w0
  const MethodInfo *v26; // x2
  unsigned int v27; // w21
  Cordon_Domain_ScienceRecord_array *v28; // x9
  int32_t v29; // w0
  const MethodInfo *v30; // x3
  long double v31; // q0
  int32_t v32; // w0
  const MethodInfo *v33; // x3
  System_Decimal_o *v34; // x8
  System_Decimal_o *v35; // x20
  System_Decimal_o *v36; // x1
  System_Decimal_o *v37; // x21
  System_Decimal_o *v38; // x8
  System_Decimal_o *v39; // x19
  long double v40; // q0
  __int64 v41; // x1
  __int64 v42; // x22
  const MethodInfo *v43; // x0
  System_Decimal_o *v44; // x8
  System_Decimal_o *v45; // x0
  __int64 v46; // x1
  long double v47; // q0
  System_Decimal_o *v48; // x0
  const MethodInfo *v49; // x1
  int32_t v50; // w0
  System_Decimal_o v51; // [xsp+8h] [xbp-58h] BYREF

  v51.fields.ulomidLE = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_20771F0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_7590);
    byte_20771F0 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)s) )
    return 0;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.Economy.TradeStockPolicy$$Eligible(
                                                                       this->fields.Catalog,
                                                                       s,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
    return 0;
  if ( s == nullptr )
    goto LABEL_55;
  result = s->fields.unitCost;
  if ( result < 0 )
  {
    Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                         s->fields.itemId,
                                                                         (System_String_o *)StringLiteral_7591,
                                                                         nullptr);
    if ( ((unsigned __int8)Items & 1) != 0 )
    {
      Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld_TypeInfo;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      scienceEntries = s->fields.scienceEntries;
      if ( scienceEntries == nullptr )
        goto LABEL_55;
      if ( scienceEntries->max_length != 0 || s->fields.sciencePassport != nullptr )
      {
        Catalog = this->fields.Catalog;
        if ( Catalog != nullptr )
        {
          Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
          if ( Items != nullptr )
          {
            Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                 Items,
                                                                                 (Il2CppObject *)StringLiteral_7590,
                                                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            if ( Items != nullptr )
            {
              sciencePassport = s->fields.sciencePassport;
              if ( sciencePassport != nullptr )
              {
                recordingFee = sciencePassport->fields.recordingFee;
                if ( recordingFee <= 0 )
                {
                  if ( sciencePassport->fields.experiment )
                    recordingFee = 150;
                  else
                    recordingFee = 60;
                }
                return recordingFee + LODWORD(Items[3].fields._entries);
              }
              v28 = s->fields.scienceEntries;
              if ( v28 != nullptr )
              {
                recordingFee = 20 * LODWORD(v28->max_length);
                return recordingFee + LODWORD(Items[3].fields._entries);
              }
            }
          }
        }
LABEL_55:
        sub_CB6D80(Items);
      }
    }
    v14 = this->fields.Catalog;
    if ( v14 == nullptr )
      goto LABEL_55;
    Items = (System_Collections_Generic_Dictionary_object__object__o *)v14->fields.Items;
    if ( Items == nullptr )
      goto LABEL_55;
    v15 = (Cordon_Domain_ItemDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       Items,
                                       (Il2CppObject *)s->fields.itemId,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                         faction,
                                                                         (System_String_o *)StringLiteral_10155,
                                                                         nullptr);
    if ( ((unsigned __int8)Items & 1) == 0 )
      goto LABEL_31;
    if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v17);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.FactionSupplyRules$$Limit(
                                                                         faction,
                                                                         v15,
                                                                         nullptr);
    if ( (int)Items >= 1 )
    {
      v19 = Cordon.Domain.GameWorld$$SpecialSupplyUnit(this, faction, v15, v18);
      if ( v19 > 0 )
      {
        v22 = v19;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
        v23 = v22 + (((10 * (unsigned __int64)v22 + 99) * (unsigned __int128)0x28F5C28F5C28F5DuLL) >> 64);
        goto LABEL_47;
      }
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v20) )
      {
        v29 = Cordon.Domain.GameWorld$$CommercialProcurementPrice(this, faction, v15, v30);
      }
      else
      {
        if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v31);
        v32 = Cordon.Domain.FactionSupplyRules$$Price(faction, v15, nullptr);
        v29 = Cordon.Domain.GameWorld$$AdaptiveProcurementPrice(this, v32, v15, v33);
      }
    }
    else
    {
LABEL_31:
      if ( v15 == nullptr )
        goto LABEL_55;
      if ( !Cordon.Domain.GameWorld$$ValidSupply(this, v15->fields.id, v16) )
        return 0;
      v25 = Cordon.Domain.GameWorld$$SpecialSupplyUnit(this, (System_String_o *)StringLiteral_10155, v15, v24);
      if ( v25 > 0 )
      {
        v27 = v25;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
        v23 = v27 + (((10 * (unsigned __int64)v27 + 99) * (unsigned __int128)0x28F5C28F5C28F5DuLL) >> 64);
LABEL_47:
        if ( v23 >= 1 )
        {
          v34 = (System_Decimal_o *)*(&System.Decimal_TypeInfo->_2.cctor_finished + 1);
          if ( (_DWORD)v34 == 0 )
            j_il2cpp_runtime_class_init(v21);
          v35 = System.Decimal$$op_Implicit_27783260(v34, v23, nullptr);
          v37 = v36;
          v51.fields.flags = 0;
          v51.fields.hi = 0;
          v51.fields.lo = 0;
          v51.fields.mid = 0;
          System.Decimal$$.ctor_27771644(&v51, 1, 0, 0, false, 1u, nullptr);
          v39 = System.Decimal$$op_Explicit(v38, s->fields.condition, nullptr);
          v42 = v41;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v40 = j_il2cpp_runtime_class_init(v40);
          v43 = (const MethodInfo *)sub_10D5574(
                                      *(_QWORD *)&v51.fields.flags,
                                      *(_QWORD *)&v51.fields.lo,
                                      v39,
                                      v42,
                                      0,
                                      v40);
          v45 = System.Decimal$$op_Multiply(v44, v35, v37, v43);
          v48 = (System_Decimal_o *)sub_10D56BC(v45, v46, 0, v47);
          v50 = System.Decimal$$op_Explicit_27783464(v48, v49);
          return System.Math$$Max_27420712(1, v50, nullptr);
        }
        return 0;
      }
      v29 = Cordon.Domain.GameWorld$$SupplyPrice(this, v15->fields.id, v26);
    }
    v23 = v29;
    goto LABEL_47;
  }
  return result;
}

