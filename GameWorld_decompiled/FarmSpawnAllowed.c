// Function: FarmSpawnAllowed
// Signature: private bool FarmSpawnAllowed(AdaptiveChannel c) { }
// Resolved:  0x0103904C (via va)
// Source:    RVA 0x103904C, Offset 0x103504C, VA 0x103904C

bool Cordon.Domain.GameWorld$$FarmSpawnAllowed(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass294_0_o *v5; // x21
  const MethodInfo *v6; // x2
  int64_t v7; // x0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v9; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x22
  int v11; // w8
  bool result; // w0
  System_Func_TSource__bool__o *v13; // x23
  const MethodInfo *v14; // x3
  bool v15; // cc
  System_Func_TSource__bool__o *v16; // x23
  int32_t v17; // w21
  const MethodInfo *v18; // x3

  if ( (byte_207702C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<long>()_33213784);
    sub_CB6B1C(&System.Func<long, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Item());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass294_0.<FarmSpawnAllowed>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass294_0.<FarmSpawnAllowed>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass294_0_TypeInfo`);
    byte_207702C = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass294_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass294_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass294_0$$.ctor`(v5, nullptr);
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, c, v6);
  if ( (v7 & 1) == 0 )
    return true;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock != nullptr )
  {
    v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( v5 != nullptr )
    {
      v5->fields.now = v7;
      v7 = (int64_t)Cordon.Domain.GameWorld$$FarmHistory(this, c, v9);
      if ( v5->fields.now < 1 )
        return false;
      v10 = (System_Collections_Generic_IEnumerable_TSource__o *)v7;
      if ( v7 != 0 )
      {
        v11 = *(_DWORD *)(v7 + 24);
        if ( v11 >= 1
          && System.Collections.Generic.List<long>$$get_Item(
               (System_Collections_Generic_List_long__o *)v7,
               v11 - 1,
               (const MethodInfo_1539218 *)Method$System.Collections.Generic.List<long>.get_Item()) > v5->fields.now )
        {
          return false;
        }
        v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
        System.Func<long, bool>$$.ctor(
          v13,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass294_0.<FarmSpawnAllowed>b__0()`,
          0);
        LODWORD(v13) = System.Linq.Enumerable$$Count<long>_19971560(
                         v10,
                         v13,
                         (const MethodInfo_130BDE8 *)Method$System.Linq.Enumerable.Count<long>()_33213784);
        v15 = (int)v13 < Cordon.Domain.GameWorld$$FarmLimit(this, c, false, v14);
        result = false;
        if ( v15 )
        {
          v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<long, bool>_TypeInfo);
          System.Func<long, bool>$$.ctor(
            v16,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass294_0.<FarmSpawnAllowed>b__1()`,
            0);
          v17 = System.Linq.Enumerable$$Count<long>_19971560(
                  v10,
                  v16,
                  (const MethodInfo_130BDE8 *)Method$System.Linq.Enumerable.Count<long>()_33213784);
          return v17 < Cordon.Domain.GameWorld$$FarmLimit(this, c, true, v18);
        }
        return result;
      }
    }
  }
  sub_CB6D80(v7);
}

