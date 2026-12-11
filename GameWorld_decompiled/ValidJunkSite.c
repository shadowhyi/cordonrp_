// Function: ValidJunkSite
// Signature: private bool ValidJunkSite(EmissionFind a) { }
// Resolved:  0x0105B0DC (via va)
// Source:    RVA 0x105B0DC, Offset 0x10570DC, VA 0x105B0DC

bool Cordon.Domain.GameWorld$$ValidJunkSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  System_String_o *itemId; // x21
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x1

  v5 = this;
  if ( (byte_207708F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    byte_207708F = 1;
  }
  if ( a == nullptr )
    sub_CB6D80(this);
  itemId = a->fields.itemId;
  if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.JunkMarketRules$$Inert(itemId, nullptr)
      && Cordon.Domain.GameWorld$$InsideNativeArtifactSource(v5, a, v7)
      && Cordon.Domain.GameWorld$$SpawnInside(v5, a->fields.position, 0.5, v8);
}

