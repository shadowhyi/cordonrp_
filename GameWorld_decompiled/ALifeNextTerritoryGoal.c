// Function: ALifeNextTerritoryGoal
// Signature: private static void ALifeNextTerritoryGoal(Npc n, GameWorld.ALifeTerritoryRoute route) { }
// Resolved:  0x01054378 (via va)
// Source:    RVA 0x1054378, Offset 0x1050378, VA 0x1054378

void Cordon.Domain.GameWorld$$ALifeNextTerritoryGoal(
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_GameWorld_ALifeTerritoryRoute_o *route,
        const MethodInfo *method)
{
  int32_t waypoint; // w8
  int32_t v5; // w8
  Cordon_Domain_Point_array **p_path; // x19

  if ( n == nullptr
    || ((waypoint = n->fields.waypoint) != 0x7FFFFFFF ? (v5 = waypoint + 1) : (v5 = 0),
        n->fields.waypoint = v5,
        route == nullptr) )
  {
    sub_CB6D80(n);
  }
  route->fields.valid = false;
  route->fields.search = nullptr;
  sub_CB6AC8(&route->fields.search, 0);
  route->fields.path = nullptr;
  p_path = &route->fields.path;
  sub_CB6AC8(p_path, 0);
  *((_DWORD *)p_path - 7) = 0;
}

