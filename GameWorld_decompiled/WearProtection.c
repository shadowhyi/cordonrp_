// Function: WearProtection
// Signature: private void WearProtection(Player p, Stack item, float exposure, float rate, bool anomaly = False) { }
// Resolved:  0x0102F9EC (via va)
// Source:    RVA 0x102F9EC, Offset 0x102B9EC, VA 0x102F9EC

void Cordon.Domain.GameWorld$$WearProtection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *item,
        float exposure,
        float rate,
        bool anomaly,
        const MethodInfo *method)
{
  float condition; // s14
  Il2CppObject *Items; // x0
  float v15; // s0
  Cordon_Domain_Catalog_o *Catalog; // x8
  float v17; // s10
  Il2CppObject *v18; // x0
  float v19; // s12
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x3
  long double v22; // q0
  float v23; // s13
  float v24; // s11
  float v25; // s8
  float v26; // s0
  Cordon_Domain_Catalog_o *v27; // x8
  __int64 *v28; // x8
  Cordon_Domain_Catalog_o *v29; // x8
  const MethodInfo *v30; // x2
  System_String_o *v31; // x20
  long double v32; // q0
  Cordon_Domain_ArmorUpgradeEffects_o src; // [xsp+8h] [xbp-178h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o dest; // [xsp+80h] [xbp-100h] BYREF

  if ( (byte_20773CA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_588);
    sub_CB6B1C(&StringLiteral_1581);
    byte_20773CA = 1;
  }
  memset(&dest, 0, sizeof(dest));
  if ( item != nullptr && exposure > 0.0 )
  {
    condition = item->fields.condition;
    if ( condition > 0.0 )
    {
      if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(COERCE_LONG_DOUBLE((unsigned __int128)0LL));
      v15 = Cordon.Domain.WorkshopRules$$ArmorWear(item, nullptr);
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Items = (Il2CppObject *)Catalog->fields.Items;
        if ( Items != nullptr )
        {
          v17 = v15;
          v18 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)Items,
                  (Il2CppObject *)item->fields.itemId,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          Cordon.Domain.ArmorUpgradeRules$$Read(
            &src,
            (Cordon_Domain_ItemDef_o *)v18,
            item->fields.armorUpgrades,
            nullptr);
          memcpy(&dest, &src, sizeof(dest));
          v19 = Cordon.Domain.ArmorUpgradeEffects$$Wear(&dest, anomaly, nullptr);
          v23 = Cordon.Domain.GameWorld$$SpecArmorWear(this, p, v20);
          v24 = 1.0;
          if ( anomaly )
            v24 = Cordon.Domain.GameWorld$$SpecScientificWear(this, p, item, v21);
          *(float *)&v22 = (float)((float)(exposure * rate) * v17) * v19;
          v25 = *(float *)&v22 * v23;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v22);
          v26 = System.Math$$Max_27420736(0.0, condition - (float)(v25 * v24), nullptr);
          item->fields.condition = v26;
          if ( condition <= 0.02f || v26 > 0.02f )
          {
            if ( condition <= 0.2f || v26 > 0.2f )
              return;
            v29 = this->fields.Catalog;
            if ( v29 != nullptr )
            {
              Items = (Il2CppObject *)v29->fields.Items;
              if ( Items != nullptr )
              {
                Items = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                          (System_Collections_Generic_Dictionary_object__object__o *)Items,
                          (Il2CppObject *)item->fields.itemId,
                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( Items != nullptr )
                {
                  v28 = &StringLiteral_1581;
                  goto LABEL_26;
                }
              }
            }
          }
          else
          {
            v27 = this->fields.Catalog;
            if ( v27 != nullptr )
            {
              Items = (Il2CppObject *)v27->fields.Items;
              if ( Items != nullptr )
              {
                Items = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                          (System_Collections_Generic_Dictionary_object__object__o *)Items,
                          (Il2CppObject *)item->fields.itemId,
                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                if ( Items != nullptr )
                {
                  v28 = &StringLiteral_588;
LABEL_26:
                  v31 = System.String$$Concat((System_String_o *)Items[1].monitor, (System_String_o *)*v28, nullptr);
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v32);
                  Cordon.Domain.GameWorld$$Log(p, v31, v30);
                  return;
                }
              }
            }
          }
        }
      }
      sub_CB6D80(Items);
    }
  }
}

