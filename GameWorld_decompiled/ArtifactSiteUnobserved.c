// Function: ArtifactSiteUnobserved
// Signature: private bool ArtifactSiteUnobserved(Point at, float margin = 0) { }
// Resolved:  0x010571FC (via va)
// Source:    RVA 0x10571FC, Offset 0x10531FC, VA 0x10571FC

bool Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float margin,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  __int64 v8; // x20
  __int64 v9; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  System_Func_TSource__bool__o *v12; // x21

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_2077085 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass488_0.<ArtifactSiteUnobserved>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass488_0_TypeInfo`);
    byte_2077085 = 1;
  }
  v8 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass488_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass488_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass488_0_o *)v8,
    nullptr);
  if ( v8 == 0
    || (*(_QWORD *)(v8 + 16) = this,
        sub_CB6AC8(v8 + 16, this),
        *(float *)(v8 + 24) = x,
        *(float *)(v8 + 28) = z,
        State = this->fields.State,
        *(float *)(v8 + 32) = margin,
        State == nullptr) )
  {
    sub_CB6D80(v9);
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v12,
    v8,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass488_0.<ArtifactSiteUnobserved>b__0()`,
    0);
  return !System.Linq.Enumerable$$Any<object>_19928772(
            players,
            v12,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
}

