// Function: ALifeGroupAnchor
// Signature: private Point ALifeGroupAnchor(Npc n, NpcDef d) { }
// Resolved:  0x0105272C (via va)
// Source:    RVA 0x105272C, Offset 0x104E72C, VA 0x105272C

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$ALifeGroupAnchor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_Point_o *p_position; // x8
  float *p_z; // x9
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  if ( (byte_207705B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207705B = 1;
  }
  if ( d != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          d->fields.faction,
                                          (System_String_o *)StringLiteral_8901,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
LABEL_8:
      p_position = &d->fields.position;
      p_z = &d->fields.position.fields.z;
      goto LABEL_9;
    }
    if ( n != nullptr )
    {
      if ( !n->fields.hasSpawnHome )
        goto LABEL_8;
      p_position = &n->fields.spawnHome;
      p_z = &n->fields.spawnHome.fields.z;
LABEL_9:
      result.fields.z = *p_z;
      result.fields.x = p_position->fields.x;
      return result;
    }
  }
  sub_CB6D80(this);
}

