// Function: BeginCareerSample
// Signature: private bool BeginCareerSample() { }
// Resolved:  0x01024200 (via va)
// Source:    RVA 0x1024200, Offset 0x1020200, VA 0x1024200

bool Cordon.Domain.GameWorld$$BeginCareerSample(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_TKey__TValue__o *careerRituals; // x0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v6; // x20
  System_Func_TSource__bool__o *v7; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x0
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *entries; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v10; // x20
  unsigned __int64 v11; // x21

  if ( (byte_2077247 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<BeginCareerSample>b__1124_0()`);
    byte_2077247 = 1;
  }
  careerRituals = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$get_FactionQuestNetwork(
                                                                             this,
                                                                             method);
  if ( ((unsigned __int8)careerRituals & 1) == 0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  time = State->fields.time;
  if ( time < this->fields.nextCareerSample )
    return false;
  careerRituals = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.careerRituals;
  this->fields.nextCareerSample = time + 1.0;
  if ( careerRituals == nullptr )
    goto LABEL_15;
  v6 = System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$get_Keys(
         careerRituals,
         (const MethodInfo_1367540 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.get_Keys());
  v7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v7, this, `Method$Cordon.Domain.GameWorld.<BeginCareerSample>b__1124_0()`, 0);
  v8 = System.Linq.Enumerable$$Where<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v6,
         v7,
         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
  careerRituals = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                             v8,
                                                                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  if ( careerRituals == nullptr )
    goto LABEL_15;
  entries = careerRituals->fields._entries;
  v10 = careerRituals;
  if ( (int)entries >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      if ( v11 >= (unsigned int)entries )
        sub_CB6D88(careerRituals);
      careerRituals = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.careerRituals;
      if ( careerRituals == nullptr )
        break;
      careerRituals = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
                                                                                 careerRituals,
                                                                                 *((Il2CppObject **)&v10->fields._count
                                                                                 + v11),
                                                                                 (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
      LODWORD(entries) = v10->fields._entries;
      if ( (__int64)++v11 >= (int)entries )
        return true;
    }
LABEL_15:
    sub_CB6D80(careerRituals);
  }
  return true;
}

