// Function: ScienceSaleName
// Signature: private string ScienceSaleName(Stack s, string fallback) { }
// Resolved:  0x010A7524 (via va)
// Source:    RVA 0x10A7524, Offset 0x10A3524, VA 0x10A7524

System_String_o *Cordon.Domain.GameWorld$$ScienceSaleName(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        System_String_o *fallback,
        const MethodInfo *method)
{
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  il2cpp_array_size_t max_length; // x8
  System_String_o *v8; // x0
  int32_t artifactSelection; // w0
  System_String_o *v11; // x0
  int v12; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_2077353 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_523);
    sub_CB6B1C(&StringLiteral_12821);
    sub_CB6B1C(&StringLiteral_288);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12309);
    byte_2077353 = 1;
  }
  v12 = 0;
  if ( s == nullptr )
    return fallback;
  if ( s->fields.sciencePassport != nullptr )
    return (System_String_o *)StringLiteral_12821;
  scienceEntries = s->fields.scienceEntries;
  if ( scienceEntries == nullptr )
    sub_CB6D80(this);
  max_length = scienceEntries->max_length;
  if ( max_length != 0 )
  {
    v12 = max_length;
    v8 = System.Int32$$ToString((int32_t)&v12, nullptr);
    return System.String$$Concat_26013608(
             (System_String_o *)StringLiteral_12309,
             v8,
             (System_String_o *)StringLiteral_523,
             nullptr);
  }
  artifactSelection = s->fields.artifactSelection;
  if ( artifactSelection == 0 )
    return fallback;
  v11 = Cordon.Domain.ArtifactSelectionRules$$Name(artifactSelection, nullptr);
  return System.String$$Concat_26013608(fallback, (System_String_o *)StringLiteral_288, v11, nullptr);
}

