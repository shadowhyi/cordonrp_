// Function: SpecializationView
// Signature: private FactionSpecializationView SpecializationView(Player p) { }
// Resolved:  0x0109BD10 (via va)
// Source:    RVA 0x109BD10, Offset 0x1097D10, VA 0x109BD10

Cordon_Domain_FactionSpecializationView_o *Cordon.Domain.GameWorld$$SpecializationView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x23
  System_String_o *faction; // x19
  Cordon_Domain_FactionSpecializationRules_Definition_o *v7; // x0
  const MethodInfo *v8; // x1
  Cordon_Domain_FactionSpecializationRules_Definition_o *v9; // x19
  bool v10; // w0
  const MethodInfo *v11; // x2
  Cordon_Domain_FactionSpecializationView_o *v12; // x8
  Cordon_Domain_FactionSpecializationEntry_o *v13; // x0
  long double v14; // q0
  Cordon_Domain_FactionSpecializationEntry_o *v15; // x20
  int32_t v16; // w24
  int32_t v17; // w21
  int32_t v18; // w25
  const MethodInfo *v19; // x2
  bool v20; // w27
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x2
  char v23; // w29
  System_Func_long__o *merchantClock; // x8
  int32_t v25; // w24
  __int64 v26; // x28
  Cordon_Domain_FactionSpecializationView_o *v27; // x21
  System_String_o *v28; // x1
  System_String_o *Passive; // x1
  System_String_o **p_passive; // x21
  long double v31; // q0
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x8
  System_Func_long__o *v33; // x9
  int64_t activeAfterUtc; // x27
  int v35; // w26
  __int64 v36; // x23
  long double v37; // q0
  int64_t v38; // x8
  long double v39; // q0
  Cordon_Domain_FactionSpecializationRules_c *v40; // x0
  __int64 v41; // x19
  int32_t earnedToday; // w8
  Cordon_Domain_FactionSpecializationState_o *v43; // x9
  int32_t v44; // w8
  Cordon_Domain_FactionSpecializationRules_SkillDef_array *Skills; // x9
  __int64 v46; // x0
  Cordon_Domain_FactionSpecializationRules_SkillDef_array *v47; // x8
  unsigned int v48; // w27
  unsigned int max_length; // w9
  Cordon_Domain_FactionSpecializationRules_SkillDef_o *v50; // x21
  System_Int32_array *ranks; // x8
  int v52; // w29
  Cordon_Domain_FactionSkillView_array *v53; // x19
  Cordon_Domain_FactionSkillView_o *v54; // x23
  System_String_o *Name; // x1
  System_String_o *Effect; // x1
  _BOOL4 Implemented; // w8
  char v58; // w9
  char v59; // w8
  Il2CppClass **v60; // x0
  int32_t reputation; // [xsp+4h] [xbp-7Ch]
  Cordon_Domain_FactionSpecializationView_o *v63; // [xsp+8h] [xbp-78h]
  char v64; // [xsp+14h] [xbp-6Ch]
  Cordon_Domain_FactionSpecializationRules_Definition_o *v65; // [xsp+18h] [xbp-68h]

  v5 = this;
  if ( (byte_20772D4 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.FactionSkillView[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.FactionSkillView_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationView_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20772D4 = 1;
  }
  if ( p == nullptr )
    goto LABEL_56;
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = Cordon.Domain.FactionSpecializationRules$$Get(faction, nullptr);
  if ( !v5->fields.FactionSpecializationsEnabled )
    return nullptr;
  v9 = v7;
  v10 = Cordon.Domain.GameWorld$$get_TieredEcology(v5, v8);
  v12 = nullptr;
  if ( v10 && v9 != nullptr )
  {
    v13 = Cordon.Domain.GameWorld$$SpecEntry(v5, p, v11);
    v15 = v13;
    if ( v13 != nullptr )
      v16 = v13->fields.reputation;
    else
      v16 = 0;
    if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    v65 = v9;
    v17 = Cordon.Domain.FactionSpecializationRules$$Spent(v15, nullptr);
    v18 = Cordon.Domain.FactionSpecializationRules$$Budget(v16, nullptr);
    v20 = Cordon.Domain.GameWorld$$SpecActive(v5, p, v19);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionManagement(v5, p, v21);
    reputation = v16;
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(v5, p, v22);
      v23 = (char)this;
    }
    else
    {
      v23 = 0;
    }
    merchantClock = v5->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v25 = v17;
      v26 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      v27 = (Cordon_Domain_FactionSpecializationView_o *)sub_CB6D70(Cordon.Domain.FactionSpecializationView_TypeInfo);
      Cordon.Domain.FactionSpecializationView$$.ctor(v27, nullptr);
      if ( v27 != nullptr )
      {
        v28 = p->fields.faction;
        v27->fields.faction = v28;
        sub_CB6AC8(&v27->fields, v28);
        v63 = v27;
        Passive = v9->fields.Passive;
        v27->fields.passive = Passive;
        p_passive = &v27->fields.passive;
        *(__n128 *)&v31 = sub_CB6AC8(p_passive, Passive);
        factionSpecialization = p->fields.factionSpecialization;
        *((_BYTE *)p_passive + 8) = v20;
        v64 = v23 & 1;
        *((_BYTE *)p_passive + 9) = v23 & 1;
        if ( factionSpecialization != nullptr )
        {
          v33 = v5->fields.merchantClock;
          if ( v33 != nullptr )
          {
            activeAfterUtc = factionSpecialization->fields.activeAfterUtc;
            v35 = v18 - v25;
            v36 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v33->fields.invoke_impl)(
                    v33->fields.method_code,
                    v33->fields.method,
                    v31);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v37);
            v38 = System.Math$$Max_27420724(0, activeAfterUtc - v36, nullptr);
            v40 = Cordon.Domain.FactionSpecializationRules_TypeInfo;
            v63->fields.cooldown = v38;
            v63->fields.spent = v25;
            LODWORD(v38) = *(&v40->_2.cctor_finished + 1);
            v63->fields.reputation = reputation;
            v63->fields.points = v35;
            if ( (_DWORD)v38 == 0 )
              j_il2cpp_runtime_class_init(v39);
            v41 = v26 / 86400;
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FactionSpecializationRules$$Next(reputation, nullptr);
            v63->fields.nextReputation = (int)this;
            if ( v15 != nullptr && v15->fields.day == v41 )
              earnedToday = v15->fields.earnedToday;
            else
              earnedToday = 0;
            v43 = p->fields.factionSpecialization;
            v63->fields.dailyEarned = earnedToday;
            if ( v43 != nullptr )
            {
              v44 = v43->fields.day == v41 ? v43->fields.earnedToday : 0;
              Skills = v65->fields.Skills;
              v63->fields.personalEarned = v44;
              if ( Skills != nullptr )
              {
                v46 = sub_CB6BC4(`Cordon.Domain.FactionSkillView[]_TypeInfo`, LODWORD(Skills->max_length));
                v63->fields.skills = (Cordon_Domain_FactionSkillView_array *)v46;
                sub_CB6AC8(&v63->fields.skills, v46);
                v47 = v65->fields.Skills;
                if ( v47 != nullptr )
                {
                  v48 = 0;
                  while ( 1 )
                  {
                    max_length = v47->max_length;
                    if ( (int)v48 >= (int)max_length )
                      return v63;
                    if ( v48 >= max_length )
                      goto LABEL_59;
                    v50 = v47->m_Items[v48];
                    if ( v15 != nullptr )
                    {
                      ranks = v15->fields.ranks;
                      if ( ranks == nullptr )
                        break;
                      if ( v48 >= LODWORD(ranks->max_length) )
LABEL_59:
                        sub_CB6D88(this);
                      v52 = ranks->m_Items[v48];
                    }
                    else
                    {
                      v52 = 0;
                    }
                    v53 = v63->fields.skills;
                    v54 = (Cordon_Domain_FactionSkillView_o *)sub_CB6D70(Cordon.Domain.FactionSkillView_TypeInfo);
                    Cordon.Domain.FactionSkillView$$.ctor(v54, nullptr);
                    if ( v50 != nullptr && v54 != nullptr )
                    {
                      Name = v50->fields.Name;
                      v54->fields.name = Name;
                      sub_CB6AC8(&v54->fields, Name);
                      Effect = v50->fields.Effect;
                      v54->fields.effect = Effect;
                      sub_CB6AC8(&v54->fields.effect, Effect);
                      Implemented = v50->fields.Implemented;
                      v58 = v64;
                      v54->fields.rank = v52;
                      v54->fields.implemented = Implemented;
                      if ( !Implemented )
                        v58 = 0;
                      if ( v52 >= 3 )
                        v58 = 0;
                      v59 = v35 > 0 ? v58 : 0;
                      v54->fields.canUpgrade = v59;
                      if ( v53 != nullptr )
                      {
                        if ( v48 >= LODWORD(v53->max_length) )
                          goto LABEL_59;
                        v60 = &v53->obj.klass + (int)v48;
                        v60[4] = (Il2CppClass *)v54;
                        sub_CB6AC8(v60 + 4, v54);
                        v47 = v65->fields.Skills;
                        ++v48;
                        if ( v47 != nullptr )
                          continue;
                      }
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_56:
    sub_CB6D80(this);
  }
  return v12;
}

