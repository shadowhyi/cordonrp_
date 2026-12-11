// Function: TickFactionSpecializations
// Signature: private void TickFactionSpecializations(float dt) { }
// Resolved:  0x0102E130 (via va)
// Source:    RVA 0x102E130, Offset 0x102A130, VA 0x102E130

void Cordon.Domain.GameWorld$$TickFactionSpecializations(
        Cordon_Domain_GameWorld_o *this,
        float dt,
        const MethodInfo *method)
{
  _BOOL4 FactionSpecializationsEnabled; // w8
  System_Collections_Generic_List_Player__o *players; // x0
  float v7; // s0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x2
  Il2CppObject *current; // x20
  const MethodInfo *v11; // x3
  System_Collections_Generic_List_Enumerator_T__o v12; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_20772D1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_20772D1 = 1;
  }
  FactionSpecializationsEnabled = this->fields.FactionSpecializationsEnabled;
  memset(&v12, 0, sizeof(v12));
  if ( FactionSpecializationsEnabled )
  {
    players = (System_Collections_Generic_List_Player__o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
    if ( ((unsigned __int8)players & 1) != 0 )
    {
      v7 = this->fields.specClock + dt;
      this->fields.specClock = v7;
      if ( v7 >= 1.0 )
      {
        State = this->fields.State;
        this->fields.specClock = 0.0;
        if ( State == nullptr || (players = State->fields.players) == nullptr )
          sub_CB6D80(players);
        System.Collections.Generic.List<object>$$GetEnumerator(
          &v12,
          (System_Collections_Generic_List_object__o *)players,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
        while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                  &v12,
                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
        {
          current = v12.fields._current;
          if ( Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v12.fields._current, v9) )
            Cordon.Domain.GameWorld$$RefreshSpecializationCarry(this, (Cordon_Domain_Player_o *)current, false, v11);
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v12,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
      }
    }
  }
}

