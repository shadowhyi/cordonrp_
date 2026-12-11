// Function: TryBaseTechnicianRepair
// Signature: private bool TryBaseTechnicianRepair(Player p, string id, out TraderDef t) { }
// Resolved:  0x010AD7C0 (via va)
// Source:    RVA 0x10AD7C0, Offset 0x10A97C0, VA 0x10AD7C0

bool Cordon.Domain.GameWorld$$TryBaseTechnicianRepair(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_TraderDef_o **t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_FactionBase_o *v9; // x0
  Cordon_Domain_FactionBase_o *v10; // x23
  System_String_o *v11; // x0
  bool v12; // w0
  const MethodInfo *v13; // x2
  Cordon_Domain_TraderDef_o *v14; // x1
  const MethodInfo *v15; // x3

  v8 = this;
  if ( (byte_2077433 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6929);
    byte_2077433 = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  v9 = Cordon.Domain.GameWorld$$BaseFor(v8, p->fields.faction, (const MethodInfo *)id);
  if ( v9 != nullptr )
  {
    v10 = v9;
    v11 = System.String$$Concat((System_String_o *)StringLiteral_6929, v9->fields.id, nullptr);
    v12 = System.String$$op_Equality(id, v11, nullptr);
    v14 = nullptr;
    if ( v12 )
      v14 = Cordon.Domain.GameWorld$$BaseTechnician(v8, v10, v13);
  }
  else
  {
    v14 = nullptr;
  }
  *t = v14;
  sub_CB6AC8(t, v14);
  return Cordon.Domain.GameWorld$$BaseTechnicianAvailable(v8, p, *t, v15);
}

