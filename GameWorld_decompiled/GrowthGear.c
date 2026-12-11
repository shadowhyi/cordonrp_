// Function: GrowthGear
// Signature: private void GrowthGear(Player p, int role, out int parts, out long missing) { }
// Resolved:  0x0103CC04 (via va)
// Source:    RVA 0x103CC04, Offset 0x1038C04, VA 0x103CC04

void Cordon.Domain.GameWorld$$GrowthGear(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t role,
        int32_t *parts,
        int64_t *missing,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass252_0_o *v11; // x22
  System_Collections_Generic_Dictionary_object__object__o *v12; // x0
  Cordon_Domain_Player_o **p_p; // x23
  Cordon_Domain_Bag_o *bag; // x8
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__o *items; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t v18; // w0
  int32_t v19; // w24
  _BOOL8 v20; // x0
  const MethodInfo *v21; // x4
  Il2CppObject *currentValue; // x25
  _BOOL8 v23; // x0
  const MethodInfo *v24; // x3
  _BOOL8 v25; // x0
  int32_t v26; // w26
  const MethodInfo *v27; // x2
  Cordon_Domain_GameWorld_o *v28; // x0
  const MethodInfo *v29; // x4
  int32_t v30; // w25
  long double v31; // q0
  int v32; // w9
  int v33; // w8
  bool v34; // nf
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v35; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v36; // [xsp+20h] [xbp-80h] BYREF

  if ( (byte_2077011 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.get_Current());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass252_0.<GrowthGear>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass252_0_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, ItemDef>.GetEnumerator());
    byte_2077011 = 1;
  }
  memset(&v36, 0, sizeof(v36));
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass252_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass252_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass252_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
LABEL_30:
    sub_CB6D80(v12);
  v11->fields.__4__this = this;
  sub_CB6AC8(&v11->fields, this);
  v11->fields.p = p;
  p_p = &v11->fields.p;
  v11->fields.role = role;
  sub_CB6AC8(&v11->fields.p, p);
  *parts = 0;
  *missing = 0;
  v11->fields.i = 0;
  do
  {
    if ( *p_p == nullptr )
      goto LABEL_30;
    bag = (*p_p)->fields.bag;
    if ( bag == nullptr )
      goto LABEL_30;
    _9__0 = (System_Func_TSource__bool__o *)v11->fields.__9__0;
    items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
    if ( _9__0 == nullptr )
    {
      _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__0,
        v11,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass252_0.<GrowthGear>b__0()`,
        0);
      v11->fields.__9__0 = (System_Func_Stack__bool__o *)_9__0;
      sub_CB6AC8(&v11->fields.__9__0, _9__0);
    }
    v12 = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                       items,
                                                                       _9__0,
                                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      ++*parts;
    }
    else
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_30;
      v12 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
      if ( v12 == nullptr )
        goto LABEL_30;
      v12 = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                                                         v12,
                                                                         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
      if ( v12 == nullptr )
        goto LABEL_30;
      System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
        &v35,
        (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)v12,
        (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, ItemDef>.GetEnumerator());
      v18 = 0x7FFFFFFF;
      v36 = v35;
      v35.fields._dictionary = nullptr;
      *(_QWORD *)&v35.fields._index = &v36;
LABEL_15:
      v19 = v18;
      while ( 1 )
      {
        v20 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
                &v36,
                (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.MoveNext());
        if ( !v20 )
          break;
        currentValue = v36.fields._currentValue;
        v23 = Cordon.Domain.GameWorld$$GrowthItem(
                (Cordon_Domain_GameWorld_o *)v20,
                v11->fields.role,
                v11->fields.i,
                (Cordon_Domain_ItemDef_o *)v36.fields._currentValue,
                v21);
        if ( v23 )
        {
          v25 = Cordon.Domain.GameWorld$$ScienceEquipmentAllowed(
                  (Cordon_Domain_GameWorld_o *)v23,
                  *p_p,
                  (Cordon_Domain_ItemDef_o *)currentValue,
                  v24);
          if ( v25 )
          {
            if ( *p_p == nullptr )
              sub_CB6D80(v25);
            v26 = Cordon.Domain.EconomyRules$$Buy(
                    (*p_p)->fields.progression,
                    0,
                    (Cordon_Domain_ItemDef_o *)currentValue,
                    nullptr);
            v28 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptivePurchasePercent(
                                                 this,
                                                 (Cordon_Domain_ItemDef_o *)currentValue,
                                                 v27);
            v30 = Cordon.Domain.GameWorld$$ApplyAdaptiveMoney(v28, v26, (int32_t)v28, true, v29);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v31);
            v18 = System.Math$$Min_27420944(v19, v30, nullptr);
            goto LABEL_15;
          }
        }
      }
      System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
        &v36,
        (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, ItemDef>.Dispose());
      if ( v19 == 0x7FFFFFFF )
        v32 = 100000000;
      else
        v32 = v19;
      *missing += v32;
    }
    v33 = v11->fields.i + 1;
    v34 = v11->fields.i - 2 < 0;
    v11->fields.i = v33;
  }
  while ( v34 != __OFSUB__(v33, 3) );
}

