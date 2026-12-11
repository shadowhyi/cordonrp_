// Function: FixedSpawnProtected
// Signature: private bool FixedSpawnProtected(Point at, float margin) { }
// Resolved:  0x01053D48 (via va)
// Source:    RVA 0x1053D48, Offset 0x104FD48, VA 0x1053D48

bool Cordon.Domain.GameWorld$$FixedSpawnProtected(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float margin,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v8; // x20
  System_Collections_Generic_Dictionary_object__object__o *Territories; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Point_o *noviceSpawn; // x8
  float v12; // s0
  System_Func_Point__float__bool__o *PreviewSafeZoneMargin; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v15; // x19
  System_Func_TSource__bool__o *v16; // x21
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v20; // 0:s2.4,4:s3.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770CD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TerritoryDef>());
    sub_CB6B1C(&System.Func<TerritoryDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass597_0.<FixedSpawnProtected>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass597_0_TypeInfo`);
    byte_20770CD = 1;
  }
  v8 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass597_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass597_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass597_0_o *)v8,
    nullptr);
  if ( v8 == 0 )
    goto LABEL_16;
  *(float *)(v8 + 16) = x;
  *(float *)(v8 + 20) = z;
  State = this->fields.State;
  *(float *)(v8 + 24) = margin;
  if ( State == nullptr )
    goto LABEL_16;
  noviceSpawn = (Cordon_Domain_Point_o *)State->fields.noviceSpawn;
  if ( noviceSpawn != nullptr )
  {
    b.fields.x = x;
    b.fields.z = z;
    v12 = Cordon.Domain.Point$$Distance(noviceSpawn[2], b, nullptr);
    margin = *(float *)(v8 + 24);
    if ( v12 <= (float)(margin + 15.0) )
      return true;
    x = *(float *)(v8 + 16);
    z = *(float *)(v8 + 20);
  }
  PreviewSafeZoneMargin = this->fields.PreviewSafeZoneMargin;
  if ( PreviewSafeZoneMargin != nullptr )
  {
    if ( (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float))PreviewSafeZoneMargin->fields.invoke_impl)(
            PreviewSafeZoneMargin->fields.method_code,
            PreviewSafeZoneMargin->fields.method,
            x,
            z,
            margin)
        & 1) != 0 )
      return true;
    x = *(float *)(v8 + 16);
    z = *(float *)(v8 + 20);
  }
  v20.fields.x = 0.0;
  v20.fields.z = 0.0;
  a.fields.x = x;
  a.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(a, v20, nullptr) > (float)(*(float *)(v8 + 24) + 14.0) )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Territories = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Territories;
      if ( Territories != nullptr )
      {
        v15 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                Territories,
                (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Values());
        v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TerritoryDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v16,
          v8,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass597_0.<FixedSpawnProtected>b__0()`,
          0);
        return System.Linq.Enumerable$$Any<object>_19928772(
                 (System_Collections_Generic_IEnumerable_TSource__o *)v15,
                 v16,
                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TerritoryDef>());
      }
    }
LABEL_16:
    sub_CB6D80(Territories);
  }
  return true;
}

