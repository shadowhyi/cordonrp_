// Function: TryZoneSite
// Signature: private bool TryZoneSite(int tier, bool cargo, out Point site) { }
// Resolved:  0x01060794 (via va)
// Source:    RVA 0x1060794, Offset 0x105C794, VA 0x1060794

bool Cordon.Domain.GameWorld$$TryZoneSite(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        bool cargo,
        Cordon_Domain_Point_o *site,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_IEnumerable_TSource__o *PreviewRaidSites; // x23
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v11; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x24
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__620_0; // x25
  Cordon_Domain_GameWorld___c_o *v17; // x26
  System_Func_NpcDef__bool__o **p__9__620_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0
  __n128 v20; // q0
  Cordon_Domain_GameWorld___c_c *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v23; // x9
  System_Func_TSource__TKey__o *_9__620_1; // x25
  Cordon_Domain_GameWorld___c_o *v25; // x26
  System_Func_NpcDef__string__o **p__9__620_1; // x0
  System_StringComparer_c *v27; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v28; // x0
  long double v29; // q0
  Cordon_Domain_GameWorld___c_c *v30; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v32; // x9
  System_Func_TSource__TResult__o *_9__620_2; // x25
  Cordon_Domain_GameWorld___c_o *v34; // x26
  System_Func_NpcDef__Point__o **p__9__620_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  const MethodInfo *v38; // x1
  Cordon_Domain_GameWorld_o *v39; // x23
  int v40; // w25
  __int64 v41; // x0
  const MethodInfo *v42; // x1
  float v43; // s0
  int combatFrames; // w9
  float v45; // s0
  int v46; // w8
  float *v47; // x8
  float v48; // s13
  float v49; // s14
  float v50; // s8
  const MethodInfo *v51; // x1
  long double v52; // q0
  float v53; // s9
  double v54; // d0
  float v55; // s8
  float v56; // s1
  float v57; // s0
  float v58; // s2
  float v59; // s3
  const MethodInfo *v60; // x3
  double cosx; // [xsp+10h] [xbp-B0h] BYREF
  double sinx; // [xsp+18h] [xbp-A8h] BYREF
  MethodInfo methoda; // [xsp+28h] [xbp-98h] BYREF
  Cordon_Domain_Point_o v65; // 0:s0.4,4:s1.4

  v8 = this;
  if ( (byte_20770DE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Concat<Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NpcDef, Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Point>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NpcDef>());
    sub_CB6B1C(&System.Func<NpcDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, Point>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcDef, string>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20770DE = 1;
  }
  Catalog = v8->fields.Catalog;
  methoda.methodPointer = nullptr;
  if ( Catalog != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
    if ( this != nullptr )
    {
      PreviewRaidSites = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.PreviewRaidSites;
      v11 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Values());
      v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v14 = (System_Collections_Generic_IEnumerable_TSource__o *)v11;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
        v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v13->static_fields;
      _9__620_0 = (System_Func_TSource__bool__o *)static_fields->__9__620_0;
      if ( _9__620_0 == nullptr )
      {
        if ( *(&v13->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v12);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v17 = static_fields->__9;
        _9__620_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__620_0,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_0()`,
          0);
        p__9__620_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__620_0;
        *p__9__620_0 = (System_Func_NpcDef__bool__o *)_9__620_0;
        sub_CB6AC8(p__9__620_0, _9__620_0);
      }
      v19 = System.Linq.Enumerable$$Where<object>(
              v14,
              _9__620_0,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NpcDef>());
      v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v22 = v19;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v20 = j_il2cpp_runtime_class_init(*(long double *)&v20);
        v21 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v23 = v21->static_fields;
      _9__620_1 = (System_Func_TSource__TKey__o *)v23->__9__620_1;
      if ( _9__620_1 == nullptr )
      {
        if ( *(&v21->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v20);
          v23 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v25 = v23->__9;
        _9__620_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NpcDef, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__620_1,
          v25,
          `Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_1()`,
          0);
        p__9__620_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__620_1;
        *p__9__620_1 = (System_Func_NpcDef__string__o *)_9__620_1;
        v20 = sub_CB6AC8(p__9__620_1, _9__620_1);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v20 = j_il2cpp_runtime_class_init(*(long double *)&v20);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v27 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v20);
        v27 = System.StringComparer_TypeInfo;
      }
      v28 = System.Linq.Enumerable$$OrderBy<object, object>_20000464(
              v22,
              _9__620_1,
              (System_Collections_Generic_IComparer_TKey__o *)v27->static_fields->s_ordinal,
              (const MethodInfo_1312ED0 *)Method$System.Linq.Enumerable.OrderBy<NpcDef, string>());
      v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v31 = (System_Collections_Generic_IEnumerable_TSource__o *)v28;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
        v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v32 = v30->static_fields;
      _9__620_2 = (System_Func_TSource__TResult__o *)v32->__9__620_2;
      if ( _9__620_2 == nullptr )
      {
        if ( *(&v30->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v29);
          v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v34 = v32->__9;
        _9__620_2 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NpcDef, Point>_TypeInfo);
        System.Func<object, Point>$$.ctor(
          _9__620_2,
          v34,
          `Method$Cordon.Domain.GameWorld.<>c.<TryZoneSite>b__620_2()`,
          0);
        p__9__620_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__620_2;
        *p__9__620_2 = (System_Func_NpcDef__Point__o *)_9__620_2;
        sub_CB6AC8(p__9__620_2, _9__620_2);
      }
      v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, Point>(
                                                                   v31,
                                                                   _9__620_2,
                                                                   (const MethodInfo_131798C *)Method$System.Linq.Enumerable.Select<NpcDef, Point>());
      v37 = System.Linq.Enumerable$$Concat<Point>(
              PreviewRaidSites,
              v36,
              (const MethodInfo_1308E30 *)Method$System.Linq.Enumerable.Concat<Point>());
      this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<Point>(
                                            v37,
                                            (const MethodInfo_13206C0 *)Method$System.Linq.Enumerable.ToArray<Point>());
      if ( this != nullptr )
      {
        v39 = this;
        if ( this->fields.combatFrames != nullptr )
        {
          v40 = 48;
          while ( 1 )
          {
            v43 = Cordon.Domain.GameWorld$$Random(v8, v38);
            combatFrames = (int)v39->fields.combatFrames;
            v45 = v43 * (float)combatFrames;
            v46 = (int)v45;
            if ( v45 == INFINITY )
              v46 = 0x80000000;
            if ( v46 >= (unsigned int)combatFrames )
              sub_CB6D88(v41);
            v47 = (float *)(&v39->klass + v46);
            v48 = v47[8];
            v49 = v47[9];
            v50 = Cordon.Domain.GameWorld$$Random(v8, v42);
            *(float *)&v52 = Cordon.Domain.GameWorld$$Random(v8, v51);
            v53 = *(float *)&v52;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v52);
            v54 = v50 * 3.141592653589793;
            v55 = (float)(v53 * 90.0) + 10.0;
            sincos(v54 + v54, &sinx, &cosx);
            v56 = cosx;
            v57 = sinx;
            v58 = v55 * v57;
            v65.fields.x = v48 + (float)(v55 * v56);
            v65.fields.z = v49 + v58;
            Cordon.Domain.Point$$.ctor(v65, v58, v59, &methoda);
            if ( Cordon.Domain.GameWorld$$ZoneSite(v8, (Cordon_Domain_Point_o)methoda.methodPointer, tier, cargo, v60) )
              break;
            if ( --v40 == 0 )
              goto LABEL_39;
          }
          *site = (Cordon_Domain_Point_o)methoda.methodPointer;
          return true;
        }
        else
        {
LABEL_39:
          *site = 0;
          return false;
        }
      }
    }
  }
  sub_CB6D80(this);
}

