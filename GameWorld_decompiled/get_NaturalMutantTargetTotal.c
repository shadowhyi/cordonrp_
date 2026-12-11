// Function: get_NaturalMutantTargetTotal
// Signature: public int get_NaturalMutantTargetTotal() { }
// Resolved:  0x01046E18 (via va)
// Source:    RVA 0x1046E18, Offset 0x1042E18, VA 0x1046E18

int32_t Cordon.Domain.GameWorld$$get_NaturalMutantTargetTotal(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_TSource__o *v3; // x20
  System_Func_TSource__int__o *v4; // x21

  if ( (byte_2077097 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>());
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<get_NaturalMutantTargetTotal>b__519_0()`);
    byte_2077097 = 1;
  }
  v3 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(1, 3, nullptr);
  v4 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
  System.Func<int, int>$$.ctor(v4, this, `Method$Cordon.Domain.GameWorld.<get_NaturalMutantTargetTotal>b__519_0()`, 0);
  return System.Linq.Enumerable$$Sum<int>(v3, v4, (const MethodInfo_131EAB8 *)Method$System.Linq.Enumerable.Sum<int>());
}

