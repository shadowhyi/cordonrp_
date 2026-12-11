// Function: RecordCareerIntel
// Signature: private void RecordCareerIntel(Player p, QuestDef q, QuestProgress progress, ObjectiveDef objective, ScienceRecord anomaly) { }
// Resolved:  0x01080A80 (via va)
// Source:    RVA 0x1080A80, Offset 0x107CA80, VA 0x1080A80

void Cordon.Domain.GameWorld$$RecordCareerIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_ObjectiveDef_o *objective,
        Cordon_Domain_ScienceRecord_o *anomaly,
        const MethodInfo *method)
{
  Cordon_Domain_IntelPoint_o *v13; // x0
  System_Collections_Generic_List_IntelPoint__o *intelPoints; // x8
  System_Func_long__o *merchantClock; // x8
  int64_t v16; // x24
  long double v17; // q0
  const MethodInfo *v18; // x1
  const MethodInfo *v19; // x2
  long double v20; // q0
  float v21; // s8
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v23; // s9
  bool v24; // w0
  const MethodInfo *v25; // x3
  Cordon_Domain_GameWorld_o *v26; // x0
  const MethodInfo *v27; // x2
  System_Collections_Generic_List_IntelPoint__o *v28; // x20
  Cordon_Domain_IntelPoint_o *v29; // x1
  System_Collections_Generic_List_IntelPoint__o *v30; // x0
  System_Collections_Generic_List_IntelPoint__o *v31; // x19
  Cordon_Domain_IntelPoint_o *v32; // x20
  System_String_o *description; // x1

  if ( (byte_20771B3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.IntelPoint_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_10389);
    sub_CB6B1C(&StringLiteral_7973);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771B3 = 1;
  }
  v13 = (Cordon_Domain_IntelPoint_o *)Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  if ( ((unsigned __int8)v13 & 1) != 0 )
  {
    if ( progress == nullptr )
      goto LABEL_34;
    v13 = (Cordon_Domain_IntelPoint_o *)System.String$$op_Inequality(
                                          progress->fields.marketOrderId,
                                          (System_String_o *)StringLiteral_1,
                                          nullptr);
    if ( ((unsigned __int8)v13 & 1) == 0 )
    {
      intelPoints = progress->fields.intelPoints;
      if ( intelPoints == nullptr )
        goto LABEL_34;
      if ( intelPoints->fields._size <= 2 )
      {
        merchantClock = this->fields.merchantClock;
        if ( merchantClock == nullptr )
          goto LABEL_34;
        v16 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        v13 = (Cordon_Domain_IntelPoint_o *)Cordon.Domain.IntelligenceRules$$Clock(v16, nullptr);
        if ( ((unsigned __int8)v13 & 1) != 0 )
        {
          if ( p == nullptr )
            goto LABEL_34;
          v13 = (Cordon_Domain_IntelPoint_o *)System.String$$op_Equality(
                                                p->fields.faction,
                                                (System_String_o *)StringLiteral_7973,
                                                nullptr);
          if ( ((unsigned __int8)v13 & 1) != 0 )
          {
            if ( objective == nullptr )
              goto LABEL_34;
            if ( System.String$$op_Equality(objective->fields.kind, (System_String_o *)StringLiteral_10389, nullptr) )
            {
              if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v17);
              if ( !Cordon.Domain.FactionCareerRules$$Guide(q, nullptr)
                && Cordon.Domain.GameWorld$$Sight(this, p->fields.position, objective->fields.position, v18) )
              {
                *(float *)&v20 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v19);
                v21 = *(float *)&v20;
                PreviewGroundHeight = this->fields.PreviewGroundHeight;
                if ( PreviewGroundHeight != nullptr )
                {
                  *(float *)&v20 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                                     PreviewGroundHeight->fields.method_code,
                                     PreviewGroundHeight->fields.method,
                                     objective->fields.position.fields.x,
                                     objective->fields.position.fields.z);
                  v23 = *(float *)&v20;
                }
                else
                {
                  v23 = 0.0;
                }
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v20);
                if ( vabds_f32(v21, v23) <= 1.5 )
                {
                  v31 = progress->fields.intelPoints;
                  v32 = (Cordon_Domain_IntelPoint_o *)sub_CB6D70(Cordon.Domain.IntelPoint_TypeInfo);
                  Cordon.Domain.IntelPoint$$.ctor(v32, nullptr);
                  if ( v32 != nullptr )
                  {
                    description = objective->fields.description;
                    v32->fields.label = description;
                    sub_CB6AC8(&v32->fields, description);
                    v32->fields.position = objective->fields.position;
                    v32->fields.observedUtc = v16;
                    if ( v31 != nullptr )
                    {
                      v30 = v31;
                      v29 = v32;
                      goto LABEL_29;
                    }
                  }
LABEL_34:
                  sub_CB6D80(v13);
                }
              }
            }
          }
          v24 = System.String$$op_Equality(p->fields.faction, (System_String_o *)StringLiteral_7256, nullptr);
          if ( anomaly != nullptr && v24 )
          {
            v26 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceAge(this, anomaly, v16, v25);
            if ( (unsigned int)v26 <= 1 )
            {
              v28 = progress->fields.intelPoints;
              v13 = Cordon.Domain.GameWorld$$IntelAnomalyPoint(v26, anomaly, v27);
              if ( v28 != nullptr )
              {
                v29 = v13;
                v30 = v28;
LABEL_29:
                sub_BBEE88(v30, v29, Method$System.Collections.Generic.List<IntelPoint>.Add());
                return;
              }
              goto LABEL_34;
            }
          }
        }
      }
    }
  }
}

