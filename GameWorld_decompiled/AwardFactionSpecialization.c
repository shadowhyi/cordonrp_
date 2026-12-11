// Function: AwardFactionSpecialization
// Signature: private void AwardFactionSpecialization(Player p, string activity, int amount) { }
// Resolved:  0x01032B44 (via va)
// Source:    RVA 0x1032B44, Offset 0x102EB44, VA 0x1032B44

void Cordon.Domain.GameWorld$$AwardFactionSpecialization(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *activity,
        int32_t amount,
        const MethodInfo *method)
{
  bool v9; // w0
  __int64 v10; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_FactionSpecializationState_o *factionSpecialization; // x22
  const MethodInfo *v13; // x2
  __int64 v14; // x23
  __int64 day; // x8
  Cordon_Domain_FactionSpecializationEntry_o *v16; // x0
  long double v17; // q0
  int64_t v18; // x8
  Cordon_Domain_FactionSpecializationEntry_o *v19; // x20
  int32_t v20; // w21
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x2
  int32_t earnedToday; // w23
  int32_t reputation; // w24
  int32_t v25; // w0
  int32_t v26; // w0
  int32_t v27; // w0
  int32_t v28; // w10
  int v29; // w9

  if ( (byte_20772D2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_7662);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_8835);
    sub_CB6B1C(&StringLiteral_8745);
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_9390);
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_8876);
    sub_CB6B1C(&StringLiteral_7973);
    sub_CB6B1C(&StringLiteral_7111);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_8789);
    byte_20772D2 = 1;
  }
  v9 = Cordon.Domain.GameWorld$$SpecActive(this, p, (const MethodInfo *)activity);
  if ( amount >= 1 && v9 )
  {
    v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_9281, nullptr);
    if ( (v10 & 1) != 0
      || (v21 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_9410, nullptr))
      && ((v10 = Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v21, p, v22)) & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_54;
    }
    else
    {
      v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_8876, nullptr);
      if ( (v10 & 1) == 0 )
        goto LABEL_57;
      if ( p == nullptr )
        goto LABEL_54;
      v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_7662, nullptr);
      if ( (v10 & 1) == 0 )
      {
        v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8781, nullptr);
        if ( (v10 & 1) == 0 )
        {
          v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8628, nullptr);
          if ( (v10 & 1) == 0 )
          {
LABEL_57:
            v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_6798, nullptr);
            if ( (v10 & 1) == 0 )
              goto LABEL_29;
            if ( p == nullptr )
              goto LABEL_54;
            v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_9566, nullptr);
            if ( (v10 & 1) == 0 )
            {
              v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_7256, nullptr);
              if ( (v10 & 1) == 0 )
              {
                v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8628, nullptr);
                if ( (v10 & 1) == 0 )
                {
                  v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_7973, nullptr);
                  if ( (v10 & 1) == 0 )
                  {
LABEL_29:
                    v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_8789, nullptr);
                    if ( (v10 & 1) == 0 )
                      goto LABEL_32;
                    if ( p == nullptr )
                      goto LABEL_54;
                    v10 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_8781, nullptr);
                    if ( (v10 & 1) == 0 )
                    {
LABEL_32:
                      v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_7348, nullptr);
                      if ( (v10 & 1) == 0 )
                        goto LABEL_37;
                      if ( p == nullptr )
                        goto LABEL_54;
                      v10 = System.String$$op_Equality(
                              p->fields.faction,
                              (System_String_o *)StringLiteral_8745,
                              nullptr);
                      if ( (v10 & 1) == 0 )
                      {
                        v10 = System.String$$op_Equality(
                                p->fields.faction,
                                (System_String_o *)StringLiteral_10155,
                                nullptr);
                        if ( (v10 & 1) == 0 )
                        {
                          v10 = System.String$$op_Equality(
                                  p->fields.faction,
                                  (System_String_o *)StringLiteral_8781,
                                  nullptr);
                          if ( (v10 & 1) == 0 )
                          {
LABEL_37:
                            v10 = System.String$$op_Equality(activity, (System_String_o *)StringLiteral_7111, nullptr);
                            if ( (v10 & 1) == 0 )
                              goto LABEL_42;
                            if ( p == nullptr )
                              goto LABEL_54;
                            v10 = System.String$$op_Equality(
                                    p->fields.faction,
                                    (System_String_o *)StringLiteral_6917,
                                    nullptr);
                            if ( (v10 & 1) == 0 )
                            {
                              v10 = System.String$$op_Equality(
                                      p->fields.faction,
                                      (System_String_o *)StringLiteral_9390,
                                      nullptr);
                              if ( (v10 & 1) == 0 )
                              {
                                v10 = System.String$$op_Equality(
                                        p->fields.faction,
                                        (System_String_o *)StringLiteral_8628,
                                        nullptr);
                                if ( (v10 & 1) == 0 )
                                {
LABEL_42:
                                  v10 = System.String$$op_Equality(
                                          activity,
                                          (System_String_o *)StringLiteral_7731,
                                          nullptr);
                                  if ( (v10 & 1) == 0 )
                                    return;
                                  if ( p == nullptr )
                                    goto LABEL_54;
                                  v10 = System.String$$op_Equality(
                                          p->fields.faction,
                                          (System_String_o *)StringLiteral_8835,
                                          nullptr);
                                  if ( (v10 & 1) == 0 )
                                  {
                                    v10 = System.String$$op_Equality(
                                            p->fields.faction,
                                            (System_String_o *)StringLiteral_7256,
                                            nullptr);
                                    if ( (v10 & 1) == 0 )
                                    {
                                      v10 = System.String$$op_Equality(
                                              p->fields.faction,
                                              (System_String_o *)StringLiteral_9390,
                                              nullptr);
                                      if ( (v10 & 1) == 0 )
                                        return;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      factionSpecialization = p->fields.factionSpecialization;
      v10 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      if ( factionSpecialization != nullptr )
      {
        v14 = v10 / 86400;
        day = factionSpecialization->fields.day;
        if ( v10 / 86400 >= day )
        {
          if ( v10 / 86400 > day )
          {
            factionSpecialization->fields.day = v14;
            factionSpecialization->fields.earnedToday = 0;
          }
          v16 = Cordon.Domain.GameWorld$$SpecEntry(this, p, v13);
          if ( v16 != nullptr )
          {
            v18 = v16->fields.day;
            v19 = v16;
            if ( v14 >= v18 )
            {
              if ( v14 <= v18 )
              {
                v20 = 300 - v16->fields.earnedToday;
              }
              else
              {
                v20 = 300;
                v16->fields.day = v14;
                v16->fields.earnedToday = 0;
              }
              earnedToday = factionSpecialization->fields.earnedToday;
              reputation = v16->fields.reputation;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v17);
              v25 = System.Math$$Min_27420944(v20, 1400 - reputation, nullptr);
              v26 = System.Math$$Min_27420944(100 - earnedToday, v25, nullptr);
              v27 = System.Math$$Min_27420944(amount, v26, nullptr);
              if ( v27 >= 1 )
              {
                v28 = factionSpecialization->fields.earnedToday;
                v29 = v19->fields.earnedToday + v27;
                v19->fields.reputation += v27;
                v19->fields.earnedToday = v29;
                factionSpecialization->fields.earnedToday = v28 + v27;
              }
            }
          }
        }
        return;
      }
    }
LABEL_54:
    sub_CB6D80(v10);
  }
}

