// Function: RecruitmentCurrent
// Signature: private bool RecruitmentCurrent(FactionRecruitment r, long now) { }
// Resolved:  0x0109D370 (via va)
// Source:    RVA 0x109D370, Offset 0x1099370, VA 0x109D370

bool Cordon.Domain.GameWorld$$RecruitmentCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionRecruitment_o *r,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  System_String_o *Player; // x0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x2
  Cordon_Domain_Player_o *v10; // x0
  Cordon_Domain_Player_o *v11; // x21
  const MethodInfo *v12; // x2

  v6 = this;
  if ( (byte_20772BD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8341);
    byte_20772BD = 1;
  }
  if ( r != nullptr )
  {
    if ( r->fields.expiresUtc <= now )
      goto LABEL_16;
    Player = (System_String_o *)Cordon.Domain.GameWorld$$FindPlayer(v6, r->fields.player, (const MethodInfo *)now);
    if ( Player != nullptr )
      Player = (System_String_o *)Player[1].monitor;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(Player, r->fields.fromFaction, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      goto LABEL_16;
    State = v6->fields.State;
    if ( State != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)State->fields.leaders;
      if ( this != nullptr )
      {
        if ( !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                (Il2CppObject *)r->fields.faction,
                (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey()) )
        {
LABEL_16:
          LOBYTE(v10) = 0;
          return (char)v10;
        }
        if ( !System.String$$op_Inequality(r->fields.kind, (System_String_o *)StringLiteral_8341, nullptr) )
        {
          v10 = Cordon.Domain.GameWorld$$FindPlayer(v6, r->fields.issuer, v9);
          if ( v10 == nullptr )
            return (char)v10;
          v11 = v10;
          if ( System.String$$op_Equality(v10->fields.faction, r->fields.faction, nullptr) )
          {
            LOBYTE(v10) = Cordon.Domain.GameWorld$$FactionManagement(v6, v11, v12);
            return (char)v10;
          }
          goto LABEL_16;
        }
        LOBYTE(v10) = 1;
        return (char)v10;
      }
    }
  }
  sub_CB6D80(this);
}

