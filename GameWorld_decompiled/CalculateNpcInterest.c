// Function: CalculateNpcInterest
// Signature: public static void CalculateNpcInterest(GameWorld.NpcInterestProbe[] probes, int count, Point[] players, int playerCount, GameWorld.NpcInterestResult[] results, bool parallel) { }
// Resolved:  0x01033874 (via va)
// Source:    RVA 0x1033874, Offset 0x102F874, VA 0x1033874

void Cordon.Domain.GameWorld$$CalculateNpcInterest(
        Cordon_Domain_GameWorld_NpcInterestProbe_array *probes,
        int32_t count,
        Cordon_Domain_Point_array *players,
        int32_t playerCount,
        Cordon_Domain_GameWorld_NpcInterestResult_array *results,
        bool parallel,
        const MethodInfo *method)
{
  Cordon.Domain.NpcInterestPolicy$$CalculateNpcInterest(probes, count, players, playerCount, results, parallel, nullptr);
}

