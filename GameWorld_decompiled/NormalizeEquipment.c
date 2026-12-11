// Function: NormalizeEquipment
// Signature: private void NormalizeEquipment(Player p) { }
// Resolved:  0x00FBF0A4 (via va)
// Source:    RVA 0xFBF0A4, Offset 0xFBB0A4, VA 0xFBF0A4

void Cordon.Domain.GameWorld$$NormalizeEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1580_0_o *v5; // x20
  Cordon_Domain_Player_o *IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x21
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  Cordon_Domain_ItemDef_o *slot; // x0
  __int64 v11; // x1
  Cordon_Domain_ItemDef_o *v12; // x0
  Cordon_Domain_ItemDef_o *v13; // x0
  __int64 v14; // x1
  Cordon_Domain_ItemDef_o *v15; // x0
  const MethodInfo *v16; // x2
  Cordon_Domain_Player_o *v17; // x1
  __int64 v18; // x8
  Cordon_Domain_Player_o *v19; // x22
  System_String_array *artifactBelt; // x23
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v22; // x22
  const MethodInfo *v23; // x2
  Cordon_Domain_Player_o *v24; // x1
  System_String_array **p_artifactBelt; // x21
  System_String_array *v26; // x22
  int32_t v27; // w23
  System_Func_string__bool__o *v28; // x24
  System_String_array *v29; // x0
  const MethodInfo *v30; // x2

  if ( (byte_20773AA & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1580_0.<NormalizeEquipment>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1580_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8127);
    byte_20773AA = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1580_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1580_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1580_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_38;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  Cordon.Domain.GameWorld$$NormalizeAppearance(this, v5->fields.p, v8);
  Cordon.Domain.GameWorld$$NormalizeScienceEquipment(this, v5->fields.p, v9);
  IsNullOrEmpty = v5->fields.p;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_38;
  slot = Cordon.Domain.Combat.EquipmentSelection$$Definition(
           IsNullOrEmpty,
           IsNullOrEmpty->fields.armor,
           this->fields.Catalog,
           nullptr);
  if ( slot != nullptr )
    slot = (Cordon_Domain_ItemDef_o *)slot->fields.slot;
  if ( System.String$$op_Inequality((System_String_o *)slot, (System_String_o *)StringLiteral_6780, nullptr) )
  {
    IsNullOrEmpty = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_38;
    v11 = StringLiteral_1;
    IsNullOrEmpty->fields.armor = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&IsNullOrEmpty->fields.armor, v11);
  }
  IsNullOrEmpty = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_38;
  v12 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
          IsNullOrEmpty,
          IsNullOrEmpty->fields.armor,
          this->fields.Catalog,
          nullptr);
  if ( !Cordon.Domain.EquipmentRules$$AllowsHelmet(v12, nullptr) )
    goto LABEL_16;
  IsNullOrEmpty = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_38;
  v13 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
          IsNullOrEmpty,
          IsNullOrEmpty->fields.helmet,
          this->fields.Catalog,
          nullptr);
  if ( v13 != nullptr )
    v13 = (Cordon_Domain_ItemDef_o *)v13->fields.slot;
  if ( System.String$$op_Inequality((System_String_o *)v13, (System_String_o *)StringLiteral_8127, nullptr) )
  {
LABEL_16:
    IsNullOrEmpty = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_38;
    v14 = StringLiteral_1;
    IsNullOrEmpty->fields.helmet = (System_String_o *)StringLiteral_1;
    sub_CB6AC8(&IsNullOrEmpty->fields.helmet, v14);
  }
  IsNullOrEmpty = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_38;
  v15 = Cordon.Domain.Combat.EquipmentSelection$$Definition(
          IsNullOrEmpty,
          IsNullOrEmpty->fields.detector,
          this->fields.Catalog,
          nullptr);
  if ( v15 != nullptr )
    v15 = (Cordon_Domain_ItemDef_o *)v15->fields.slot;
  IsNullOrEmpty = (Cordon_Domain_Player_o *)System.String$$op_Inequality(
                                              (System_String_o *)v15,
                                              (System_String_o *)StringLiteral_7582,
                                              nullptr);
  v17 = *p_p;
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    if ( v17 != nullptr )
    {
      v18 = StringLiteral_1;
      v17->fields.detector = (System_String_o *)StringLiteral_1;
      sub_CB6AC8(&v17->fields.detector, v18);
      v17 = *p_p;
      if ( *p_p != nullptr )
      {
        v17->fields.detectorOn = false;
        goto LABEL_25;
      }
    }
LABEL_38:
    sub_CB6D80(IsNullOrEmpty);
  }
LABEL_25:
  Cordon.Domain.GameWorld$$NormalizeWeaponSlots(this, v17, v16);
  v19 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_38;
  artifactBelt = v19->fields.artifactBelt;
  if ( artifactBelt != nullptr && (int)(max_length = artifactBelt->max_length) >= 1 )
  {
    v22 = 0;
    do
    {
      if ( v22 >= (unsigned int)max_length )
        sub_CB6D88(IsNullOrEmpty);
      IsNullOrEmpty = (Cordon_Domain_Player_o *)System.String$$IsNullOrEmpty(artifactBelt->m_Items[v22], nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
      {
        v24 = *p_p;
        if ( *p_p == nullptr )
          goto LABEL_38;
        p_artifactBelt = &v24->fields.artifactBelt;
        v26 = v24->fields.artifactBelt;
        v27 = Cordon.Domain.GameWorld$$BeltCapacity(this, v24, v23);
        v28 = (System_Func_string__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v28,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1580_0.<NormalizeEquipment>b__0()`,
          0);
        v29 = Cordon.Domain.EquipmentRules$$Normalize(v26, v27, v28, nullptr);
        *p_artifactBelt = v29;
        sub_CB6AC8(p_artifactBelt, v29);
        Cordon.Domain.GameWorld$$RefreshArtifactBeltCarry(this, v5->fields.p, v30);
        return;
      }
      LODWORD(max_length) = artifactBelt->max_length;
      ++v22;
    }
    while ( (__int64)v22 < (int)max_length );
    v19 = *p_p;
    IsNullOrEmpty = (Cordon_Domain_Player_o *)Cordon.Domain.EquipmentRules$$EmptyBelt(nullptr);
    if ( v19 == nullptr )
      goto LABEL_38;
  }
  else
  {
    IsNullOrEmpty = (Cordon_Domain_Player_o *)Cordon.Domain.EquipmentRules$$EmptyBelt(nullptr);
  }
  v19->fields.artifactBelt = (System_String_array *)IsNullOrEmpty;
  sub_CB6AC8(&v19->fields.artifactBelt, IsNullOrEmpty);
}

