// Function: HasDetector
// Signature: private bool HasDetector(Player p) { }
// Resolved:  0x00FB524C (via va)
// Source:    RVA 0xFB524C, Offset 0xFB124C, VA 0xFB524C

bool Cordon.Domain.GameWorld$$HasDetector(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x20
  System_Func_TSource__bool__o *v7; // x21

  v4 = this;
  if ( (byte_20773A8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<HasDetector>b__1578_0()`);
    byte_20773A8 = 1;
  }
  if ( p == nullptr || (bag = p->fields.bag) == nullptr )
    sub_CB6D80(this);
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  v7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v7, v4, `Method$Cordon.Domain.GameWorld.<HasDetector>b__1578_0()`, 0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           items,
           v7,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
}

