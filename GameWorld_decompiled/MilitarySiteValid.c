// Function: MilitarySiteValid
// Signature: public bool MilitarySiteValid(Point at) { }
// Resolved:  0x010A0CD0 (via va)
// Source:    RVA 0x10A0CD0, Offset 0x109CCD0, VA 0x10A0CD0

bool Cordon.Domain.GameWorld$$MilitarySiteValid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v6; // x20
  _BOOL8 v7; // x0
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x19
  System_Func_TSource__bool__o *v16; // x21
  Cordon_Domain_Point_o v17; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20772EC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<FactionBase>());
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1329_0.<MilitarySiteValid>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1329_0_TypeInfo`);
    byte_20772EC = 1;
  }
  v6 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1329_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1329_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1329_0_o *)v6,
    nullptr);
  if ( v6 != 0 )
  {
    *(float *)(v6 + 16) = x;
    *(float *)(v6 + 20) = z;
    if ( !Cordon.Domain.Point$$get_Finite(v17, (const MethodInfo *)(v6 + 16)) )
      return false;
    if ( !Cordon.Domain.GameWorld$$SpawnInside(this, *(Cordon_Domain_Point_o *)(v6 + 16), 2.0, v9) )
      return false;
    if ( !Cordon.Domain.GameWorld$$ArenaPoint(this, *(Cordon_Domain_Point_o *)(v6 + 16), v10) )
      return false;
    if ( Cordon.Domain.GameWorld$$Safe(this, *(Cordon_Domain_Point_o *)(v6 + 16), v11) )
      return false;
    v7 = Cordon.Domain.GameWorld$$NearHazard(this, *(Cordon_Domain_Point_o *)(v6 + 16), 6.0, v12);
    if ( v7 )
      return false;
    State = this->fields.State;
    if ( State != nullptr )
    {
      factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
      v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v16,
        v6,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1329_0.<MilitarySiteValid>b__0()`,
        0);
      return System.Linq.Enumerable$$All<object>(
               factionBases,
               v16,
               (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<FactionBase>());
    }
  }
  sub_CB6D80(v7);
}

