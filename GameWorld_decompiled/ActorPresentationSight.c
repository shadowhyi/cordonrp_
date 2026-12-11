// Function: ActorPresentationSight
// Signature: private bool ActorPresentationSight(Player p, Player other) { }
// Resolved:  0x010AF318 (via va)
// Source:    RVA 0x10AF318, Offset 0x10AB318, VA 0x10AF318

bool Cordon.Domain.GameWorld$$ActorPresentationSight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *other,
        const MethodInfo *method)
{
  System_Func_Player__Player__bool__o *PreviewActorPresentationSight; // x8

  PreviewActorPresentationSight = this->fields.PreviewActorPresentationSight;
  if ( PreviewActorPresentationSight != nullptr )
    return ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_Player_o *, intptr_t))PreviewActorPresentationSight->fields.invoke_impl)(
             PreviewActorPresentationSight->fields.method_code,
             p,
             other,
             PreviewActorPresentationSight->fields.method);
  if ( p == nullptr || other == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.GameWorld$$Sight(this, p->fields.position, other->fields.position, (const MethodInfo *)p);
}

