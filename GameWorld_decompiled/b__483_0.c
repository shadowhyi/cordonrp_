// Function: b__483_0
// Signature: private bool <SpawnEmissionFinds>b__483_0(NativeZone z) { }
// Resolved:  0x010D22D8 (via va)
// Source:    RVA 0x10D22D8, Offset 0x10CE2D8, VA 0x10D22D8

bool Cordon.Domain.GameWorld$$<SpawnEmissionFinds>b__483_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass483_0_o *v5; // x20
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Point_o **p_fields; // x22
  const MethodInfo *v8; // x2
  Cordon_Domain_Point_o *v9; // x8
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x19
  System_Func_TSource__bool__o *v16; // x21

  if ( (byte_20774CD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_0.<SpawnEmissionFinds>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass483_0_TypeInfo`);
    byte_20774CD = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass483_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass483_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass483_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_16;
  v5->fields.z = z;
  p_fields = (Cordon_Domain_Point_o **)&v5->fields;
  sub_CB6AC8(&v5->fields, z);
  IsNullOrEmpty = Cordon.Domain.GameWorld$$NativeArtifactSourceReady(this, v5->fields.z, v8);
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    v9 = *p_fields;
    if ( *p_fields == nullptr )
      goto LABEL_16;
    if ( LOBYTE(v9[12].fields.x) != 0 )
      return false;
    IsNullOrEmpty = System.String$$IsNullOrEmpty(*(System_String_o **)&v9[4], nullptr);
    if ( (IsNullOrEmpty & 1) == 0 )
      return false;
    if ( *p_fields == nullptr )
      goto LABEL_16;
    IsNullOrEmpty = Cordon.Domain.GameWorld$$ArtifactFamily(this, *(System_String_o **)&(*p_fields)[3], v10);
    if ( (IsNullOrEmpty & 0x80000000) == 0 )
    {
      if ( *p_fields != nullptr )
      {
        IsNullOrEmpty = Cordon.Domain.GameWorld$$SpawnProtected(
                          this,
                          (*p_fields)[6],
                          (*p_fields)[7].fields.x + 6.0,
                          v11);
        if ( (IsNullOrEmpty & 1) != 0 )
          return false;
        State = this->fields.State;
        if ( State != nullptr )
        {
          emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
          v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v16,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass483_0.<SpawnEmissionFinds>b__2()`,
            0);
          return !System.Linq.Enumerable$$Any<object>_19928772(
                    emissionFinds,
                    v16,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
        }
      }
LABEL_16:
      sub_CB6D80(IsNullOrEmpty);
    }
  }
  return false;
}

