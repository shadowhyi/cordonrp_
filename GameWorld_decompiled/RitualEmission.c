// Function: RitualEmission
// Signature: private Result RitualEmission(Player p, Command c) { }
// Resolved:  0x01000F18 (via va)
// Source:    RVA 0x1000F18, Offset 0xFFCF18, VA 0x1000F18

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RitualEmission(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_FactionBase_o *v7; // x23
  const MethodInfo *v8; // x2
  Cordon_Domain_FactionFacilityState_o *v9; // x21
  const MethodInfo *v10; // x4
  System_String_o *v11; // x0
  System_String_o *v12; // x1
  System_String_o *v14; // x22
  const MethodInfo *v15; // x1
  Cordon_Domain_GameWorld_o *v16; // x22
  System_Func_long__o *merchantClock; // x8
  long double v18; // q0
  int32_t condition; // w23
  char *v20; // x8
  System_Math_c *v21; // x0
  int32_t v22; // w0
  System_String_o *name; // x8
  System_String_o *faction; // x23
  System_String_o *v25; // x0
  const MethodInfo *v26; // x3

  v6 = this;
  if ( (byte_2077488 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_412);
    sub_CB6B1C(&StringLiteral_9462);
    sub_CB6B1C(&StringLiteral_14042);
    sub_CB6B1C(&StringLiteral_7326);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077488 = 1;
  }
  if ( p == nullptr )
    goto LABEL_20;
  v7 = Cordon.Domain.GameWorld$$BaseFor(v6, p->fields.faction, (const MethodInfo *)c);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Facility(v6, p->fields.faction, v8);
  if ( v7 == nullptr )
  {
LABEL_8:
    v11 = (System_String_o *)StringLiteral_7326;
    v12 = (System_String_o *)StringLiteral_14042;
    return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
  }
  if ( c == nullptr )
    goto LABEL_20;
  v9 = (Cordon_Domain_FactionFacilityState_o *)this;
  if ( System.String$$op_Inequality(v7->fields.id, c->fields.target, nullptr)
    || System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr) )
  {
    goto LABEL_8;
  }
  v14 = Cordon.Domain.GameWorld$$RitualEmissionError(v6, p, v7, v9, v10);
  if ( System.String$$op_Inequality(v14, (System_String_o *)StringLiteral_1, nullptr) )
  {
    v12 = v14;
    v11 = (System_String_o *)StringLiteral_9462;
    return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$StartEmission(v6, v15);
  if ( this == nullptr )
    goto LABEL_20;
  v16 = this;
  if ( LOBYTE(this->fields.flyingBolts) != 0 )
  {
    merchantClock = v6->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                            merchantClock->fields.method_code,
                                            merchantClock->fields.method);
      if ( v9 != nullptr )
      {
        condition = v9->fields.condition;
        v20 = (char *)this + 259200;
        v21 = System.Math_TypeInfo;
        v9->fields.nextRitualEmissionUtc = (int64_t)v20;
        if ( *(&v21->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        v22 = System.Math$$Max_27420712(0, condition - 100, nullptr);
        name = p->fields.name;
        faction = p->fields.faction;
        v9->fields.condition = v22;
        v25 = System.String$$Concat(name, (System_String_o *)StringLiteral_412, nullptr);
        Cordon.Domain.GameWorld$$FactionHistory(v6, faction, v25, v26);
        return (Cordon_Domain_Result_o *)v16;
      }
    }
LABEL_20:
    sub_CB6D80(this);
  }
  return (Cordon_Domain_Result_o *)v16;
}

