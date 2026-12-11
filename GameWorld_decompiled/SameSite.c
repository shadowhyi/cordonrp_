// Function: SameSite
// Signature: private static bool SameSite(ScienceRecord a, ScienceRecord b) { }
// Resolved:  0x010A796C (via va)
// Source:    RVA 0x10A796C, Offset 0x10A396C, VA 0x10A796C

bool Cordon.Domain.GameWorld$$SameSite(
        Cordon_Domain_ScienceRecord_o *a,
        Cordon_Domain_ScienceRecord_o *b,
        const MethodInfo *method)
{
  bool result; // w0

  result = false;
  if ( a != nullptr && b != nullptr )
    return System.String$$op_Equality(a->fields.id, b->fields.id, nullptr)
        && System.String$$op_Equality(a->fields.profile, b->fields.profile, nullptr)
        && a->fields.epoch == b->fields.epoch
        && Cordon.Domain.Point$$Distance(a->fields.position, b->fields.position, nullptr) < 1.0;
  return result;
}

