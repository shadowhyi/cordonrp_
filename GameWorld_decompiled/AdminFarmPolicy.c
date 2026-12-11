// Function: AdminFarmPolicy
// Signature: private Result AdminFarmPolicy(AdminCommand c, long now) { }
// Resolved:  0x01040768 (via va)
// Source:    RVA 0x1040768, Offset 0x103C768, VA 0x1040768

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AdminFarmPolicy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        int64_t now,
        const MethodInfo *method)
{
  long double v4; // q0
  __int64 v8; // x0
  long double v9; // q0
  int v10; // w22
  char v11; // w8
  int v12; // w22
  unsigned int v13; // w23
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x25
  long double v16; // q0
  int32_t *p_count; // x22
  int32_t count; // w28
  Cordon_Domain_GameWorld_StaticFields *static_fields; // x8
  System_Int32_array *HardFarmHour; // x9
  int32_t v21; // w28
  System_Int32_array *HardFarmDay; // x8
  __int64 *v23; // x8
  int v25; // w8
  System_Int32_array *cooldownMin; // x10
  __int64 v27; // x11
  System_Int32_array *cooldownMax; // x10
  System_String_o *target; // x21
  Il2CppClass *v30; // x0
  __int64 *v31; // x24
  __int64 *v32; // x25
  __int64 *v33; // x8
  System_Int32_array *farmHourCaps; // x8
  __int64 v35; // x10
  System_Int32_array *farmDayCaps; // x8
  Il2CppClass *v37; // x0
  System_String_array *v38; // x23
  System_String_o *v39; // x0
  System_String_o *v40; // x0
  System_String_o *v41; // x0
  const MethodInfo *v42; // x7
  int32_t v43; // [xsp+Ch] [xbp-54h] BYREF

  if ( (byte_2077029 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Method$System.Array.IndexOf<string>());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12512);
    sub_CB6B1C(&StringLiteral_12514);
    sub_CB6B1C(&StringLiteral_10348);
    sub_CB6B1C(&StringLiteral_816);
    sub_CB6B1C(&StringLiteral_12628);
    sub_CB6B1C(&StringLiteral_147);
    sub_CB6B1C(&StringLiteral_15911);
    sub_CB6B1C(&StringLiteral_12247);
    sub_CB6B1C(&StringLiteral_6613);
    sub_CB6B1C(&StringLiteral_13390);
    sub_CB6B1C(&StringLiteral_11400);
    sub_CB6B1C(&StringLiteral_7887);
    sub_CB6B1C(&StringLiteral_156);
    sub_CB6B1C(&StringLiteral_11591);
    byte_2077029 = 1;
  }
  v8 = (__int64)Cordon.Domain.AdaptiveWorldRules_TypeInfo;
  v43 = 0;
  if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( c == nullptr )
    goto LABEL_56;
  v8 = System.Array$$IndexOf<object>(
         (System_Object_array *)Cordon.Domain.AdaptiveWorldRules_TypeInfo->static_fields->Keys,
         (Il2CppObject *)c->fields.target,
         (const MethodInfo_123A878 *)Method$System.Array.IndexOf<string>());
  if ( (v8 & 0x80000000) != 0 )
  {
LABEL_13:
    v12 = 0;
    v13 = 0xFFFFFFFF;
    v11 = 1;
    goto LABEL_16;
  }
  v10 = v8;
  v8 = (__int64)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  switch ( v10 )
  {
    case 4:
      v11 = 0;
      v12 = 1;
      v13 = 1;
      break;
    case 5:
      v11 = 0;
      v12 = 0;
      v13 = 0;
      break;
    case 6:
      v11 = 0;
      v12 = 0;
      v13 = 2;
      break;
    default:
      goto LABEL_13;
  }
