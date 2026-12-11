// Function: CampSpawnProtected
// Signature: private bool CampSpawnProtected(Point at, float margin) { }
// Resolved:  0x01053F74 (via va)
// Source:    RVA 0x1053F74, Offset 0x104FF74, VA 0x1053F74

bool Cordon.Domain.GameWorld$$CampSpawnProtected(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float margin,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  __int64 v8; // x20
  __int64 v9; // x0
  const MethodInfo *v10; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x21
  System_Func_TSource__bool__o *v13; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x19
  System_Func_TSource__bool__o *v16; // x21

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770CE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass598_0.<CampSpawnProtected>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass598_0.<CampSpawnProtected>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass598_0_TypeInfo`);
    byte_20770CE = 1;
  }
  v8 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass598_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass598_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass598_0_o *)v8,
    nullptr);
  if ( v8 == 0
    || (*(float *)(v8 + 16) = x,
        *(float *)(v8 + 20) = z,
        State = this->fields.State,
        *(float *)(v8 + 24) = margin,
        State == nullptr) )
  {
    sub_CB6D80(v9);
  }
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
  if ( factionBases != nullptr )
  {
    v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v13,
      v8,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass598_0.<CampSpawnProtected>b__0()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           factionBases,
           v13,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>()) )
    {
      return true;
    }
  }
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v10);
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v8,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass598_0.<CampSpawnProtected>b__1()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           v15,
           v16,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>());
}

