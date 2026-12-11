// Function: KnownLandmarks
// Signature: private LandmarkView[] KnownLandmarks(Player p) { }
// Resolved:  0x010A40A8 (via va)
// Source:    RVA 0x10A40A8, Offset 0x10A00A8, VA 0x10A40A8

Cordon_Domain_LandmarkView_array *Cordon.Domain.GameWorld$$KnownLandmarks(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1413_0_o *v5; // x20
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *territories; // x21
  System_Func_TSource__bool__o *v10; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x21
  System_Func_TSource__TResult__o *v12; // x22
  Cordon_Domain_Catalog_o *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x19
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v15; // x21
  System_Func_TSource__bool__o *v16; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x21
  System_Func_TSource__TResult__o *v18; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x0

  if ( (byte_2077330 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<LandmarkView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TerritoryDef, LandmarkView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderDef, LandmarkView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<LandmarkView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TerritoryDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderDef>());
    sub_CB6B1C(&System.Func<TraderDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderDef, LandmarkView>_TypeInfo);
    sub_CB6B1C(&System.Func<TerritoryDef, LandmarkView>_TypeInfo);
    sub_CB6B1C(&System.Func<TerritoryDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1413_0_TypeInfo`);
    byte_2077330 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1413_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1413_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1413_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.p = p;
    sub_CB6AC8(&v5->fields, p);
    v5->fields.__4__this = this;
    sub_CB6AC8(&v5->fields.__4__this, this);
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Content = Catalog->fields.Content;
      if ( Content != nullptr )
      {
        territories = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.territories;
        v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TerritoryDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v10,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__0()`,
          0);
        v11 = System.Linq.Enumerable$$Where<object>(
                territories,
                v10,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TerritoryDef>());
        v12 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TerritoryDef, LandmarkView>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v12,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__1()`,
          0);
        Traders = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                               v11,
                                                                               v12,
                                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TerritoryDef, LandmarkView>());
        v13 = this->fields.Catalog;
        if ( v13 != nullptr )
        {
          v14 = (System_Collections_Generic_IEnumerable_TSource__o *)Traders;
          Traders = (System_Collections_Generic_Dictionary_object__object__o *)v13->fields.Traders;
          if ( Traders != nullptr )
          {
            v15 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                    Traders,
                    (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
            v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v16,
              v5,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__2()`,
              0);
            v17 = System.Linq.Enumerable$$Where<object>(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v15,
                    v16,
                    (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderDef>());
            v18 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderDef, LandmarkView>_TypeInfo);
            System.Func<object, object>$$.ctor(
              v18,
              v5,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1413_0.<KnownLandmarks>b__3()`,
              0);
            v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                         v17,
                                                                         v18,
                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderDef, LandmarkView>());
            v20 = System.Linq.Enumerable$$Concat<object>(
                    v14,
                    v19,
                    (const MethodInfo_1308DC0 *)Method$System.Linq.Enumerable.Concat<LandmarkView>());
            return (Cordon_Domain_LandmarkView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                         v20,
                                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<LandmarkView>());
          }
        }
      }
    }
  }
  sub_CB6D80(Traders);
}

