// Function: WorkshopQuote
// Signature: private bool WorkshopQuote(Player tech, Stack item, string branch, out int level, out int parts, out int seconds, bool existing = False) { }
// Resolved:  0x0108FEB4 (via va)
// Source:    RVA 0x108FEB4, Offset 0x108BEB4, VA 0x108FEB4

bool Cordon.Domain.GameWorld$$WorkshopQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Stack_o *item,
        System_String_o *branch,
        int32_t *level,
        int32_t *parts,
        int32_t *seconds,
        bool existing,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v16; // x23
  const MethodInfo *v17; // x2
  bool v18; // w8
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  const MethodInfo *v20; // x2
  bool v21; // w8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v23; // x26
  const MethodInfo *v24; // x2
  int32_t v25; // w28
  bool v26; // w0
  long double v27; // q0
  float condition; // s8
  int32_t v29; // w25
  float v30; // s0
  unsigned int v31; // w9
  int32_t v32; // w1
  Cordon_Domain_ItemDef_o *v33; // x2
  const MethodInfo *v34; // x6
  const MethodInfo *v35; // x1
  System_String_array *armorUpgrades; // x27
  bool v37; // w0
  System_String_o *v38; // x0
  Cordon_Domain_ArmorUpgradeNodeDef_o *v39; // x27
  System_String_o *v40; // x0
  long double v41; // q0
  int32_t tier; // w25
  const MethodInfo *v43; // x1
  long double v44; // q0
  bool v45; // w0
  System_String_array *v46; // x0
  System_String_array *v47; // x0
  long double v48; // q0
  int32_t v49; // w27
  long double v50; // q0
  int32_t v51; // w27

  v16 = this;
  if ( (byte_207725B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9392);
    byte_207725B = 1;
  }
  *seconds = 0;
  *parts = 0;
  *level = 0;
  v18 = Cordon.Domain.GameWorld$$FactionTechnician(this, tech, (const MethodInfo *)item);
  LOBYTE(Items) = 0;
  if ( v18 )
  {
    if ( !Cordon.Domain.GameWorld$$Present(v16, tech, v17) )
      goto LABEL_42;
    v21 = Cordon.Domain.GameWorld$$WorkshopStation(v16, tech, v20);
    Items = nullptr;
    if ( item != nullptr && v21 )
    {
      if ( tech != nullptr )
      {
        Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.String$$op_Inequality(
                                                                              tech->fields.reloadWeapon,
                                                                              (System_String_o *)StringLiteral_1,
                                                                              nullptr);
        if ( ((unsigned __int8)Items & 1) != 0 || tech->fields.chargeStartedAt > -99.0 )
          goto LABEL_42;
        Catalog = v16->fields.Catalog;
        if ( Catalog != nullptr )
        {
          Items = Catalog->fields.Items;
          if ( Items != nullptr )
          {
            v23 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)Items,
                    (Il2CppObject *)item->fields.itemId,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            v25 = Cordon.Domain.GameWorld$$WorkshopTier((Cordon_Domain_GameWorld_o *)v23, tech, v24);
            v26 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_9392, nullptr);
            condition = item->fields.condition;
            if ( v26 )
            {
              LODWORD(v27) = 1065336439;
              if ( condition < 0.999f )
              {
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v27);
                v29 = 1;
                v30 = (float)(1.0 - condition) * 3.0;
                v31 = vcvtps_s32_f32(v30);
                if ( ceilf(v30) == INFINITY )
                  v32 = 0x80000000;
                else
                  v32 = v31;
                *parts = System.Math$$Max_27420712(1, v32, nullptr);
LABEL_20:
                *seconds = Cordon.Domain.GameWorld$$WorkshopSeconds(v16, tech, v33, item, branch, v29, v34);
                LOBYTE(Items) = 1;
                return (char)Items;
              }
LABEL_42:
              LOBYTE(Items) = 0;
              return (char)Items;
            }
            if ( condition < 0.6f )
              goto LABEL_42;
            if ( !Cordon.Domain.ArmorUpgradeRules$$OriginalBranch(branch, nullptr) )
            {
              if ( !Cordon.Domain.ArmorBeltUpgradeRules$$HasOriginal(item->fields.armorUpgrades, nullptr) )
              {
                if ( existing
                  || (v45 = Cordon.Domain.GameWorld$$get_TieredEcology(v16, v43),
                      v46 = Cordon.Domain.ArmorUpgradeRules$$Branches(
                              (Cordon_Domain_ItemDef_o *)v23,
                              item,
                              v45,
                              nullptr),
                      System.Linq.Enumerable$$Contains<object>(
                        (System_Collections_Generic_IEnumerable_TSource__o *)v46,
                        (Il2CppObject *)branch,
                        (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>())) )
                {
                  if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v44);
                  v47 = Cordon.Domain.WorkshopRules$$Branches((Cordon_Domain_ItemDef_o *)v23, nullptr);
                  if ( System.Linq.Enumerable$$Contains<object>(
                         (System_Collections_Generic_IEnumerable_TSource__o *)v47,
                         (Il2CppObject *)branch,
                         (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
                  {
                    if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v48);
                    v49 = Cordon.Domain.WorkshopRules$$Level(item, branch, nullptr);
                    *level = v49;
                    if ( v49 < Cordon.Domain.WorkshopRules$$Cap(v25, branch, nullptr) )
                    {
                      v51 = *level;
                      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v50);
                      *parts = Cordon.Domain.WorkshopRules$$Parts((Cordon_Domain_ItemDef_o *)v23, v51 + 1, nullptr);
                      v29 = *level + 1;
                      goto LABEL_20;
                    }
                  }
                }
              }
              goto LABEL_42;
            }
            if ( !Cordon.Domain.GameWorld$$get_TieredEcology(v16, v35) )
              goto LABEL_42;
            armorUpgrades = item->fields.armorUpgrades;
            v37 = Cordon.Domain.ArmorUpgradeRules$$Legacy(item, nullptr);
            v38 = Cordon.Domain.ArmorUpgradeRules$$Reason(
                    (Cordon_Domain_ItemDef_o *)v23,
                    armorUpgrades,
                    branch,
                    v25,
                    v37,
                    true,
                    nullptr);
            if ( System.String$$op_Inequality(v38, (System_String_o *)StringLiteral_1, nullptr) )
              goto LABEL_42;
            v39 = Cordon.Domain.ArmorUpgradeRules$$Node((Cordon_Domain_ItemDef_o *)v23, branch, nullptr);
            v40 = Cordon.Domain.WeaponTreeProfiles$$InstallReason((Cordon_Domain_ItemDef_o *)v23, item, branch, nullptr);
            Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.String$$op_Inequality(
                                                                                  v40,
                                                                                  (System_String_o *)StringLiteral_1,
                                                                                  nullptr);
            if ( ((unsigned __int8)Items & 1) != 0 )
              goto LABEL_42;
            *level = 0;
            if ( v39 != nullptr )
            {
              tier = v39->fields.tier;
              if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v41);
              *parts = Cordon.Domain.WorkshopRules$$Parts((Cordon_Domain_ItemDef_o *)v23, tier, nullptr);
              v29 = v39->fields.tier;
              goto LABEL_20;
            }
          }
        }
      }
      sub_CB6D80(Items);
    }
  }
  return (char)Items;
}

