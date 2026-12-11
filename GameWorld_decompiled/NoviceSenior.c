// Function: NoviceSenior
// Signature: public bool NoviceSenior(Player p) { }
// Resolved:  0x010A1E64 (via va)
// Source:    RVA 0x10A1E64, Offset 0x109DE64, VA 0x10A1E64

bool Cordon.Domain.GameWorld$$NoviceSenior(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_String_o *klass; // x0

  if ( p == nullptr )
    return false;
  klass = (System_String_o *)Cordon.Domain.GameWorld$$NoviceGroup(this, p, method);
  if ( klass != nullptr )
    klass = (System_String_o *)klass[1].klass;
  return System.String$$op_Equality(klass, p->fields.id, nullptr);
}

