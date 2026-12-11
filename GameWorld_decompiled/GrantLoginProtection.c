// Function: GrantLoginProtection
// Signature: public bool GrantLoginProtection(Player p) { }
// Resolved:  0x00FB0B4C (via va)
// Source:    RVA 0xFB0B4C, Offset 0xFACB4C, VA 0xFB0B4C

bool Cordon.Domain.GameWorld$$GrantLoginProtection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int loginProtectionSeconds; // w21
  double preciseClock; // d8
  int v10; // w8
  Cordon_Domain_WorldState_o *v11; // x8
  System_String_o *v12; // x0
  const MethodInfo *v13; // x2
  System_String_o *v14; // x20
  long double v15; // q0

  v5 = this;
  if ( (byte_2076FAA & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_584);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12057);
    byte_2076FAA = 1;
  }
  if ( p == nullptr || p->fields.health <= 0.0 )
    return false;
  State = v5->fields.State;
  if ( State != nullptr )
  {
    loginProtectionSeconds = State->fields.loginProtectionSeconds;
    if ( loginProtectionSeconds == 0 )
      return false;
    preciseClock = State->fields.preciseClock;
    if ( preciseClock < p->fields.nextLoginProtectionAt )
      return false;
    *(double *)&v3 = preciseClock + (double)loginProtectionSeconds;
    v10 = *(&System.Math_TypeInfo->_2.cctor_finished + 1);
    p->fields.loginProtectionUntil = *(double *)&v3;
    if ( v10 == 0 )
      j_il2cpp_runtime_class_init(v3);
    this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(60, loginProtectionSeconds + 30, nullptr);
    v11 = v5->fields.State;
    p->fields.nextLoginProtectionAt = preciseClock + (double)(int)this;
    if ( v11 != nullptr )
    {
      v12 = System.Int32$$ToString((int)v11 + 340, nullptr);
      v14 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_12057,
              v12,
              (System_String_o *)StringLiteral_584,
              nullptr);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      Cordon.Domain.GameWorld$$Log(p, v14, v13);
      return true;
    }
  }
  sub_CB6D80(this);
}

