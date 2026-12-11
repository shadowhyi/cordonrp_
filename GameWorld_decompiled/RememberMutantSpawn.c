// Function: RememberMutantSpawn
// Signature: private void RememberMutantSpawn(Npc n) { }
// Resolved:  0x00FCB60C (via va)
// Source:    RVA 0xFCB60C, Offset 0xFC760C, VA 0xFCB60C

void Cordon.Domain.GameWorld$$RememberMutantSpawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  System_Action_string__Point__o *PreviewMutantSpawned; // x9

  PreviewMutantSpawned = this->fields.PreviewMutantSpawned;
  if ( PreviewMutantSpawned != nullptr )
  {
    if ( n == nullptr )
      sub_CB6D80(this);
    ((void (__fastcall *)(intptr_t, System_String_o *, intptr_t, float, float))PreviewMutantSpawned->fields.invoke_impl)(
      PreviewMutantSpawned->fields.method_code,
      n->fields.id,
      PreviewMutantSpawned->fields.method,
      n->fields.position.fields.x,
      n->fields.position.fields.z);
  }
}

