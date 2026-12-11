// Function: b__1265_2
// Signature: private GameWorld.FactionLeaderAvailabilityView <FactionLeaderAvailability>b__1265_2(FactionDef f) { }
// Resolved:  0x010D4270 (via va)
// Source:    RVA 0x10D4270, Offset 0x10D0270, VA 0x10D4270

Cordon_Domain_GameWorld_FactionLeaderAvailabilityView_o *Cordon.Domain.GameWorld$$<FactionLeaderAvailability>b__1265_2(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionDef_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_FactionLeaderAvailabilityView_o *v5; // x19
  System_Collections_Generic_Dictionary_object__object__o *leaders; // x0
  System_String_o *id; // x1
  System_String_o *name; // x1
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v10; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o *v12; // x21
  System_String_o *v14; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20774FC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld.FactionLeaderAvailabilityView_TypeInfo);
    sub_CB6B1C(&StringLiteral_8567);
    byte_20774FC = 1;
  }
  v14 = nullptr;
  v5 = (Cordon_Domain_GameWorld_FactionLeaderAvailabilityView_o *)sub_CB6D70(Cordon.Domain.GameWorld.FactionLeaderAvailabilityView_TypeInfo);
  Cordon.Domain.GameWorld.FactionLeaderAvailabilityView$$.ctor(v5, nullptr);
  if ( f != nullptr && v5 != nullptr )
  {
    id = f->fields.id;
    v5->fields.id = id;
    sub_CB6AC8(&v5->fields, id);
    name = f->fields.name;
    v5->fields.name = name;
    sub_CB6AC8(&v5->fields.name, name);
    State = this->fields.State;
    if ( State != nullptr )
    {
      leaders = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.leaders;
      if ( leaders != nullptr )
      {
        if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                leaders,
                (Il2CppObject *)f->fields.id,
                (Il2CppObject **)&v14,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
          goto LABEL_11;
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, v14, v10);
        if ( Player != nullptr )
        {
          v12 = Player;
          if ( System.String$$op_Equality(Player->fields.faction, f->fields.id, nullptr) )
          {
            LOBYTE(Player) = System.String$$op_Equality(
                               v12->fields.factionPost,
                               (System_String_o *)StringLiteral_8567,
                               nullptr);
            goto LABEL_12;
          }
LABEL_11:
          LOBYTE(Player) = 0;
        }
LABEL_12:
        v5->fields.occupied = (unsigned __int8)Player & 1;
        return v5;
      }
    }
  }
  sub_CB6D80(leaders);
}

