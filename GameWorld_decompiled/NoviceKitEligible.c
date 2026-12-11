// Function: NoviceKitEligible
// Signature: private bool NoviceKitEligible(Player p) { }
// Resolved:  0x010A20F4 (via va)
// Source:    RVA 0x10A20F4, Offset 0x109E0F4, VA 0x10A20F4

bool Cordon.Domain.GameWorld$$NoviceKitEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_NoviceSquad_o *v5; // x0
  Cordon_Domain_NoviceSquad_o *v6; // x20
  System_Collections_Generic_List_string__o *members; // x8

  if ( (byte_207730F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    byte_207730F = 1;
  }
  v5 = Cordon.Domain.GameWorld$$NoviceGroup(this, p, method);
  if ( v5 != nullptr )
  {
    if ( p != nullptr )
    {
      v6 = v5;
      v5 = (Cordon_Domain_NoviceSquad_o *)System.String$$op_Equality(v5->fields.senior, p->fields.id, nullptr);
      if ( ((unsigned __int8)v5 & 1) == 0 )
        goto LABEL_9;
      members = v6->fields.members;
      if ( members != nullptr )
      {
        if ( members->fields._size >= 4 )
        {
          LOBYTE(v5) = v6->fields.camp == nullptr;
          return (char)v5;
        }
LABEL_9:
        LOBYTE(v5) = 0;
        return (char)v5;
      }
    }
    sub_CB6D80(v5);
  }
  return (char)v5;
}

