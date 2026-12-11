// Function: FacilityStartError
// Signature: private string FacilityStartError(Player p, FacilityRecipe r, FactionFacilityState s, FactionBase b, long now) { }
// Resolved:  0x010CC1A0 (via va)
// Source:    RVA 0x10CC1A0, Offset 0x10C81A0, VA 0x10CC1A0

System_String_o *Cordon.Domain.GameWorld$$FacilityStartError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FacilityRecipe_o *r,
        Cordon_Domain_FactionFacilityState_o *s,
        Cordon_Domain_FactionBase_o *b,
        int64_t now,
        const MethodInfo *method)
{
  bool v13; // w0
  const MethodInfo *v14; // x2
  long double v15; // q0
  Cordon_Domain_Catalog_o *Catalog; // x25
  const MethodInfo *v17; // x3
  System_String_o *v18; // x0
  __int64 *v20; // x8
  int64_t productionDay; // x8

  if ( (byte_207745D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_14266);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_14647);
    sub_CB6B1C(&StringLiteral_15340);
    sub_CB6B1C(&StringLiteral_14029);
    sub_CB6B1C(&StringLiteral_15169);
    sub_CB6B1C(&StringLiteral_13341);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14426);
    sub_CB6B1C(&StringLiteral_1186);
    byte_207745D = 1;
  }
  v13 = Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, (const MethodInfo *)p);
  if ( r != nullptr
    && p != nullptr
    && v13
    && !System.String$$op_Inequality(p->fields.faction, r->fields.Faction, nullptr)
    && Cordon.Domain.GameWorld$$FacilityOperator(this, p, v14) )
  {
    Catalog = this->fields.Catalog;
    if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    if ( Cordon.Domain.FacilityProductionRules$$Ready(Catalog, r, nullptr) )
    {
      if ( s == nullptr || s->fields.level < r->fields.Level )
      {
        v18 = System.Int32$$ToString((int)r + 48, nullptr);
        return System.String$$Concat_26013608(
                 (System_String_o *)StringLiteral_15340,
                 v18,
                 (System_String_o *)StringLiteral_1186,
                 nullptr);
      }
      if ( Cordon.Domain.GameWorld$$FacilityNear(this, p, b, v17) )
      {
        if ( s->fields.batch != nullptr )
        {
          v20 = &StringLiteral_14266;
        }
        else if ( (unsigned __int64)(now - 0x3AFFF43370LL) >= 0xFFFFFFC5000BCC91LL
               && (productionDay = s->fields.productionDay, (__int64)(now / 0x15180uLL) >= productionDay) )
        {
          if ( s->fields.condition <= 99 )
          {
            v20 = &StringLiteral_13341;
          }
          else if ( now / 0x15180uLL == productionDay && s->fields.productionStarted >= 12 )
          {
            v20 = &StringLiteral_15169;
          }
          else
          {
            v20 = &StringLiteral_1;
          }
        }
        else
        {
          v20 = &StringLiteral_14846;
        }
      }
      else
      {
        v20 = &StringLiteral_14029;
      }
    }
    else
    {
      v20 = &StringLiteral_14647;
    }
  }
  else
  {
    v20 = &StringLiteral_14426;
  }
  return (System_String_o *)*v20;
}

