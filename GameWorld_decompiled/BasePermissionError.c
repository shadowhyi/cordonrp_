// Function: BasePermissionError
// Signature: private string BasePermissionError(Player p) { }
// Resolved:  0x010CD228 (via va)
// Source:    RVA 0x10CD228, Offset 0x10C9228, VA 0x10CD228

System_String_o *Cordon.Domain.GameWorld$$BasePermissionError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  _BOOL8 v6; // x0
  System_Func_long__o *merchantClock; // x8
  __int64 v8; // x0
  const MethodInfo *v9; // x2
  __int64 v10; // x21
  Cordon_Domain_FactionBase_o *v11; // x0
  const MethodInfo *v12; // x1
  long double v13; // q0
  int64_t nextPlacementUtc; // x8
  __int64 v15; // x19
  System_String_o *v16; // x0
  __int64 *v18; // x8
  double v19; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207746F & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_14845);
    sub_CB6B1C(&StringLiteral_13897);
    sub_CB6B1C(&StringLiteral_610);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12428);
    sub_CB6B1C(&StringLiteral_13510);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7880);
    byte_207746F = 1;
  }
  v19 = 0.0;
  if ( Cordon.Domain.GameWorld$$Structured(this, p, method) )
  {
    v6 = Cordon.Domain.GameWorld$$FactionManagement(v4, p, v5);
    if ( v6 )
    {
      if ( p == nullptr )
        goto LABEL_23;
      if ( p->fields.health > 0.0 )
      {
        merchantClock = v4->fields.merchantClock;
        if ( merchantClock == nullptr )
LABEL_23:
          sub_CB6D80(v6);
        v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method);
        if ( v8 <= 0 )
        {
          v18 = &StringLiteral_14845;
          return (System_String_o *)*v18;
        }
        v10 = v8;
        v11 = Cordon.Domain.GameWorld$$BaseFor(v4, p->fields.faction, v9);
        if ( v11 == nullptr )
        {
          if ( Cordon.Domain.GameWorld$$get_UsesCampfireItem(v4, v12)
            && Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_7880, nullptr) == 0 )
          {
            v18 = &StringLiteral_13510;
            return (System_String_o *)*v18;
          }
        }
        else if ( !v11->fields.placementCooldownCleared )
        {
          nextPlacementUtc = v11->fields.nextPlacementUtc;
          v15 = nextPlacementUtc - v10;
          if ( nextPlacementUtc > v10 )
          {
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v13);
            v19 = ceil((double)v15 / 3600.0);
            v16 = System.Double$$ToString(v19, (const MethodInfo *)&v19);
            return System.String$$Concat_26013608(
                     (System_String_o *)StringLiteral_13897,
                     v16,
                     (System_String_o *)StringLiteral_610,
                     nullptr);
          }
        }
        v18 = &StringLiteral_1;
        return (System_String_o *)*v18;
      }
    }
  }
  v18 = &StringLiteral_12428;
  return (System_String_o *)*v18;
}

