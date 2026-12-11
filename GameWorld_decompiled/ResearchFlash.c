// Function: ResearchFlash
// Signature: private static bool ResearchFlash(Stack s) { }
// Resolved:  0x00FB69E8 (via va)
// Source:    RVA 0xFB69E8, Offset 0xFB29E8, VA 0xFB69E8

bool Cordon.Domain.GameWorld$$ResearchFlash(Cordon_Domain_Stack_o *s, const MethodInfo *method)
{
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8

  if ( s != nullptr )
  {
    scienceEntries = s->fields.scienceEntries;
    if ( scienceEntries == nullptr )
      sub_CB6D80(s);
    LOBYTE(s) = scienceEntries->max_length != 0 || s->fields.sciencePassport != nullptr;
  }
  return (char)s;
}

