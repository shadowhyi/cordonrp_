// Function: WearWeapon
// Signature: private void WearWeapon(Player p, Stack gun, int rounds) { }
// Resolved:  0x00FAE248 (via va)
// Source:    RVA 0xFAE248, Offset 0xFAA248, VA 0xFAE248

void Cordon.Domain.GameWorld$$WearWeapon(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *gun,
        int32_t rounds,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  float condition; // s10
  Il2CppObject *v11; // x0
  Cordon_Domain_Catalog_o *v12; // x8
  float v13; // s11
  Il2CppObject *v14; // x0
  float v15; // s8
  const MethodInfo *v16; // x2
  long double v17; // q0
  float v18; // s9
  float v19; // s0
  Cordon_Domain_Catalog_o *v20; // x8
  __int64 *v21; // x8
  Cordon_Domain_Catalog_o *v22; // x8
  const MethodInfo *v23; // x2
  System_String_o *v24; // x20
  long double v25; // q0

  v8 = this;
  if ( (byte_20773CB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_588);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1581);
    byte_20773CB = 1;
  }
  if ( gun == nullptr )
    goto LABEL_29;
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_29;
  condition = gun->fields.condition;
  v11 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)gun->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GaussGameplayRules$$IsGauss((Cordon_Domain_ItemDef_o *)v11, nullptr);
  v12 = v8->fields.Catalog;
  v13 = ((unsigned __int8)this & 1) != 0 ? 0.0012f : 0.0015f;
  if ( v12 == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)v12->fields.Items;
  if ( this == nullptr )
    goto LABEL_29;
  v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)gun->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v15 = Cordon.Domain.WeaponUpgrades$$Wear((Cordon_Domain_ItemDef_o *)v14, gun, nullptr);
  *(float *)&v17 = Cordon.Domain.GameWorld$$SpecWeaponWear(v8, p, v16);
  v18 = *(float *)&v17;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  v19 = System.Math$$Max_27420736(0.0, condition - (float)((float)((float)(v13 * (float)rounds) * v15) * v18), nullptr);
  gun->fields.condition = v19;
  if ( condition <= 0.02f || v19 > 0.02f )
  {
    if ( condition <= 0.2f || v19 > 0.2f )
      return;
    v22 = v8->fields.Catalog;
    if ( v22 != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)v22->fields.Items;
      if ( this != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)gun->fields.itemId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        if ( this != nullptr )
        {
          v21 = &StringLiteral_1581;
          goto LABEL_25;
        }
      }
    }
LABEL_29:
    sub_CB6D80(this);
  }
  v20 = v8->fields.Catalog;
  if ( v20 == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)v20->fields.Items;
  if ( this == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)gun->fields.itemId,
                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( this == nullptr )
    goto LABEL_29;
  v21 = &StringLiteral_588;
LABEL_25:
  v24 = System.String$$Concat((System_String_o *)this->fields.combatFrames, (System_String_o *)*v21, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v25);
  Cordon.Domain.GameWorld$$Log(p, v24, v23);
}

