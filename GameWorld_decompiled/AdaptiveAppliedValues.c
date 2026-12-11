// Function: AdaptiveAppliedValues
// Signature: private int[] AdaptiveAppliedValues() { }
// Resolved:  0x0104CAD0 (via va)
// Source:    RVA 0x104CAD0, Offset 0x1048AD0, VA 0x104CAD0

System_Int32_array *Cordon.Domain.GameWorld$$AdaptiveAppliedValues(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_TSource__o *v3; // x20
  System_Func_TSource__TResult__o *v4; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v5; // x0

  if ( (byte_2077050 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<int>());
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdaptiveAppliedValues>b__356_0()`);
    byte_2077050 = 1;
  }
  v3 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(0, 8, nullptr);
  v4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
  System.Func<int, int>$$.ctor(v4, this, `Method$Cordon.Domain.GameWorld.<AdaptiveAppliedValues>b__356_0()`, 0);
  v5 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, int>(
                                                              v3,
                                                              v4,
                                                              (const MethodInfo_1315048 *)Method$System.Linq.Enumerable.Select<int, int>());
  return System.Linq.Enumerable$$ToArray<int>(
           v5,
           (const MethodInfo_1320528 *)Method$System.Linq.Enumerable.ToArray<int>());
}

