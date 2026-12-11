// Function: ALifeTerritoryPointAllowed
// Signature: private bool ALifeTerritoryPointAllowed(Point q, int tier) { }
// Resolved:  0x010532C4 (via va)
// Source:    RVA 0x10532C4, Offset 0x104F2C4, VA 0x10532C4

bool Cordon.Domain.GameWorld$$ALifeTerritoryPointAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o q,
        int32_t tier,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x1
  const MethodInfo *v8; // x2
  float v9; // s2
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x1
  bool v13; // w0
  Cordon_Domain_Point_o v15; // [xsp+18h] [xbp-18h] BYREF
  Cordon_Domain_Point_o at; // 0:kr00_8.8

  v15 = q;
  v13 = Cordon.Domain.Point$$get_Finite(q, (const MethodInfo *)&v15)
     && Cordon.Domain.GameWorld$$SpawnInside(this, v15, 0.5, v6)
     && !Cordon.Domain.GameWorld$$FixedSpawnProtected(this, v15, 2.0, v7)
     && (at = v15,
         v9 = Cordon.Domain.GameWorld$$MutantBaseClearance(this, tier, v8),
         !Cordon.Domain.GameWorld$$CampSpawnProtected(this, at, v9, v10))
     && !Cordon.Domain.GameWorld$$NearHazard(this, v15, 1.0, v11)
     && Cordon.Domain.GameWorld$$Walkable(this, v15, v12);
  return v13;
}

