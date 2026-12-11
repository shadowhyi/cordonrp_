// Function: FillZoneAmmoDepot
// Signature: private bool FillZoneAmmoDepot(Bag bag) { }
// Resolved:  0x01062DB8 (via va)
// Source:    RVA 0x1062DB8, Offset 0x105EDB8, VA 0x1062DB8

bool Cordon.Domain.GameWorld$$FillZoneAmmoDepot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v3; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v5; // x0
  long double v6; // q0
  Cordon_Domain_GameWorld___c_c *v7; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v8; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__626_0; // x22
  Cordon_Domain_GameWorld___c_o *v11; // x23
  System_Func_ItemDef__bool__o **p__9__626_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  __n128 v14; // q0
  Cordon_Domain_GameWorld___c_c *v15; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v17; // x9
  System_Func_TSource__TKey__o *_9__626_1; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x23
  System_Func_ItemDef__string__o **p__9__626_1; // x0
  System_StringComparer_c *v21; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  const MethodInfo *v23; // x1
  Cordon_Domain_GameWorld_o *v24; // x24
  long double v25; // q0
  float v26; // s8
  int32_t v27; // w1
  int32_t v28; // w0
  const MethodInfo *v29; // x1
  unsigned __int64 v30; // x29
  int32_t *p_combatFrameCursor; // x26
  __int64 v32; // x0
  float v33; // s0
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x8
  float v35; // s0
  int v36; // w9
  signed int v37; // w9
  __int64 v38; // x8
  Cordon_Domain_GameWorld_c **v39; // x23
  Cordon_Domain_GameWorld_c **v40; // x9
  Cordon_Domain_ItemDef_o **v41; // x23
  Cordon_Domain_GameWorld_c *v42; // t1
  Cordon_Domain_ItemDef_o *v43; // x22
  const MethodInfo *v44; // x1
  float v45; // s0
  unsigned int v46; // w8
  bool v47; // cf
  _BOOL4 v48; // w23
  int32_t v49; // w24
  Cordon_Domain_Catalog_o *v50; // x25
  System_String_o *id; // x26
  int32_t v52; // w27
  System_Func_string__o *v53; // x28
  __int64 v55; // [xsp+10h] [xbp-90h]
  int32_t *v56; // [xsp+18h] [xbp-88h]
  Cordon_Domain_GameWorld_o *v57; // [xsp+20h] [xbp-80h]

  v3 = this;
  if ( (byte_20770E4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ItemDef, string>()_33215624);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FillZoneAmmoDepot>b__626_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FillZoneAmmoDepot>b__626_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770E4 = 1;
  }
  Catalog = v3->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_54;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_54;
  v5 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
  v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v8 = (System_Collections_Generic_IEnumerable_TSource__o *)v5;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
    v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v7->static_fields;
  _9__626_0 = (System_Func_TSource__bool__o *)static_fields->__9__626_0;
  if ( _9__626_0 == nullptr )
  {
    if ( *(&v7->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v6);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v11 = static_fields->__9;
    _9__626_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__626_0,
      v11,
      `Method$Cordon.Domain.GameWorld.<>c.<FillZoneAmmoDepot>b__626_0()`,
      0);
    p__9__626_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__626_0;
    *p__9__626_0 = (System_Func_ItemDef__bool__o *)_9__626_0;
    sub_CB6AC8(p__9__626_0, _9__626_0);
  }
  v13 = System.Linq.Enumerable$$Where<object>(
          v8,
          _9__626_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
  v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v16 = v13;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v14 = j_il2cpp_runtime_class_init(*(long double *)&v14);
    v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v17 = v15->static_fields;
  _9__626_1 = (System_Func_TSource__TKey__o *)v17->__9__626_1;
  if ( _9__626_1 == nullptr )
  {
    if ( *(&v15->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v14);
      v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = v17->__9;
    _9__626_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__626_1,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<FillZoneAmmoDepot>b__626_1()`,
      0);
    p__9__626_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__626_1;
    *p__9__626_1 = (System_Func_ItemDef__string__o *)_9__626_1;
    v14 = sub_CB6AC8(p__9__626_1, _9__626_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v14 = j_il2cpp_runtime_class_init(*(long double *)&v14);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v21 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v14);
    v21 = System.StringComparer_TypeInfo;
  }
  v22 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, object>_20000464(
                                                               v16,
                                                               _9__626_1,
                                                               (System_Collections_Generic_IComparer_TKey__o *)v21->static_fields->s_ordinal,
                                                               (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<ItemDef, string>()_33215624);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                        v22,
                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemDef>());
  if ( this == nullptr )
LABEL_54:
    sub_CB6D80(this);
  v24 = this;
  if ( SLODWORD(this->fields.combatFrames) >= 4 )
  {
    *(float *)&v25 = Cordon.Domain.GameWorld$$Random(v3, v23);
    v26 = *(float *)&v25;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v25);
    if ( (float)(v26 * 3.0) == INFINITY )
      v27 = -2147483644;
    else
      v27 = (int)(float)(v26 * 3.0) + 4;
    v28 = System.Math$$Min_27420944((int32_t)v24->fields.combatFrames, v27, nullptr);
    if ( v28 < 1 )
    {
      LOBYTE(v48) = 1;
      return v48;
    }
    v30 = 0;
    p_combatFrameCursor = &v24->fields.combatFrameCursor;
    v57 = v24;
    v55 = (unsigned int)v28;
    v56 = &v24->fields.combatFrameCursor;
    while ( 1 )
    {
      v33 = Cordon.Domain.GameWorld$$Random(v3, v29);
      combatFrames = v24->fields.combatFrames;
      v35 = v33 * (float)((int)combatFrames - (int)v30);
      v36 = (int)v35;
      if ( v35 == INFINITY )
        v36 = 0x80000000;
      v37 = v36 + v30;
      if ( v37 >= (unsigned int)combatFrames )
        goto LABEL_55;
      if ( v30 >= (unsigned int)v24->fields.combatFrames )
        goto LABEL_55;
      v38 = v37;
      v39 = &v24->klass + v30;
      v40 = &v24->klass + v37;
      v42 = v39[4];
      v41 = (Cordon_Domain_ItemDef_o **)(v39 + 4);
      v43 = (Cordon_Domain_ItemDef_o *)v40[4];
      v40[4] = v42;
      sub_CB6AC8(&p_combatFrameCursor[2 * v38], v42);
      if ( v30 >= LODWORD(v24->fields.combatFrames) )
LABEL_55:
        sub_CB6D88(v32);
      *v41 = v43;
      sub_CB6AC8(&p_combatFrameCursor[2 * v30], v43);
      v45 = Cordon.Domain.GameWorld$$Random(v3, v44) * 6.0;
      v46 = (int)v45;
      v47 = v45 == INFINITY || v46 >= 0x7FFFFFFD;
      v48 = !v47;
      if ( !v48 )
        break;
      if ( v43 == nullptr )
        goto LABEL_54;
      v49 = v46 + 4;
      while ( 1 )
      {
        --v49;
        v50 = v3->fields.Catalog;
        id = v43->fields.id;
        v52 = Cordon.Domain.AmmoPackRules$$Grant(v43, v49, nullptr);
        v53 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v53, v3, Method$Cordon.Domain.GameWorld.NextId(), 0);
        if ( Cordon.Domain.Inventory$$Add(
               bag,
               v50,
               id,
               v52,
               v53,
               1.0,
               0,
               (System_String_o *)StringLiteral_1,
               0,
               nullptr) )
        {
          break;
        }
        if ( v49 <= 3 )
          goto LABEL_51;
      }
      p_combatFrameCursor = v56;
      ++v30;
      v24 = v57;
      if ( v30 == v55 )
        return v48;
    }
  }
LABEL_51:
  LOBYTE(v48) = 0;
  return v48;
}

