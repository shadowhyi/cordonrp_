// Function: NativeVisualHeight
// Signature: private float NativeVisualHeight(NativeZone z) { }
// Resolved:  0x010AE518 (via va)
// Source:    RVA 0x10AE518, Offset 0x10AA518, VA 0x10AE518

float Cordon.Domain.GameWorld$$NativeVisualHeight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v6; // s8
  System_Func_Point__float__o *v7; // x8
  float v8; // s0
  float v10; // s5
  System_Collections_Generic_Dictionary_TKey__TValue__o *nativeVisualHeights; // x20
  Il2CppObject *id; // x21
  System_ValueTuple_Point__float__o v14; // [xsp+0h] [xbp-50h] BYREF
  System_ValueTuple_Point__float__o value; // [xsp+10h] [xbp-40h] BYREF
  Cordon_Domain_Point_o item1; // 0:s3.4,4:s4.4
  System_ValueTuple_Point__float__o v17; // 0:s0.4,4:s1.4,8:s2.4

  v4 = this;
  if ( (byte_20773D5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.set_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.ValueTuple<Point, float>..ctor());
    byte_20773D5 = 1;
  }
  PreviewGroundHeight = v4->fields.PreviewGroundHeight;
  value.fields.Item2 = 0.0;
  value.fields.Item1 = 0;
  if ( PreviewGroundHeight == nullptr )
    return 0.0;
  if ( z == nullptr )
    goto LABEL_21;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.nativeVisualHeights;
  if ( this == nullptr )
    goto LABEL_21;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, ValueTuple<Point, float>>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                        (Il2CppObject *)z->fields.id,
                                        &value,
                                        (const MethodInfo_1889F7C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0
    || Cordon.Domain.Point$$Distance(value.fields.Item1, z->fields.position, nullptr) >= 0.001f )
  {
    v7 = v4->fields.PreviewGroundHeight;
    if ( v7 != nullptr )
    {
      v8 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))v7->fields.invoke_impl)(
             v7->fields.method_code,
             v7->fields.method,
             z->fields.position.fields.x,
             z->fields.position.fields.z);
      this = (Cordon_Domain_GameWorld_o *)v4->fields.nativeVisualHeights;
      v6 = (unsigned __int8)(LODWORD(v8) >> 23) == 255 ? 0.0 : v8;
      if ( this != nullptr )
      {
        if ( System.Collections.Generic.Dictionary<object, ValueTuple<Point, float>>$$get_Count(
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
               (const MethodInfo_18885A8 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.get_Count()) >= 512 )
        {
          this = (Cordon_Domain_GameWorld_o *)v4->fields.nativeVisualHeights;
          if ( this == nullptr )
            goto LABEL_21;
          System.Collections.Generic.Dictionary<object, ValueTuple<Point, float>>$$Clear(
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
            (const MethodInfo_188894C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.Clear());
        }
        v17.fields.Item2 = v6;
        v17.fields.Item1 = z->fields.position;
        nativeVisualHeights = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v4->fields.nativeVisualHeights;
        id = (Il2CppObject *)z->fields.id;
        v14.fields.Item2 = 0.0;
        v14.fields.Item1 = 0;
        System.ValueTuple<Point, float>$$.ctor(v17, item1, v10, (const MethodInfo_175F4AC *)&v14);
        if ( nativeVisualHeights != nullptr )
        {
          System.Collections.Generic.Dictionary<object, ValueTuple<Point, float>>$$set_Item(
            nativeVisualHeights,
            id,
            v14,
            (const MethodInfo_188878C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<Point, float>>.set_Item());
          return v6;
        }
      }
    }
LABEL_21:
    sub_CB6D80(this);
  }
  return value.fields.Item2;
}

