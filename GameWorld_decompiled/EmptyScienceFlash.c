// Function: EmptyScienceFlash
// Signature: private bool EmptyScienceFlash(Stack flash) { }
// Resolved:  0x01087FC0 (via va)
// Source:    RVA 0x1087FC0, Offset 0x1083FC0, VA 0x1087FC0

bool Cordon.Domain.GameWorld$$EmptyScienceFlash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *flash,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_c *IsFlash; // x0
  long double v6; // q0
  System_String_array *flashEntries; // x8
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8

  if ( (byte_207735A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207735A = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  IsFlash = (Cordon_Domain_GameWorld_c *)Cordon.Domain.GameWorld$$IsFlash(flash, (const MethodInfo *)flash);
  if ( ((unsigned __int8)IsFlash & 1) == 0 )
    return false;
  if ( flash == nullptr )
    goto LABEL_16;
  if ( flash->fields.count != 1 )
    return false;
  flashEntries = flash->fields.flashEntries;
  if ( flashEntries == nullptr )
    goto LABEL_16;
  if ( flashEntries->max_length != 0 )
    return false;
  IsFlash = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  scienceEntries = flash->fields.scienceEntries;
  if ( scienceEntries == nullptr )
LABEL_16:
    sub_CB6D80(IsFlash);
  if ( scienceEntries->max_length != 0 )
    return false;
  return flash->fields.sciencePassport == nullptr;
}