LABEL_16:
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_56;
  if ( (v11 & 1) != 0 || (adaptive = State->fields.adaptive, !System.Int32$$TryParse(c->fields.item, &v43, nullptr)) )
  {
    v23 = &StringLiteral_11400;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v23, nullptr);
  }
  v8 = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_7887, nullptr);
  if ( (v8 & 1) != 0 )
  {
    p_count = &c->fields.count;
    count = c->fields.count;
    if ( count < 1 )
    {
LABEL_32:
      v23 = &StringLiteral_12512;
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v23, nullptr);
    }
    v8 = (__int64)Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
      v8 = (__int64)Cordon.Domain.GameWorld_TypeInfo;
    }
    static_fields = *(Cordon_Domain_GameWorld_StaticFields **)(v8 + 184);
    HardFarmHour = static_fields->HardFarmHour;
    if ( HardFarmHour == nullptr )
      goto LABEL_56;
    if ( v13 < LODWORD(HardFarmHour->max_length) )
    {
      if ( count > HardFarmHour->m_Items[v13] )
        goto LABEL_32;
      v21 = v43;
      if ( v43 < *p_count )
        goto LABEL_32;
      if ( *(_DWORD *)(v8 + 228) == 0 )
      {
        j_il2cpp_runtime_class_init(v16);
        static_fields = Cordon.Domain.GameWorld_TypeInfo->static_fields;
      }
      HardFarmDay = static_fields->HardFarmDay;
      if ( HardFarmDay == nullptr )
        goto LABEL_56;
      if ( v13 < LODWORD(HardFarmDay->max_length) )
      {
        if ( v21 > HardFarmDay->m_Items[v13] )
          goto LABEL_32;
        if ( adaptive == nullptr )
          goto LABEL_56;
        farmHourCaps = adaptive->fields.farmHourCaps;
        if ( farmHourCaps == nullptr )
          goto LABEL_56;
        if ( v13 < LODWORD(farmHourCaps->max_length) )
        {
          v35 = (__int64)farmHourCaps + 4 * v13;
          farmDayCaps = adaptive->fields.farmDayCaps;
          *(_DWORD *)(v35 + 32) = *p_count;
          if ( farmDayCaps == nullptr )
            goto LABEL_56;
          if ( v13 < LODWORD(farmDayCaps->max_length) )
          {
            target = c->fields.target;
            v37 = `string[]_TypeInfo`;
            farmDayCaps->m_Items[v13] = v43;
            v8 = sub_CB6BC4(v37, 5);
            if ( v8 != 0 )
            {
              v31 = &StringLiteral_147;
              v32 = &StringLiteral_156;
              v33 = &StringLiteral_12514;
              goto LABEL_55;
            }
LABEL_56:
            sub_CB6D80(v8);
          }
        }
      }
    }
LABEL_57:
    sub_CB6D88(v8);
  }
  if ( v12 != 0 )
  {
    v23 = &StringLiteral_12247;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v23, nullptr);
  }
  LODWORD(p_count) = (_DWORD)c + 64;
  v25 = c->fields.count;
  if ( v25 < 100 || v43 < v25 || v43 >= 301 )
  {
    v23 = &StringLiteral_12628;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_10348, (System_String_o *)*v23, nullptr);
  }
  if ( adaptive == nullptr )
    goto LABEL_56;
  cooldownMin = adaptive->fields.cooldownMin;
  if ( cooldownMin == nullptr )
    goto LABEL_56;
  if ( v13 >= LODWORD(cooldownMin->max_length) )
    goto LABEL_57;
  v27 = (__int64)cooldownMin + 4 * v13;
  cooldownMax = adaptive->fields.cooldownMax;
  *(_DWORD *)(v27 + 32) = v25;
  if ( cooldownMax == nullptr )
    goto LABEL_56;
  if ( v13 >= LODWORD(cooldownMax->max_length) )
    goto LABEL_57;
  target = c->fields.target;
  v30 = `string[]_TypeInfo`;
  cooldownMax->m_Items[v13] = v43;
  v8 = sub_CB6BC4(v30, 5);
  if ( v8 == 0 )
    goto LABEL_56;
  v31 = &StringLiteral_816;
  v32 = &StringLiteral_15911;
  v33 = &StringLiteral_11591;
LABEL_55:
  v38 = (System_String_array *)v8;
  sub_BBE6BC(v8, 0, *v33);
  v39 = System.Int32$$ToString((int32_t)p_count, nullptr);
  sub_BBE6BC(v38, 1, v39);
  sub_BBE6BC(v38, 2, *v32);
  v40 = System.Int32$$ToString((int32_t)&v43, nullptr);
  sub_BBE6BC(v38, 3, v40);
  sub_BBE6BC(v38, 4, *v31);
  v41 = System.String$$Concat_26014064(v38, nullptr);
  Cordon.Domain.GameWorld$$AdaptiveJournal(this, now, target, (System_String_o *)StringLiteral_6613, 100, 100, v41, v42);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13390, nullptr);
}

