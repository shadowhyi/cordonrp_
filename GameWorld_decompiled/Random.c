// Function: Random
// Signature: public float Random() { }
// Resolved:  0x00FB21D4 (via va)
// Source:    RVA 0xFB21D4, Offset 0xFAE1D4, VA 0xFB21D4

float Cordon.Domain.GameWorld$$Random(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  int random; // w9
  unsigned int v4; // w9
  int v5; // w9

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  random = State->fields.random;
  if ( random == 0 )
    random = 837261;
  v4 = random ^ (random << 13) ^ ((random ^ (unsigned int)(random << 13)) >> 17);
  v5 = v4 ^ (32 * v4);
  State->fields.random = v5;
  return vcvts_n_f32_u32(v5 & 0xFFFFFF, 0x18u);
}

