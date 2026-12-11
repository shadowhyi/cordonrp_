// Function: LivingPose
// Signature: public string LivingPose(Player p) { }
// Resolved:  0x00FB0914 (via va)
// Source:    RVA 0xFB0914, Offset 0xFAC914, VA 0xFB0914

System_String_o *Cordon.Domain.GameWorld$$LivingPose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *v5; // x19

  if ( (byte_2077490 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_2077490 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$CampPoseFor(this, p, method);
  if ( Cordon.Domain.LivingSocialRules$$NewPose(v5, nullptr) )
    return v5;
  else
    return (System_String_o *)StringLiteral_1;
}

