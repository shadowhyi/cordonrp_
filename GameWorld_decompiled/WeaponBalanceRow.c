// Function: WeaponBalanceRow
// Signature: private AdminWeaponDamage WeaponBalanceRow(ItemDef d, ItemDef ammo) { }
// Resolved:  0x010B7784 (via va)
// Source:    RVA 0x10B7784, Offset 0x10B3784, VA 0x10B7784

Cordon_Domain_AdminWeaponDamage_o *Cordon.Domain.GameWorld$$WeaponBalanceRow(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_ItemDef_o *ammo,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x22
  Cordon_Domain_ItemDef_o *v8; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t pellets; // w22
  int32_t v11; // w0
  int32_t v12; // w22
  __int64 v13; // x23
  System_String_o *id; // x1
  System_String_o *name; // x1
  System_String_o *weaponClass; // x1
  System_String_o *v17; // x1
  System_String_o *v18; // x8
  __int64 v19; // x1
  __int64 v20; // x1
  float v21; // s0
  System_String_o *v22; // x1
  float v23; // s0
  System_String_o *v24; // x1
  float v25; // s0
  float range; // s1
  System_String_o *v27; // x1
  System_String_o *v28; // x0
  Il2CppObject *value; // [xsp+8h] [xbp-58h] BYREF

  v7 = this;
  if ( (byte_20773F3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminWeaponDamage_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8577);
    sub_CB6B1C(&StringLiteral_8083);
    sub_CB6B1C(&StringLiteral_7022);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20773F3 = 1;
  }
  v8 = d;
  value = nullptr;
  if ( ammo != nullptr )
  {
    Catalog = v7->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_24;
    if ( d == nullptr )
      goto LABEL_24;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this == nullptr )
      goto LABEL_24;
    v8 = d;
    if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)d->fields.ammoId,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
      goto LABEL_10;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.AmmoRules$$ShotProfile(
                                          d,
                                          ammo,
                                          (Cordon_Domain_ItemDef_o *)value,
                                          nullptr);
    v8 = (Cordon_Domain_ItemDef_o *)this;
  }
  if ( v8 == nullptr )
    goto LABEL_24;
LABEL_10:
  pellets = v8->fields.pellets;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v11 = System.Math$$Min_27420944(16, pellets, nullptr);
  v12 = System.Math$$Max_27420712(1, v11, nullptr);
  v13 = sub_CB6D70(Cordon.Domain.AdminWeaponDamage_TypeInfo);
  Cordon.Domain.AdminWeaponDamage$$.ctor((Cordon_Domain_AdminWeaponDamage_o *)v13, nullptr);
  if ( d == nullptr || v13 == 0 )
LABEL_24:
    sub_CB6D80(this);
  id = d->fields.id;
  *(_QWORD *)(v13 + 16) = id;
  sub_CB6AC8(v13 + 16, id);
  name = d->fields.name;
  *(_QWORD *)(v13 + 24) = name;
  sub_CB6AC8(v13 + 24, name);
  weaponClass = d->fields.weaponClass;
  *(_QWORD *)(v13 + 32) = weaponClass;
  sub_CB6AC8(v13 + 32, weaponClass);
  if ( ammo != nullptr )
  {
    if ( ammo->fields.id != nullptr )
      v17 = ammo->fields.id;
    else
      v17 = (System_String_o *)StringLiteral_1;
    *(_QWORD *)(v13 + 40) = v17;
    sub_CB6AC8(v13 + 40, v17);
    v18 = ammo->fields.name;
  }
  else
  {
    v19 = StringLiteral_1;
    *(_QWORD *)(v13 + 40) = StringLiteral_1;
    sub_CB6AC8(v13 + 40, v19);
    v18 = nullptr;
  }
  if ( v18 != nullptr )
    v20 = (__int64)v18;
  else
    v20 = StringLiteral_1;
  *(_QWORD *)(v13 + 48) = v20;
  sub_CB6AC8(v13 + 48, v20);
  v21 = Cordon.Domain.CombatDamageRules$$PerPellet(v8, 0.0, (System_String_o *)StringLiteral_7022, 1.0, false, nullptr);
  v22 = (System_String_o *)StringLiteral_8083;
  *(float *)(v13 + 56) = v21 * (float)v12;
  v23 = Cordon.Domain.CombatDamageRules$$PerPellet(v8, 0.0, v22, 1.0, false, nullptr);
  v24 = (System_String_o *)StringLiteral_8577;
  *(float *)(v13 + 60) = v23 * (float)v12;
  v25 = Cordon.Domain.CombatDamageRules$$PerPellet(v8, 0.0, v24, 1.0, false, nullptr);
  range = v8->fields.range;
  v27 = (System_String_o *)StringLiteral_1;
  *(float *)(v13 + 64) = v25 * (float)v12;
  *(float *)(v13 + 68) = range;
  v28 = Cordon.Domain.WeaponRules$$Mode(v8, v27, nullptr);
  *(float *)(v13 + 72) = Cordon.Domain.WeaponRules$$Interval(v8, v28, nullptr);
  *(_DWORD *)(v13 + 76) = v12;
  return (Cordon_Domain_AdminWeaponDamage_o *)v13;
}

