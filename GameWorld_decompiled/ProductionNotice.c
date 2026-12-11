// Function: ProductionNotice
// Signature: private void ProductionNotice(Player p, string msg) { }
// Resolved:  0x01094674 (via va)
// Source:    RVA 0x1094674, Offset 0x1090674, VA 0x1094674

void Cordon.Domain.GameWorld$$ProductionNotice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *msg,
        const MethodInfo *method)
{
  long double v4; // q0

  if ( (byte_207727E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207727E = 1;
  }
  if ( p != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    Cordon.Domain.GameWorld$$Log(p, msg, (const MethodInfo *)msg);
  }
}

