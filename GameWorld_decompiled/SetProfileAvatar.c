// Function: SetProfileAvatar
// Signature: private Result SetProfileAvatar(Player p, string id) { }
// Resolved:  0x00FEC3C8 (via va)
// Source:    RVA 0xFEC3C8, Offset 0xFE83C8, VA 0xFEC3C8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetProfileAvatar(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v4; // q0
  _BOOL8 v7; // x0

  if ( (byte_207741A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ProfileAvatarRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10893);
    sub_CB6B1C(&StringLiteral_6874);
    sub_CB6B1C(&StringLiteral_15696);
    byte_207741A = 1;
  }
  if ( *(&Cordon.Domain.ProfileAvatarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v7 = Cordon.Domain.ProfileAvatarRules$$FreeChoice(id, nullptr);
  if ( !v7 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6874,
             (System_String_o *)StringLiteral_15696,
             nullptr);
  if ( p == nullptr )
    sub_CB6D80(v7);
  p->fields.profileAvatar = id;
  sub_CB6AC8(&p->fields.profileAvatar, id);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10893, nullptr);
}

