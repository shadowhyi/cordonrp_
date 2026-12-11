// Function: OwnPersonalStash
// Signature: private bool OwnPersonalStash(Player p, Container c) { }
// Resolved:  0x010CEBDC (via va)
// Source:    RVA 0x10CEBDC, Offset 0x10CABDC, VA 0x10CEBDC

bool Cordon.Domain.GameWorld$$OwnPersonalStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  long double v4; // q0
  const MethodInfo *v7; // x1
  long double v8; // q0
  System_String_o *v9; // x0

  if ( (byte_207749C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207749C = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( !Cordon.Domain.GameWorld$$IsPersonalStash(c, (const MethodInfo *)p) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v9 = Cordon.Domain.GameWorld$$PersonalStashOwner(c, v7);
  if ( p == nullptr )
    sub_CB6D80(v9);
  return System.String$$op_Equality(v9, p->fields.id, nullptr);
}

