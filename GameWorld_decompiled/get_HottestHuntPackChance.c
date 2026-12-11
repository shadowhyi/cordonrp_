// Function: get_HottestHuntPackChance
// Signature: public int get_HottestHuntPackChance() { }
// Resolved:  0x0105D438 (via va)
// Source:    RVA 0x105D438, Offset 0x1059438, VA 0x105D438

int32_t Cordon.Domain.GameWorld$$get_HottestHuntPackChance(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_IEnumerable_TSource__o *huntSectors; // x20
  System_Func_TSource__TResult__o *v7; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x0

  if ( (byte_20770BD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.DefaultIfEmpty<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<HuntSector, int>());
    sub_CB6B1C(&System.Func<HuntSector, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<get_HottestHuntPackChance>b__574_0()`);
    byte_20770BD = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_MutantClusteringAllowed(this, method);
  if ( !v3 )
    return 0;
  State = this->fields.State;
  if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
    sub_CB6D80(v3);
  huntSectors = (System_Collections_Generic_IEnumerable_TSource__o *)adaptive->fields.huntSectors;
  v7 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<HuntSector, int>_TypeInfo);
  System.Func<object, int>$$.ctor(v7, this, `Method$Cordon.Domain.GameWorld.<get_HottestHuntPackChance>b__574_0()`, 0);
  v8 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, int>(
                                                              huntSectors,
                                                              v7,
                                                              (const MethodInfo_1316FB0 *)Method$System.Linq.Enumerable.Select<HuntSector, int>());
  v9 = System.Linq.Enumerable$$DefaultIfEmpty<int>(
         v8,
         0,
         (const MethodInfo_130C858 *)Method$System.Linq.Enumerable.DefaultIfEmpty<int>());
  return 3 * System.Linq.Enumerable$$Max((System_Collections_Generic_IEnumerable_int__o *)v9, nullptr);
}

