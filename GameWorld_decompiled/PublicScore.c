// Function: PublicScore
// Signature: public int PublicScore(Player p) { }
// Resolved:  0x01089BC8 (via va)
// Source:    RVA 0x1089BC8, Offset 0x1085BC8, VA 0x1089BC8

int32_t Cordon.Domain.GameWorld$$PublicScore(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_PublicReputation_o *publicReputation; // x8
  int32_t score; // w1
  __int64 v7; // [xsp+8h] [xbp-18h] BYREF

  if ( (byte_207733E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Nullable<int>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    byte_207733E = 1;
  }
  if ( p == nullptr )
    return 0;
  publicReputation = p->fields.publicReputation;
  if ( publicReputation == nullptr )
    return 0;
  score = publicReputation->fields.score;
  v7 = 0;
  System.Nullable<int>$$.ctor(
    (System_Nullable_int__o)&v7,
    score,
    (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
  return HIDWORD(v7);
}

