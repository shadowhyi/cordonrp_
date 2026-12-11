// Function: PersonalStashNear
// Signature: private bool PersonalStashNear(Player p, Container c) { }
// Resolved:  0x010CEC80 (via va)
// Source:    RVA 0x10CEC80, Offset 0x10CAC80, VA 0x10CEC80

bool Cordon.Domain.GameWorld$$PersonalStashNear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x3
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  char v11; // w8

  if ( !Cordon.Domain.GameWorld$$OwnPersonalStash(this, p, c, method) )
    goto LABEL_10;
  v8 = Cordon.Domain.GameWorld$$Present(this, p, v7);
  if ( !v8 )
    goto LABEL_10;
  if ( p == nullptr || c == nullptr )
    sub_CB6D80(v8);
  if ( Cordon.Domain.Point$$Distance(p->fields.position, c->fields.position, nullptr) <= 3.5
    && Cordon.Domain.GameWorld$$ReachObject(this, p, c->fields.id, c->fields.position, v9)
    && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
  {
    PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
    if ( PreviewPlayerAirborne != nullptr )
      v11 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
              PreviewPlayerAirborne->fields.method_code,
              p,
              PreviewPlayerAirborne->fields.method)
          ^ 1;
    else
      v11 = 1;
  }
  else
  {
LABEL_10:
    v11 = 0;
  }
  return v11 & 1;
}

