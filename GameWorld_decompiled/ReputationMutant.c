// Function: ReputationMutant
// Signature: private void ReputationMutant(Player p, NpcDef d) { }
// Resolved:  0x01032978 (via va)
// Source:    RVA 0x1032978, Offset 0x102E978, VA 0x1032978

void Cordon.Domain.GameWorld$$ReputationMutant(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x20
  float health; // s8
  int32_t v9; // w1
  int32_t v10; // w0
  int32_t v11; // w0
  System_String_o *name; // x1
  int32_t v13; // w21
  System_String_o *v14; // x3
  const MethodInfo *v15; // x5

  v7 = this;
  if ( (byte_2077344 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_15434);
    byte_2077344 = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  health = d->fields.health;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( (float)(health / 100.0) == INFINITY )
    v9 = 0x80000000;
  else
    v9 = (int)(float)(health / 100.0);
  v10 = System.Math$$Min_27420944(4, v9, nullptr);
  v11 = System.Math$$Max_27420712(1, v10, nullptr);
  name = d->fields.name;
  v13 = v11;
  v14 = System.String$$Concat((System_String_o *)StringLiteral_15434, name, nullptr);
  Cordon.Domain.GameWorld$$ChangeReputation(v7, p, v13, v14, true, v15);
}

