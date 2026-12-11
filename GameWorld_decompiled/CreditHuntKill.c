// Function: CreditHuntKill
// Signature: private void CreditHuntKill(Npc n, Player p) { }
// Resolved:  0x01032898 (via va)
// Source:    RVA 0x1032898, Offset 0x102E898, VA 0x1032898

void Cordon.Domain.GameWorld$$CreditHuntKill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  System_Func_long__o *merchantClock; // x8
  float z; // s8
  float x; // s9
  int64_t v10; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_HuntWindow_o *v12; // x0
  long double v13; // q0
  Cordon_Domain_HuntWindow_o *v14; // x19
  int32_t kills; // w20
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  v6 = this;
  if ( (byte_20770B7 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770B7 = 1;
  }
  if ( n == nullptr )
    goto LABEL_14;
  if ( p == nullptr )
    return;
  if ( n->fields.eventNpc )
    return;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v6, (const MethodInfo *)n);
  if ( ((unsigned __int8)this & 1) == 0 || v6->fields._TesterMode_k__BackingField )
    return;
  merchantClock = v6->fields.merchantClock;
  if ( merchantClock == nullptr )
LABEL_14:
    sub_CB6D80(this);
  x = n->fields.position.fields.x;
  z = n->fields.position.fields.z;
  v10 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  at.fields.x = x;
  at.fields.z = z;
  v12 = Cordon.Domain.GameWorld$$HuntWindowAt(v6, at, v10, v11);
  if ( v12 != nullptr )
  {
    v14 = v12;
    kills = v12->fields.kills;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v13);
    v14->fields.kills = System.Math$$Min_27420944(10000, kills + 1, nullptr);
  }
}

