// Function: ArtifactCharges
// Signature: public int ArtifactCharges(Stack s) { }
// Resolved:  0x01020258 (via va)
// Source:    RVA 0x1020258, Offset 0x101C258, VA 0x1020258

int32_t Cordon.Domain.GameWorld$$ArtifactCharges(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  int32_t v5; // w0
  long double v6; // q0
  int32_t artifactCharges; // w20
  int32_t v8; // w0

  if ( (byte_2076FE3 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FE3 = 1;
  }
  if ( s == nullptr )
    return (int)s;
  v5 = Cordon.Domain.GameWorld$$MaxArtifactCharges(this, s->fields.itemId, method);
  artifactCharges = s->fields.artifactCharges;
  LODWORD(s) = v5;
  if ( artifactCharges < 0 )
    return (int)s;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  v8 = System.Math$$Min_27420944((int32_t)s, artifactCharges, nullptr);
  return System.Math$$Max_27420712(0, v8, nullptr);
}

