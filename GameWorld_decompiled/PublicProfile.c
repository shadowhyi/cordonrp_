// Function: PublicProfile
// Signature: public PublicProfileView PublicProfile(string id, Func<Player, bool> online) { }
// Resolved:  0x010C25CC (via va)
// Source:    RVA 0x10C25CC, Offset 0x10BE5CC, VA 0x10C25CC

Cordon_Domain_PublicProfileView_o *Cordon.Domain.GameWorld$$PublicProfile(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        System_Func_Player__bool__o *online,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v8; // x20
  Cordon_Domain_ItemDef_o *v9; // x24
  Cordon_Domain_ItemDef_o *v10; // x23
  __int64 v11; // x22
  Cordon_Domain_GameWorld_o *v12; // x0
  System_String_o *v13; // x1
  System_String_o *name; // x1
  System_String_o *faction; // x1
  long double v16; // q0
  System_String_o *v17; // x25
  int32_t factionRank; // w26
  System_String_o *v19; // x0
  System_String_o *v20; // x0
  long double v21; // q0
  System_String_o *profileAvatar; // x25
  System_String_o *v23; // x0
  System_String_o *appearanceId; // x1
  __int64 v25; // x8
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x1
  long double v29; // q0
  Cordon_Domain_ProgressionState_o *progression; // x8
  int32_t xp; // w23
  const MethodInfo *v32; // x2
  Cordon_Domain_ProgressionState_o *v33; // x8
  int32_t artifactsFound; // w9
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x2
  int64_t v37; // x0
  System_Func_QuestProgress__bool__c *v38; // x8
  System_Collections_Generic_IEnumerable_TSource__o *quests; // x21
  System_Func_TSource__bool__o *v40; // x23
  int32_t v41; // w8
  long double v42; // q0
  System_Math_c *v43; // x0
  double zoneSeconds; // d8
  char v45; // w0

  if ( (byte_2077418 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<QuestProgress>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProfileAvatarRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PublicProfileView_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.RegularQuestExpansion.Completed());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077418 = 1;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, (const MethodInfo *)online);
  if ( Player == nullptr )
    return nullptr;
  v8 = Player;
  v9 = Cordon.Domain.Combat.EquipmentSelection$$Definition(Player, Player->fields.armor, this->fields.Catalog, nullptr);
  v10 = Cordon.Domain.Combat.EquipmentSelection$$Definition(v8, v8->fields.helmet, this->fields.Catalog, nullptr);
  v11 = sub_CB6D70(Cordon.Domain.PublicProfileView_TypeInfo);
  Cordon.Domain.PublicProfileView$$.ctor((Cordon_Domain_PublicProfileView_o *)v11, nullptr);
  if ( v11 != 0 )
  {
    v13 = v8->fields.id;
    *(_QWORD *)(v11 + 16) = v13;
    sub_CB6AC8(v11 + 16, v13);
    name = v8->fields.name;
    *(_QWORD *)(v11 + 24) = name;
    sub_CB6AC8(v11 + 24, name);
    faction = v8->fields.faction;
    *(_QWORD *)(v11 + 32) = faction;
    *(__n128 *)&v16 = sub_CB6AC8(v11 + 32, faction);
    v17 = v8->fields.faction;
    factionRank = v8->fields.factionRank;
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v16);
    v19 = Cordon.Domain.FactionRanks$$RankName(v17, factionRank, nullptr);
    *(_QWORD *)(v11 + 40) = v19;
    sub_CB6AC8(v11 + 40, v19);
    v20 = Cordon.Domain.FactionRanks$$PostName(v8->fields.faction, v8->fields.factionPost, nullptr);
    *(_QWORD *)(v11 + 48) = v20;
    *(__n128 *)&v21 = sub_CB6AC8(v11 + 48, v20);
    profileAvatar = v8->fields.profileAvatar;
    if ( *(&Cordon.Domain.ProfileAvatarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v21);
    v23 = Cordon.Domain.ProfileAvatarRules$$Safe(profileAvatar, nullptr);
    *(_QWORD *)(v11 + 56) = v23;
    sub_CB6AC8(v11 + 56, v23);
    appearanceId = v8->fields.appearanceId;
    *(_QWORD *)(v11 + 64) = appearanceId;
    sub_CB6AC8(v11 + 64, appearanceId);
    v25 = v9 != nullptr ? (__int64)v9->fields.outfitModel : 0LL;
    v26 = v25 != 0 ? v25 : StringLiteral_1;
    *(_QWORD *)(v11 + 72) = v26;
    sub_CB6AC8(v11 + 72, v26);
    v27 = v10 != nullptr ? (__int64)v10->fields.name : 0LL;
    v28 = v27 != 0 ? v27 : StringLiteral_1;
    *(_QWORD *)(v11 + 80) = v28;
    *(__n128 *)&v29 = sub_CB6AC8(v11 + 80, v28);
    progression = v8->fields.progression;
    if ( progression != nullptr )
    {
      xp = progression->fields.xp;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v29);
      v12 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.SkillRules$$Level(xp, nullptr);
      v33 = v8->fields.progression;
      *(_DWORD *)(v11 + 88) = (_DWORD)v12;
      if ( v33 != nullptr )
      {
        *(_DWORD *)(v11 + 92) = v33->fields.xp;
        *(_QWORD *)(v11 + 96) = *(_QWORD *)&v8->fields.humanKills;
        artifactsFound = v8->fields.artifactsFound;
        *(_DWORD *)(v11 + 104) = v8->fields.deaths;
        *(_DWORD *)(v11 + 108) = artifactsFound;
        *(_DWORD *)(v11 + 112) = Cordon.Domain.GameWorld$$PublicScore(v12, v8, v32);
        *(_DWORD *)(v11 + 132) = Cordon.Domain.GameWorld$$WantedLevel(this, v8, v35);
        v37 = Cordon.Domain.GameWorld$$WantedUntil(this, v8, v36);
        v38 = System.Func<QuestProgress, bool>_TypeInfo;
        quests = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.quests;
        *(_QWORD *)(v11 + 136) = v37;
        v40 = (System_Func_TSource__bool__o *)sub_CB6D70(v38);
        System.Func<object, bool>$$.ctor(v40, 0, Method$Cordon.Domain.RegularQuestExpansion.Completed(), 0);
        v41 = System.Linq.Enumerable$$Count<object>_19972364(
                quests,
                v40,
                (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<QuestProgress>());
        v43 = System.Math_TypeInfo;
        zoneSeconds = v8->fields.zoneSeconds;
        *(_DWORD *)(v11 + 116) = v41;
        if ( *(&v43->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v42);
        *(double *)(v11 + 120) = System.Math$$Max_27420684(0.0, zoneSeconds, nullptr);
        if ( online != nullptr )
          v45 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))online->fields.invoke_impl)(
                  online->fields.method_code,
                  v8,
                  online->fields.method);
        else
          v45 = 0;
        *(_BYTE *)(v11 + 128) = v45 & 1;
        return (Cordon_Domain_PublicProfileView_o *)v11;
      }
    }
  }
  sub_CB6D80(v12);
}

