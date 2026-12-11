// Function: SpecRecovery
// Signature: private float SpecRecovery(Player p, bool walking) { }
// Resolved:  0x01024DD8 (via va)
// Source:    RVA 0x1024DD8, Offset 0x1020DD8, VA 0x1024DD8

float Cordon.Domain.GameWorld$$SpecRecovery(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool walking,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x4
  float v8; // s8
  bool v9; // w0
  const MethodInfo *v10; // x2
  float v11; // s0
  bool v12; // w0

  if ( (byte_20772DC & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_7973);
    byte_20772DC = 1;
  }
  v8 = 1.0;
  if ( walking )
    v8 = (float)(Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_7973, 1, v4) * 0.1f) + 1.0;
  v9 = Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_8628, method);
  v11 = 0.0;
  if ( v9 )
  {
    v12 = Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v10);
    v11 = 0.0;
    if ( v12 )
      v11 = 0.15f;
  }
  return v8 + v11;
}

