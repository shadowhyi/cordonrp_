// Function: MaintainCirculationBaseline
// Signature: private void MaintainCirculationBaseline(long now) { }
// Resolved:  0x0104C210 (via va)
// Source:    RVA 0x104C210, Offset 0x1048210, VA 0x104C210

void Cordon.Domain.GameWorld$$MaintainCirculationBaseline(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_AdaptiveWorldRules_c *v5; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x22
  unsigned __int64 v8; // x23
  __int64 i; // x27
  System_Boolean_array *enabled; // x8
  System_Int32_array *applied; // x8
  System_Int32_array *recommended; // x9
  __int64 v13; // x10
  System_String_array *reasons; // x8
  int32_t v15; // w21
  __int64 v16; // x1
  const MethodInfo *v17; // x7
  long double v18; // q0
  System_String_array *Keys; // x8

  if ( (byte_2077048 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_6768);
    sub_CB6B1C(&StringLiteral_13305);
    byte_2077048 = 1;
  }
  v5 = (Cordon_Domain_AdaptiveWorldRules_c *)Cordon.Domain.GameWorld$$get_CirculationEconomyActive(
                                               this,
                                               (const MethodInfo *)now);
  if ( ((unsigned __int8)v5 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      adaptive = State->fields.adaptive;
      if ( adaptive != nullptr )
      {
        v8 = 0;
        for ( i = 32; ; i += 8 )
        {
          enabled = adaptive->fields.enabled;
          if ( enabled == nullptr )
            break;
          if ( v8 >= LODWORD(enabled->max_length) )
            goto LABEL_25;
          if ( enabled->m_Items[v8] )
          {
            applied = adaptive->fields.applied;
            if ( applied == nullptr )
              break;
            if ( v8 >= LODWORD(applied->max_length) )
              goto LABEL_25;
            recommended = adaptive->fields.recommended;
            if ( recommended == nullptr )
              break;
            if ( v8 >= LODWORD(recommended->max_length) )
              goto LABEL_25;
            v13 = (__int64)applied + 4 * v8;
            reasons = adaptive->fields.reasons;
            v15 = *(_DWORD *)(v13 + 32);
            recommended->m_Items[v8] = 100;
            *(_DWORD *)(v13 + 32) = 100;
            if ( reasons == nullptr )
              break;
            if ( v8 >= LODWORD(reasons->max_length) )
LABEL_25:
              sub_CB6D88(v5);
            v16 = StringLiteral_13305;
            reasons->m_Items[v8] = (System_String_o *)StringLiteral_13305;
            *(__n128 *)&v18 = sub_CB6AC8((char *)reasons + i, v16);
            if ( v15 != 100 )
            {
              v5 = Cordon.Domain.AdaptiveWorldRules_TypeInfo;
              if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v18);
                v5 = Cordon.Domain.AdaptiveWorldRules_TypeInfo;
              }
              Keys = v5->static_fields->Keys;
              if ( Keys == nullptr )
                break;
              if ( v8 >= LODWORD(Keys->max_length) )
                goto LABEL_25;
              Cordon.Domain.GameWorld$$AdaptiveJournal(
                this,
                now,
                Keys->m_Items[v8],
                (System_String_o *)StringLiteral_6768,
                v15,
                100,
                (System_String_o *)StringLiteral_13305,
                v17);
            }
          }
          if ( ++v8 == 8 )
            return;
        }
      }
    }
    sub_CB6D80(v5);
  }
}

