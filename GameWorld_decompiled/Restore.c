// Function: Restore
// Signature: private static void Restore(Player p) { }
// Resolved:  0x010C0364 (via va)
// Source:    RVA 0x10C0364, Offset 0x10BC364, VA 0x10C0364

void Cordon.Domain.GameWorld$$Restore(Cordon_Domain_Player_o *p, const MethodInfo *method)
{
  if ( p == nullptr )
    sub_CB6D80(0);
  p->fields.sprintExhausted = false;
  *(_QWORD *)&p->fields.radiation = 0;
  *(int32x4_t *)&p->fields.health = vdupq_n_s32(0x42C80000u);
}

