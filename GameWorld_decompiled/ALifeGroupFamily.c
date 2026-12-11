// Function: ALifeGroupFamily
// Signature: private string ALifeGroupFamily(Npc n, NpcDef d) { }
// Resolved:  0x010523D0 (via va)
// Source:    RVA 0x10523D0, Offset 0x104E3D0, VA 0x10523D0

System_String_o *Cordon.Domain.GameWorld$$ALifeGroupFamily(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  System_String_o *v8; // x19
  __int64 *v9; // x8
  Cordon_Domain_Point_array *patrol; // x8
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4

  if ( (byte_207705A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7927);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_7617);
    sub_CB6B1C(&StringLiteral_7619);
    sub_CB6B1C(&StringLiteral_9125);
    sub_CB6B1C(&StringLiteral_1571);
    sub_CB6B1C(&StringLiteral_9315);
    sub_CB6B1C(&StringLiteral_7928);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_8060);
    sub_CB6B1C(&StringLiteral_10189);
    sub_CB6B1C(&StringLiteral_10190);
    sub_CB6B1C(&StringLiteral_8884);
    sub_CB6B1C(&StringLiteral_8204);
    sub_CB6B1C(&StringLiteral_9314);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10151);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7020);
    byte_207705A = 1;
  }
  if ( n != nullptr )
  {
    v11.fields.x = n->fields.health;
    if ( v11.fields.x <= 0.0 )
      return (System_String_o *)StringLiteral_1;
    if ( n->fields.eventNpc )
      return (System_String_o *)StringLiteral_1;
    if ( n->fields.adminSpawned )
      return (System_String_o *)StringLiteral_1;
    if ( !Cordon.Domain.Point$$get_Finite(v11, (const MethodInfo *)&n->fields.position) )
      return (System_String_o *)StringLiteral_1;
    if ( !System.String$$IsNullOrEmpty(n->fields.targetId, nullptr) )
      return (System_String_o *)StringLiteral_1;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          n->fields.state,
                                          (System_String_o *)StringLiteral_9125,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return (System_String_o *)StringLiteral_1;
    if ( d != nullptr )
    {
      if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
      {
        patrol = d->fields.patrol;
        if ( patrol != nullptr
          && SLODWORD(patrol->max_length) >= 2
          && !System.String$$IsNullOrEmpty(d->fields.territoryId, nullptr)
          && !System.String$$IsNullOrEmpty(d->fields.faction, nullptr)
          && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10151, nullptr)
          && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_10036, nullptr)
          && !System.String$$op_Equality(d->fields.kind, (System_String_o *)StringLiteral_8060, nullptr) )
        {
          return System.String$$Concat_26013800(
                   (System_String_o *)StringLiteral_8204,
                   d->fields.faction,
                   (System_String_o *)StringLiteral_1571,
                   d->fields.territoryId,
                   nullptr);
        }
        return (System_String_o *)StringLiteral_1;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
      if ( (_DWORD)this != 1 || !n->fields.hasSpawnHome )
        return (System_String_o *)StringLiteral_1;
      v8 = d->fields.mutantModel != nullptr ? d->fields.mutantModel : (System_String_o *)StringLiteral_1;
      if ( v8 != nullptr )
      {
        if ( !System.String$$StartsWith_26007228(v8, (System_String_o *)StringLiteral_7619, 4, nullptr) )
        {
          if ( System.String$$StartsWith_26007228(v8, (System_String_o *)StringLiteral_9315, 4, nullptr) )
          {
            v9 = &StringLiteral_9314;
            return (System_String_o *)*v9;
          }
          if ( System.String$$StartsWith_26007228(v8, (System_String_o *)StringLiteral_10190, 4, nullptr) )
          {
            v9 = &StringLiteral_10189;
            return (System_String_o *)*v9;
          }
          if ( System.String$$StartsWith_26007228(v8, (System_String_o *)StringLiteral_7928, 4, nullptr) )
          {
            v9 = &StringLiteral_7927;
            return (System_String_o *)*v9;
          }
          if ( System.String$$StartsWith_26007228(v8, (System_String_o *)StringLiteral_8884, 4, nullptr) )
          {
            v9 = &StringLiteral_7020;
            return (System_String_o *)*v9;
          }
          return (System_String_o *)StringLiteral_1;
        }
        v9 = &StringLiteral_7617;
        return (System_String_o *)*v9;
      }
    }
  }
  sub_CB6D80(this);
}

