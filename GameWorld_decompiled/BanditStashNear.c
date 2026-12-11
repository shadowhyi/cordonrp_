// Function: BanditStashNear
// Signature: private bool BanditStashNear(Player p, Container c) { }
// Resolved:  0x010C45E8 (via va)
// Source:    RVA 0x10C45E8, Offset 0x10C05E8, VA 0x10C45E8

bool Cordon.Domain.GameWorld$$BanditStashNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  char v10; // w8

  if ( c == nullptr )
    goto LABEL_9;
  v7 = Cordon.Domain.GameWorld$$Present(this, p, (const MethodInfo *)c);
  if ( !v7 )
    goto LABEL_9;
  if ( p == nullptr )
    sub_CB6D80(v7);
  if ( Cordon.Domain.Point$$Distance(p->fields.position, c->fields.position, nullptr) <= 3.5
    && Cordon.Domain.GameWorld$$ReachObject(this, p, c->fields.id, c->fields.position, v8)
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
  {
    PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
    if ( PreviewPlayerAirborne != nullptr )
      v10 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
              PreviewPlayerAirborne->fields.method_code,
              p,
              PreviewPlayerAirborne->fields.method)
          ^ 1;
    else
      v10 = 1;
  }
  else
  {
LABEL_9:
    v10 = 0;
  }
  return v10 & 1;
}

