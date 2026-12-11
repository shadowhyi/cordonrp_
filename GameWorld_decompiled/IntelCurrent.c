// Function: IntelCurrent
// Signature: private bool IntelCurrent(IntelReport r, long now) { }
// Resolved:  0x0107FD3C (via va)
// Source:    RVA 0x107FD3C, Offset 0x107BD3C, VA 0x107FD3C

bool Cordon.Domain.GameWorld$$IntelCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_IntelReport_o *r,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass904_0_o *v7; // x21
  __int64 v8; // x0
  int64_t v9; // x8
  Cordon_Domain_IntelPoint_array *points; // x19
  System_Func_TSource__bool__o *v12; // x20

  if ( (byte_20771AC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<IntelPoint>());
    sub_CB6B1C(&System.Func<IntelPoint, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass904_0.<IntelCurrent>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass904_0_TypeInfo`);
    byte_20771AC = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass904_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass904_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass904_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.__4__this = this, v7->fields.now = now, sub_CB6AC8(&v7->fields.__4__this, this), r == nullptr) )
  {
    sub_CB6D80(v8);
  }
  v9 = v7->fields.now;
  if ( v9 >= r->fields.expiresUtc || v9 < r->fields.createdUtc )
    return false;
  points = r->fields.points;
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v12,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass904_0.<IntelCurrent>b__0()`,
    0);
  return System.Linq.Enumerable$$All<object>(
           (System_Collections_Generic_IEnumerable_TSource__o *)points,
           v12,
           (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<IntelPoint>());
}

