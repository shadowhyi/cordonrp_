// Function: GrowthItem
// Signature: private bool GrowthItem(int role, int part, ItemDef d) { }
// Resolved:  0x0103C948 (via va)
// Source:    RVA 0x103C948, Offset 0x1038948, VA 0x103C948

bool Cordon.Domain.GameWorld$$GrowthItem(
        Cordon_Domain_GameWorld_o *this,
        int32_t role,
        int32_t part,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  _BOOL8 v8; // x0
  long double v9; // q0
  System_String_o *id; // x19
  int32_t v11; // w0
  int v12; // w8
  long double v14; // q0
  __int64 *v15; // x8
  System_String_o *weaponClass; // x0

  if ( (byte_2077010 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.OriginalDetectorRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ScienceEquipmentRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9157);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_9160);
    sub_CB6B1C(&StringLiteral_9455);
    sub_CB6B1C(&StringLiteral_6780);
    sub_CB6B1C(&StringLiteral_10426);
    sub_CB6B1C(&StringLiteral_9727);
    sub_CB6B1C(&StringLiteral_9681);
    sub_CB6B1C(&StringLiteral_9564);
    byte_2077010 = 1;
  }
  v8 = Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
  if ( !v8 )
    return false;
  if ( part != 1 )
  {
    if ( part == 2 )
    {
      if ( d != nullptr )
      {
        if ( System.String$$op_Equality(d->fields.slot, (System_String_o *)StringLiteral_7582, nullptr) )
        {
          id = d->fields.id;
          if ( *(&Cordon.Domain.OriginalDetectorRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v9);
          v11 = Cordon.Domain.OriginalDetectorRules$$Tier(id, nullptr);
          if ( role == 1 )
            v12 = 3;
          else
            v12 = 2;
          return v11 >= v12;
        }
        return false;
      }
LABEL_36:
      sub_CB6D80(v8);
    }
    if ( d == nullptr )
      goto LABEL_36;
    if ( System.String$$op_Inequality(d->fields.slot, (System_String_o *)StringLiteral_10426, nullptr)
      || System.String$$op_Inequality(d->fields.kind, (System_String_o *)StringLiteral_10426, nullptr) )
    {
      return false;
    }
    weaponClass = d->fields.weaponClass;
    if ( role == 2 )
    {
      if ( System.String$$op_Equality(weaponClass, (System_String_o *)StringLiteral_9157, nullptr)
        || System.String$$op_Equality(d->fields.weaponClass, (System_String_o *)StringLiteral_9455, nullptr)
        || System.String$$op_Equality(d->fields.weaponClass, (System_String_o *)StringLiteral_9681, nullptr) )
      {
        return true;
      }
      v15 = &StringLiteral_9727;
      weaponClass = d->fields.weaponClass;
    }
    else
    {
      if ( role != 1 )
      {
        if ( System.String$$op_Equality(weaponClass, (System_String_o *)StringLiteral_9455, nullptr) )
          return System.String$$op_Inequality(d->fields.id, (System_String_o *)StringLiteral_9160, nullptr);
        return false;
      }
      v15 = &StringLiteral_9157;
    }
    return System.String$$op_Equality(weaponClass, (System_String_o *)*v15, nullptr);
  }
  if ( d == nullptr )
    goto LABEL_36;
  if ( !System.String$$op_Equality(d->fields.slot, (System_String_o *)StringLiteral_6780, nullptr) )
    return false;
  if ( role == 1 )
  {
    v15 = &StringLiteral_9564;
    weaponClass = d->fields.id;
    return System.String$$op_Equality(weaponClass, (System_String_o *)*v15, nullptr);
  }
  if ( *(&Cordon.Domain.ScienceEquipmentRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  return Cordon.Domain.ScienceEquipmentRules$$ArmorClass(d, nullptr) > 1;
}

