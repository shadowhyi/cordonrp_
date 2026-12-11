// Function: get_NaturalMutantAliveTotal
// Signature: public int get_NaturalMutantAliveTotal() { }
// Resolved:  0x01046D68 (via va)
// Source:    RVA 0x1046D68, Offset 0x1042D68, VA 0x1046D68

int32_t Cordon.Domain.GameWorld$$get_NaturalMutantAliveTotal(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_TSource__o *v3; // x20
  System_Func_TSource__int__o *v4; // x21

  if ( (byte_2077098 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>());
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalMutantAliveCount());
    byte_2077098 = 1;
  }
  v3 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(1, 3, nullptr);
  v4 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
  System.Func<int, int>$$.ctor(v4, this, Method$Cordon.Domain.GameWorld.NaturalMutantAliveCount(), 0);
  return System.Linq.Enumerable$$Sum<int>(v3, v4, (const MethodInfo_131EAB8 *)Method$System.Linq.Enumerable.Sum<int>());
}

