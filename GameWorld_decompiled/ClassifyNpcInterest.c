// Function: ClassifyNpcInterest
// Signature: public static GameWorld.NpcInterestResult ClassifyNpcInterest(GameWorld.NpcInterestProbe probe, Point[] players, int count) { }
// Resolved:  0x01033844 (via va)
// Source:    RVA 0x1033844, Offset 0x102F844, VA 0x1033844

Cordon_Domain_GameWorld_NpcInterestResult_o Cordon.Domain.GameWorld$$ClassifyNpcInterest(
        Cordon_Domain_GameWorld_NpcInterestProbe_o *probe,
        Cordon_Domain_Point_array *players,
        int32_t count,
        const MethodInfo *method)
{
  int v4; // w8
  Cordon_Domain_GameWorld_NpcInterestProbe_o v5; // [xsp+0h] [xbp-30h] BYREF

  v4 = *(_DWORD *)&probe->fields.alive;
  *(_OWORD *)&v5.fields.position.fields.x = *(_OWORD *)&probe->fields.position.fields.x;
  *(_DWORD *)&v5.fields.alive = v4;
  return Cordon.Domain.NpcInterestPolicy$$ClassifyNpcInterest(&v5, players, count, nullptr);
}

