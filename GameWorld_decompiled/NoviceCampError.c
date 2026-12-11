// Function: NoviceCampError
// Signature: private string NoviceCampError(Player p) { }
// Resolved:  0x010A2188 (via va)
// Source:    RVA 0x10A2188, Offset 0x109E188, VA 0x10A2188

System_String_o *Cordon.Domain.GameWorld$$NoviceCampError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_NoviceSquad_o *v5; // x0
  Cordon_Domain_NoviceSquad_o *v6; // x21
  System_Collections_Generic_List_string__o *members; // x8
  System_Func_long__o *merchantClock; // x8
  __int64 v9; // x0
  const MethodInfo *v10; // x2
  __int64 v11; // x22
  long double v12; // q0
  Cordon_Domain_FactionBase_o *camp; // x8
  int64_t nextPlacementUtc; // x8
  __int64 v15; // x19
  System_String_o *v16; // x0
  __int64 *v18; // x8
  double v19; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077310 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_13903);
    sub_CB6B1C(&StringLiteral_12429);
    sub_CB6B1C(&StringLiteral_14845);
    sub_CB6B1C(&StringLiteral_610);
    sub_CB6B1C(&StringLiteral_15493);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13518);
    sub_CB6B1C(&StringLiteral_13221);
    sub_CB6B1C(&StringLiteral_7880);
    byte_2077310 = 1;
  }
  v19 = 0.0;
  v5 = Cordon.Domain.GameWorld$$NoviceGroup(this, p, method);
  if ( v5 != nullptr )
  {
    if ( p == nullptr )
      goto LABEL_28;
    v6 = v5;
    v5 = (Cordon_Domain_NoviceSquad_o *)System.String$$op_Inequality(v5->fields.senior, p->fields.id, nullptr);
    if ( ((unsigned __int8)v5 & 1) == 0 && p->fields.health > 0.0 )
    {
      members = v6->fields.members;
      if ( members == nullptr )
        goto LABEL_28;
      if ( members->fields._size <= 3 )
      {
        v18 = &StringLiteral_13221;
        return (System_String_o *)*v18;
      }
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
LABEL_28:
        sub_CB6D80(v5);
      v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method);
      if ( v9 <= 0 )
      {
        v18 = &StringLiteral_14845;
        return (System_String_o *)*v18;
      }
      v11 = v9;
      if ( !Cordon.Domain.GameWorld$$Present(this, p, v10)
        || p->fields.jumpRemaining > 0.02f
        || !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
      {
        v18 = &StringLiteral_15493;
        return (System_String_o *)*v18;
      }
      camp = v6->fields.camp;
      if ( camp != nullptr )
        goto LABEL_31;
      if ( Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_7880, nullptr) == 0 )
      {
        v18 = &StringLiteral_13518;
        return (System_String_o *)*v18;
      }
      camp = v6->fields.camp;
      if ( camp != nullptr )
      {
LABEL_31:
        nextPlacementUtc = camp->fields.nextPlacementUtc;
        v15 = nextPlacementUtc - v11;
        if ( nextPlacementUtc > v11 )
        {
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v12);
          v19 = ceil((double)v15 / 3600.0);
          v16 = System.Double$$ToString(v19, (const MethodInfo *)&v19);
          return System.String$$Concat_26013608(
                   (System_String_o *)StringLiteral_13903,
                   v16,
                   (System_String_o *)StringLiteral_610,
                   nullptr);
        }
      }
      v18 = &StringLiteral_1;
      return (System_String_o *)*v18;
    }
  }
  v18 = &StringLiteral_12429;
  return (System_String_o *)*v18;
}

