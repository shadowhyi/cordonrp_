// Function: SetFactionLeader
// Signature: private void SetFactionLeader(Player p) { }
// Resolved:  0x01099608 (via va)
// Source:    RVA 0x1099608, Offset 0x1095608, VA 0x1099608

void Cordon.Domain.GameWorld$$SetFactionLeader(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Collections_Generic_Dictionary_object__object__o *leaders; // x0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v7; // x2
  Cordon_Domain_Player_o *v8; // x21
  const MethodInfo *v9; // x3
  System_String_o *v10; // x0
  Cordon_Domain_WorldState_o *v11; // x8
  __int64 v12; // x1
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  System_String_o *faction; // x21
  System_String_o *v16; // x0
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20772AD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    sub_CB6B1C(&StringLiteral_8567);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14666);
    byte_20772AD = 1;
  }
  value = nullptr;
  leaders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Structured(
                                                                         this,
                                                                         p,
                                                                         method);
  if ( ((unsigned __int8)leaders & 1) != 0 )
  {
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_16;
    if ( p == nullptr )
      goto LABEL_16;
    leaders = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.leaders;
    if ( leaders == nullptr )
      goto LABEL_16;
    leaders = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                           leaders,
                                                                           (Il2CppObject *)p->fields.faction,
                                                                           &value,
                                                                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    if ( ((unsigned __int8)leaders & 1) != 0 )
    {
      leaders = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FindPlayer(
                                                                             v4,
                                                                             (System_String_o *)value,
                                                                             v7);
      if ( leaders != nullptr )
      {
        v8 = (Cordon_Domain_Player_o *)leaders;
        if ( leaders != (System_Collections_Generic_Dictionary_object__object__o *)p )
        {
          leaders = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                                 *(System_String_o **)&leaders->fields._count,
                                                                                 p->fields.faction,
                                                                                 nullptr);
          if ( ((unsigned __int8)leaders & 1) != 0 )
          {
            v10 = Cordon.Domain.GameWorld$$FreeMemberPost(v4, p->fields.faction, v8, v9);
            v8->fields.factionPost = v10;
            sub_CB6AC8(&v8->fields.factionPost, v10);
            v8->fields.factionRank = 5;
          }
        }
      }
    }
    v11 = v4->fields.State;
    if ( v11 == nullptr
      || (leaders = (System_Collections_Generic_Dictionary_object__object__o *)v11->fields.leaders) == nullptr )
    {
LABEL_16:
      sub_CB6D80(leaders);
    }
    System.Collections.Generic.Dictionary<object, object>$$set_Item(
      leaders,
      (Il2CppObject *)p->fields.faction,
      (Il2CppObject *)p->fields.id,
      (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    v12 = StringLiteral_8567;
    p->fields.factionPost = (System_String_o *)StringLiteral_8567;
    sub_CB6AC8(&p->fields.factionPost, v12);
    p->fields.factionRank = 6;
    Cordon.Domain.GameWorld$$NormalizeEquipment(v4, p, v13);
    Cordon.Domain.GameWorld$$StampFactionActivity(v4, p, v14);
    faction = p->fields.faction;
    v16 = System.String$$Concat((System_String_o *)StringLiteral_14666, p->fields.name, nullptr);
    Cordon.Domain.GameWorld$$FactionHistory(v4, faction, v16, v17);
    Cordon.Domain.GameWorld$$EnsureCommercialCapital(v4, p->fields.faction, v18);
  }
}

