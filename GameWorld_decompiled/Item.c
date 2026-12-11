// Function: Item
// Signature: private ItemView Item(Stack stack, Player p) { }
// Resolved:  0x0106CE40 (via va)
// Source:    RVA 0x106CE40, Offset 0x1068E40, VA 0x106CE40

Cordon_Domain_ItemView_o *Cordon.Domain.GameWorld$$Item(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *stack,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_ItemDef_o *v8; // x21
  __int64 v9; // x20
  long double v10; // q0
  System_String_o *faction; // x24
  System_String_o *factionPost; // x25
  System_String_o *instanceId; // x1
  System_String_o *id; // x1
  System_String_array *flashEntries; // x8
  il2cpp_array_size_t max_length; // x9
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  Cordon_Domain_SciencePassport_o *sciencePassport; // x9
  System_String_o *contractId; // x1
  il2cpp_array_size_t v20; // x8
  __int64 *v21; // x8
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x3
  System_String_o *v24; // x1
  System_String_o *kind; // x1
  System_String_o *slot; // x1
  System_String_o *effect; // x1
  System_String_o *v28; // x0
  System_String_o *v29; // x1
  const MethodInfo *v30; // x2
  int32_t v31; // w0
  int32_t loaded; // w8
  int32_t v33; // w0
  int32_t artifactSelection; // w8
  System_String_o *itemId; // x1
  const MethodInfo *v36; // x2
  int32_t v37; // w0
  float condition; // s0
  System_String_array *armorUpgrades; // x1
  float v40; // s0
  int32_t count; // w26
  Cordon_Domain_Bag_o *bag; // x24
  float v43; // s8
  int v44; // w25
  float v45; // s0
  System_String_o *v46; // x1
  bool IsProtectedEquipment; // w0
  System_String_o *v48; // x8
  System_String_o *pistolWeapon; // x1
  System_String_o *v50; // x0
  System_String_o *weapon; // x1
  bool v52; // w8
  System_String_array *artifactBelt; // x0
  System_String_o *v54; // x1
  const MethodInfo *v55; // x2
  const MethodInfo *v56; // x3
  int32_t v57; // w0
  float v58; // s0
  const MethodInfo *v59; // x3
  System_String_array *v60; // x1
  long double v61; // q0
  _QWORD *v62; // x22
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v65; // x0
  System_String_o *scopeAddon; // x1
  System_String_o *silencerAddon; // x1
  System_String_o *launcherAddon; // x1
  System_String_o *v69; // x0

  v6 = this;
  if ( (byte_20773E8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.ItemView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ScienceEquipmentRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8719);
    sub_CB6B1C(&StringLiteral_11042);
    sub_CB6B1C(&StringLiteral_13322);
    sub_CB6B1C(&StringLiteral_6685);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8897);
    byte_20773E8 = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_41;
  if ( stack == nullptr )
    goto LABEL_41;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_41;
  v8 = (Cordon_Domain_ItemDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                    (System_Collections_Generic_Dictionary_object__object__o *)this,
                                    (Il2CppObject *)stack->fields.itemId,
                                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  v9 = sub_CB6D70(Cordon.Domain.ItemView_TypeInfo);
  Cordon.Domain.ItemView$$.ctor((Cordon_Domain_ItemView_o *)v9, nullptr);
  if ( p == nullptr )
    goto LABEL_41;
  faction = p->fields.faction;
  factionPost = p->fields.factionPost;
  if ( *(&Cordon.Domain.ScienceEquipmentRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ScienceEquipmentRules$$Restriction(
                                        faction,
                                        factionPost,
                                        v8,
                                        nullptr);
  if ( v9 == 0 )
    goto LABEL_41;
  *(_QWORD *)(v9 + 104) = this;
  sub_CB6AC8(v9 + 104, this);
  instanceId = stack->fields.instanceId;
  *(_QWORD *)(v9 + 16) = instanceId;
  sub_CB6AC8(v9 + 16, instanceId);
  if ( v8 == nullptr
    || (id = v8->fields.id,
        *(_QWORD *)(v9 + 24) = id,
        sub_CB6AC8(v9 + 24, id),
        (flashEntries = stack->fields.flashEntries) == nullptr)
    || (max_length = flashEntries->max_length,
        scienceEntries = stack->fields.scienceEntries,
        *(_DWORD *)(v9 + 124) = max_length,
        scienceEntries == nullptr) )
  {
LABEL_41:
    sub_CB6D80(this);
  }
  sciencePassport = stack->fields.sciencePassport;
  contractId = stack->fields.contractId;
  v20 = scienceEntries->max_length;
  *(_QWORD *)(v9 + 208) = contractId;
  *(_DWORD *)(v9 + 128) = v20;
  *(_BYTE *)(v9 + 132) = sciencePassport != nullptr;
  sub_CB6AC8(v9 + 208, contractId);
  if ( System.String$$op_Equality(v8->fields.id, (System_String_o *)StringLiteral_8719, nullptr) )
  {
    v21 = &StringLiteral_13322;
LABEL_17:
    v24 = (System_String_o *)*v21;
    goto LABEL_19;
  }
  v22 = System.String$$op_Equality(v8->fields.id, (System_String_o *)StringLiteral_8897, nullptr);
  if ( v22 )
  {
    v21 = &StringLiteral_11042;
    goto LABEL_17;
  }
  v24 = Cordon.Domain.GameWorld$$ScienceSaleName((Cordon_Domain_GameWorld_o *)v22, stack, v8->fields.name, v23);
LABEL_19:
  *(_QWORD *)(v9 + 32) = v24;
  sub_CB6AC8(v9 + 32, v24);
  kind = v8->fields.kind;
  *(_QWORD *)(v9 + 40) = kind;
  sub_CB6AC8(v9 + 40, kind);
  slot = v8->fields.slot;
  *(_QWORD *)(v9 + 48) = slot;
  sub_CB6AC8(v9 + 48, slot);
  effect = v8->fields.effect;
  *(_QWORD *)(v9 + 56) = effect;
  sub_CB6AC8(v9 + 56, effect);
  v28 = v8->fields.kind;
  v29 = (System_String_o *)StringLiteral_6685;
  *(_DWORD *)(v9 + 64) = stack->fields.count;
  if ( System.String$$op_Equality(v28, v29, nullptr) )
    v31 = Cordon.Domain.AmmoPackRules$$Size(v8, nullptr);
  else
    v31 = 0;
  loaded = stack->fields.loaded;
  *(_DWORD *)(v9 + 92) = v31;
  *(_DWORD *)(v9 + 68) = loaded;
  v33 = Cordon.Domain.GameWorld$$ArtifactCharges(v6, stack, v30);
  artifactSelection = stack->fields.artifactSelection;
  itemId = stack->fields.itemId;
  *(_DWORD *)(v9 + 196) = v33;
  *(_DWORD *)(v9 + 204) = artifactSelection;
  *(_DWORD *)(v9 + 200) = Cordon.Domain.GameWorld$$MaxArtifactCharges(v6, itemId, v36);
  v37 = Cordon.Domain.WeaponTreeProfiles$$Capacity(v8, stack, nullptr);
  condition = stack->fields.condition;
  armorUpgrades = stack->fields.armorUpgrades;
  *(_DWORD *)(v9 + 72) = v37;
  *(float *)(v9 + 216) = condition;
  v40 = Cordon.Domain.ArmorUpgradeRules$$Weight(v8, armorUpgrades, nullptr);
  count = stack->fields.count;
  bag = p->fields.bag;
  v43 = v40;
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(stack->fields.contractId, nullptr);
  if ( bag == nullptr )
    goto LABEL_41;
  v44 = 1;
  v45 = Cordon.Domain.Bag$$WeightFactor(bag, v8, ((unsigned __int8)this & 1) == 0, nullptr);
  v46 = stack->fields.instanceId;
  *(float *)(v9 + 220) = (float)(v43 * (float)count) * v45;
  IsProtectedEquipment = Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, v46, nullptr);
  v48 = stack->fields.instanceId;
  pistolWeapon = p->fields.pistolWeapon;
  *(_BYTE *)(v9 + 264) = IsProtectedEquipment;
  if ( !System.String$$op_Equality(v48, pistolWeapon, nullptr) )
  {
    if ( System.String$$op_Equality(stack->fields.instanceId, p->fields.primaryWeapon, nullptr) )
      v44 = 2;
    else
      v44 = 0;
  }
  v50 = stack->fields.instanceId;
  weapon = p->fields.weapon;
  *(_DWORD *)(v9 + 188) = v44;
  v52 = System.String$$op_Equality(v50, weapon, nullptr) && !p->fields.weaponHolstered;
  artifactBelt = p->fields.artifactBelt;
  v54 = stack->fields.instanceId;
  *(_BYTE *)(v9 + 192) = v52;
  *(_DWORD *)(v9 + 184) = Cordon.Domain.EquipmentRules$$Index(artifactBelt, v54, nullptr);
  *(_DWORD *)(v9 + 88) = Cordon.Domain.GameWorld$$ReferencePrice(v6, stack, v55);
  v57 = Cordon.Domain.GameWorld$$SellPrice(v6, p, stack, v56);
  v58 = stack->fields.condition;
  *(_DWORD *)(v9 + 80) = v57;
  *(_DWORD *)(v9 + 84) = Cordon.Domain.GameWorld$$RepairPrice(v6, p, v8, v58, v59);
  v60 = stack->fields.armorUpgrades;
  v61 = *(long double *)&stack->fields.accuracyUpgrade;
  *(_BYTE *)(v9 + 265) = v8->fields.bound;
  *(long double *)(v9 + 224) = v61;
  *(_QWORD *)&v61 = *(_QWORD *)&stack->fields.ballisticUpgrade;
  *(_QWORD *)(v9 + 240) = *(_QWORD *)&v61;
  *(_DWORD *)(v9 + 248) = stack->fields.anomalyUpgrade;
  if ( v60 == nullptr )
  {
    v62 = Method$System.Array.Empty<string>();
    v63 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
    if ( v63 == 0 )
    {
      sub_CEE064(Method$System.Array.Empty<string>());
      v63 = v62[7];
    }
    v64 = *(_QWORD *)(v63 + 16);
    if ( (*(_WORD *)(v64 + 309) & 1) == 0 )
      v64 = sub_CEE008(v61);
    if ( *(_DWORD *)(v64 + 228) == 0 )
      *(__n128 *)&v61 = j_il2cpp_runtime_class_init(v61);
    v65 = *(_QWORD *)(v62[7] + 16LL);
    if ( (*(_WORD *)(v65 + 309) & 1) == 0 )
      v65 = sub_CEE008(v61);
    v60 = **(System_String_array ***)(v65 + 184);
  }
  *(_QWORD *)(v9 + 256) = v60;
  sub_CB6AC8(v9 + 256, v60);
  scopeAddon = stack->fields.scopeAddon;
  *(_QWORD *)(v9 + 272) = scopeAddon;
  sub_CB6AC8(v9 + 272, scopeAddon);
  silencerAddon = stack->fields.silencerAddon;
  *(_QWORD *)(v9 + 280) = silencerAddon;
  sub_CB6AC8(v9 + 280, silencerAddon);
  launcherAddon = stack->fields.launcherAddon;
  *(_QWORD *)(v9 + 288) = launcherAddon;
  sub_CB6AC8(v9 + 288, launcherAddon);
  v69 = Cordon.Domain.AmmoRules$$Selected_17655944(v8, stack, nullptr);
  *(_QWORD *)(v9 + 296) = v69;
  sub_CB6AC8(v9 + 296, v69);
  return (Cordon_Domain_ItemView_o *)v9;
}

