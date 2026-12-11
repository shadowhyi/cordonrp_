// Function: RechargeArtifact
// Signature: private Result RechargeArtifact(Player p, string targetId, string donorId, bool confirmed) { }
// Resolved:  0x00FEAA8C (via va)
// Source:    RVA 0xFEAA8C, Offset 0xFE6A8C, VA 0xFEAA8C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RechargeArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *targetId,
        System_String_o *donorId,
        bool confirmed,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass179_0_o *v11; // x24
  __int64 Artifacts; // x0
  System_String_o **p_targetId; // x25
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v17; // x22
  Cordon_Domain_Bag_o *v18; // x8
  __int64 v19; // x21
  System_Collections_Generic_List_object__o *v20; // x22
  System_Predicate_T__o *v21; // x23
  Il2CppObject *v22; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v24; // x8
  Cordon_Domain_Catalog_o *v25; // x8
  const MethodInfo *v26; // x2
  long double v27; // q0
  int v28; // w23
  int monitor_high; // w24
  int monitor; // w25
  int32_t v31; // w0
  int v32; // w24
  Cordon_Domain_ProgressionState_o *progression; // x25
  long double v34; // q0
  float v35; // s8
  float v36; // s0
  float v37; // s8
  float v38; // s9
  const MethodInfo *v39; // x1
  float v40; // s0
  int v41; // w20
  __int64 *v42; // x8
  __int64 *v43; // x9
  Cordon_Domain_Result_o *v45; // x19
  Cordon_Domain_Bag_o *v46; // x8
  Cordon_Domain_Bag_o *v47; // x8
  __int64 v48; // x1
  __int64 *v49; // x8
  __int64 v50; // x1
  __int64 v51; // x1
  System_String_o *v52; // x0
  System_String_o *v53; // x0
  int v54; // [xsp+Ch] [xbp-64h] BYREF
  Il2CppObject *v55; // [xsp+10h] [xbp-60h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_2076FE7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Result_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass179_0.<RechargeArtifact>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass179_0.<RechargeArtifact>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass179_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14048);
    sub_CB6B1C(&StringLiteral_7328);
    sub_CB6B1C(&StringLiteral_6808);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_7980);
    sub_CB6B1C(&StringLiteral_12444);
    sub_CB6B1C(&StringLiteral_11307);
    sub_CB6B1C(&StringLiteral_12913);
    sub_CB6B1C(&StringLiteral_12035);
    sub_CB6B1C(&StringLiteral_12031);
    sub_CB6B1C(&StringLiteral_6807);
    byte_2076FE7 = 1;
  }
  v55 = nullptr;
  value = nullptr;
  v54 = 0;
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass179_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass179_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass179_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_58;
  v11->fields.targetId = targetId;
  p_targetId = &v11->fields.targetId;
  sub_CB6AC8(&v11->fields, targetId);
  v11->fields.donorId = donorId;
  sub_CB6AC8(&v11->fields.donorId, donorId);
  if ( !confirmed )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7328,
             (System_String_o *)StringLiteral_14048,
             nullptr);
  if ( System.String$$IsNullOrEmpty(*p_targetId, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7328,
             (System_String_o *)StringLiteral_14048,
             nullptr);
  Artifacts = System.String$$op_Equality(*p_targetId, v11->fields.donorId, nullptr);
  if ( (Artifacts & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7328,
             (System_String_o *)StringLiteral_14048,
             nullptr);
  if ( p == nullptr )
    goto LABEL_58;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_58;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  Artifacts = System.Predicate<object>$$.ctor(
                v17,
                v11,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass179_0.<RechargeArtifact>b__0()`,
                0);
  if ( items == nullptr )
    goto LABEL_58;
  Artifacts = (__int64)System.Collections.Generic.List<object>$$Find(
                         items,
                         v17,
                         (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  v18 = p->fields.bag;
  if ( v18 == nullptr )
    goto LABEL_58;
  v19 = Artifacts;
  v20 = (System_Collections_Generic_List_object__o *)v18->fields.items;
  v21 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  Artifacts = System.Predicate<object>$$.ctor(
                v21,
                v11,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass179_0.<RechargeArtifact>b__1()`,
                0);
  if ( v20 == nullptr )
    goto LABEL_58;
  Artifacts = (__int64)System.Collections.Generic.List<object>$$Find(
                         v20,
                         v21,
                         (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( v19 != 0 )
  {
    v22 = (Il2CppObject *)Artifacts;
    if ( Artifacts != 0 && *(_DWORD *)(v19 + 32) == 1 && *(_DWORD *)(Artifacts + 32) == 1 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_58;
      Artifacts = (__int64)Catalog->fields.Items;
      if ( Artifacts == 0 )
        goto LABEL_58;
      Artifacts = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                             (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                             (Il2CppObject *)v22[1].monitor,
                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( Artifacts == 0 )
        goto LABEL_58;
      if ( *(_BYTE *)(Artifacts + 380) == 0 )
      {
        v24 = this->fields.Catalog;
        if ( v24 == nullptr )
          goto LABEL_58;
        Artifacts = (__int64)v24->fields.Artifacts;
        if ( Artifacts == 0 )
          goto LABEL_58;
        Artifacts = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                      *(Il2CppObject **)(v19 + 24),
                      &value,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
        if ( (Artifacts & 1) != 0 )
        {
          v25 = this->fields.Catalog;
          if ( v25 == nullptr )
            goto LABEL_58;
          Artifacts = (__int64)v25->fields.Artifacts;
          if ( Artifacts == 0 )
            goto LABEL_58;
          Artifacts = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                        (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                        (Il2CppObject *)v22[1].monitor,
                        &v55,
                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
          if ( (Artifacts & 1) != 0 )
          {
            if ( v55 == nullptr )
              goto LABEL_58;
            if ( SLODWORD(v55[2].monitor) > 1 )
            {
              Artifacts = Cordon.Domain.GameWorld$$ArtifactCharges(this, (Cordon_Domain_Stack_o *)v19, v26);
              if ( value == nullptr || v55 == nullptr )
                goto LABEL_58;
              v28 = Artifacts;
              monitor_high = HIDWORD(value[2].monitor);
              monitor = (int)v55[2].monitor;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v27);
              v31 = System.Math$$Min_27420944(3, monitor - 1, nullptr);
              Artifacts = System.Math$$Min_27420944(monitor_high - v28, v31, nullptr);
              v54 = Artifacts;
              if ( (int)Artifacts <= 0 )
              {
                v42 = &StringLiteral_7980;
                v43 = &StringLiteral_12031;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v42, (System_String_o *)*v43, nullptr);
              }
              if ( value == nullptr )
                goto LABEL_58;
              v32 = Artifacts;
              if ( LODWORD(value[2].monitor) == 4 )
              {
                progression = p->fields.progression;
                *(float *)&v34 = Cordon.Domain.ArtifactSelectionRules$$Risk(
                                   *(_DWORD *)(v19 + 76),
                                   *((float *)&value[3].monitor + 1),
                                   nullptr);
                v35 = *(float *)&v34;
                if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v34);
                v36 = Cordon.Domain.SkillRules$$Destruction(progression, v35, nullptr);
                if ( value == nullptr )
                  goto LABEL_58;
                v37 = v36;
                v38 = Cordon.Domain.ArtifactSelectionRules$$Risk(
                        *(_DWORD *)(v19 + 76),
                        *(float *)&value[4].klass,
                        nullptr);
                v40 = Cordon.Domain.GameWorld$$Random(this, v39);
                Artifacts = Cordon.Domain.LegendaryRisk$$Charge(v37, v38, v40, nullptr);
                v41 = Artifacts;
              }
              else
              {
                v41 = 0;
              }
              v46 = p->fields.bag;
              if ( v46 == nullptr )
                goto LABEL_58;
              Artifacts = (__int64)v46->fields.items;
              if ( Artifacts == 0 )
                goto LABEL_58;
              Artifacts = System.Collections.Generic.List<object>$$Remove(
                            (System_Collections_Generic_List_object__o *)Artifacts,
                            v22,
                            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
              if ( v41 == 1 )
              {
                v45 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                Cordon.Domain.Result$$.ctor(v45, nullptr);
                if ( v45 != nullptr )
                {
                  v45->fields.ok = true;
                  v50 = StringLiteral_6808;
                  v45->fields.code = (System_String_o *)StringLiteral_6808;
                  sub_CB6AC8(&v45->fields.code, v50);
                  v49 = &StringLiteral_12035;
                  goto LABEL_56;
                }
LABEL_58:
                sub_CB6D80(Artifacts);
              }
              if ( v41 == 2 )
              {
                v47 = p->fields.bag;
                if ( v47 != nullptr )
                {
                  Artifacts = (__int64)v47->fields.items;
                  if ( Artifacts != 0 )
                  {
                    System.Collections.Generic.List<object>$$Remove(
                      (System_Collections_Generic_List_object__o *)Artifacts,
                      (Il2CppObject *)v19,
                      (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
                    v45 = (Cordon_Domain_Result_o *)sub_CB6D70(Cordon.Domain.Result_TypeInfo);
                    Cordon.Domain.Result$$.ctor(v45, nullptr);
                    if ( v45 != nullptr )
                    {
                      v45->fields.ok = true;
                      v48 = StringLiteral_6807;
                      v45->fields.code = (System_String_o *)StringLiteral_6807;
                      sub_CB6AC8(&v45->fields.code, v48);
                      v49 = &StringLiteral_12444;
LABEL_56:
                      v51 = *v49;
                      v45->fields.message = (System_String_o *)*v49;
                      sub_CB6AC8(&v45->fields.message, v51);
                      return v45;
                    }
                  }
                }
                goto LABEL_58;
              }
              *(_DWORD *)(v19 + 72) = v32 + v28;
              v52 = System.Int32$$ToString((int32_t)&v54, nullptr);
              v53 = System.String$$Concat((System_String_o *)StringLiteral_11307, v52, nullptr);
              return Cordon.Domain.Result$$Good(v53, nullptr);
            }
          }
        }
      }
    }
  }
  v42 = &StringLiteral_6798;
  v43 = &StringLiteral_12913;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v42, (System_String_o *)*v43, nullptr);
}

