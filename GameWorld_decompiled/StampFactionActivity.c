// Function: StampFactionActivity
// Signature: private void StampFactionActivity(Player p) { }
// Resolved:  0x00FCC464 (via va)
// Source:    RVA 0xFCC464, Offset 0xFC8464, VA 0xFCC464

void Cordon.Domain.GameWorld$$StampFactionActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Func_long__o *merchantClock; // x8
  int64_t factionLastSeenUtc; // x20
  int64_t v7; // x21
  long double v8; // q0

  v4 = this;
  if ( (byte_20772AB & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20772AB = 1;
  }
  if ( p == nullptr || (merchantClock = v4->fields.merchantClock) == nullptr )
    sub_CB6D80(this);
  factionLastSeenUtc = p->fields.factionLastSeenUtc;
  v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t, const MethodInfo *))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method,
         method);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  p->fields.factionLastSeenUtc = System.Math$$Max_27420724(factionLastSeenUtc, v7, nullptr);
}

