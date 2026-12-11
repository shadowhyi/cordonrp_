// Function: ScienceExpeditionSiteCurrent
// Signature: private bool ScienceExpeditionSiteCurrent(ScienceExpedition e) { }
// Resolved:  0x010A825C (via va)
// Source:    RVA 0x10A825C, Offset 0x10A425C, VA 0x10A825C

bool Cordon.Domain.GameWorld$$ScienceExpeditionSiteCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ScienceExpedition_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_ScienceRecord_o *v4; // x0

  if ( e != nullptr )
  {
    v4 = Cordon.Domain.GameWorld$$ResearchTarget(this, e->fields.target, method);
    if ( v4 != nullptr )
      LOBYTE(v4) = Cordon.Domain.Point$$Distance(e->fields.position, v4->fields.position, nullptr) < 1.0;
  }
  else
  {
    LOBYTE(v4) = 0;
  }
  return (char)v4;
}

