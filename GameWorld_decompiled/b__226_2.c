// Function: b__226_2
// Signature: private bool <EventsTick>b__226_2(string id) { }
// Resolved:  0x010D1974 (via va)
// Source:    RVA 0x10D1974, Offset 0x10CD974, VA 0x10D1974

bool Cordon.Domain.GameWorld$$<EventsTick>b__226_2(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v5; // x2

  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, method);
  return Player == nullptr || !Cordon.Domain.GameWorld$$Present(this, Player, v5);
}

