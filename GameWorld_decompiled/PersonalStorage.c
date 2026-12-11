// Function: PersonalStorage
// Signature: private bool PersonalStorage(Player p) { }
// Resolved:  0x010AD61C (via va)
// Source:    RVA 0x10AD61C, Offset 0x10A961C, VA 0x10AD61C

bool Cordon.Domain.GameWorld$$PersonalStorage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x2

  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( v5 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v5);
  if ( p->fields.health <= 0.0 )
    return false;
  if ( Cordon.Domain.GameWorld$$Safe(this, p->fields.position, v6) )
    return true;
  return Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v7);
}

