// Function: RollEmissionItem
// Signature: private string RollEmissionItem(int family, bool legendaryAllowed, string original = "") { }
// Resolved:  0x01056678 (via va)
// Source:    RVA 0x1056678, Offset 0x1052678, VA 0x1056678

// local variable allocation has failed, the output may be wrong!
System_String_o *Cordon.Domain.GameWorld$$RollEmissionItem(
        Cordon_Domain_GameWorld_o *this,
        int32_t family,
        bool legendaryAllowed,
        System_String_o *original,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_GameWorld_c *valid; // x0
  System_String_array_array_array *emissionPools; // x8
  const MethodInfo *v12; // x3
  long double v13; // q0
  float v14; // s8
  double v15; // d0
  int32_t v16; // w1
  int32_t v18; // w22
  long double v19; // q0
  int v20; // w8
  Cordon_Domain_GameWorld_StaticFields *static_fields; // x8
  System_String_array_array_array *v22; // x8
  System_String_array_array *v23; // x8
  System_Collections_Generic_IEnumerable_TSource__o *legendary; // x21
  System_Func_TSource__bool__o *v25; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x0
  System_Collections_Generic_List_object__o *v27; // x21
  const MethodInfo *v28; // x2
  const MethodInfo *v29; // x1
  const MethodInfo *v30; // x2
  System_Object_array *items; // x8
  _QWORD *v32; // x9
  __int64 size; // x10
  Il2CppClass **v34; // x0
  int32_t v35; // w20
  long double v36; // q0
  float v37; // s8
  int v38; // w19
  float v39; // s0
  int32_t v40; // w1
  int32_t v41; // w1

  if ( (byte_207707E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToList<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidEmissionItem());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207707E = 1;
  }
  if ( (family & 0x80000000) == 0 )
  {
    valid = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v5);
      valid = Cordon.Domain.GameWorld_TypeInfo;
    }
    emissionPools = valid->static_fields->emissionPools;
    if ( emissionPools == nullptr )
      goto LABEL_48;
    if ( SLODWORD(emissionPools->max_length) > family )
    {
      *(float *)&v13 = Cordon.Domain.GameWorld$$Random(this, *(const MethodInfo **)&family);
      v14 = *(float *)&v13;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      v15 = v14;
      if ( v14 >= 0.7 )
      {
        if ( v15 >= 0.93 )
        {
          if ( v15 >= 0.995 )
            v16 = 4;
          else
            v16 = 3;
        }
        else
        {
          v16 = 2;
        }
      }
      else
      {
        v16 = 1;
      }
      v18 = Cordon.Domain.GameWorld$$BalancedTier(this, v16, legendaryAllowed, v12);
      valid = Cordon.Domain.GameWorld_TypeInfo;
      v20 = *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1);
      if ( v18 == 4 )
      {
        if ( v20 == 0 )
        {
          j_il2cpp_runtime_class_init(v19);
          valid = Cordon.Domain.GameWorld_TypeInfo;
        }
        static_fields = valid->static_fields;
      }
      else
      {
        if ( v20 == 0 )
        {
          j_il2cpp_runtime_class_init(v19);
          valid = Cordon.Domain.GameWorld_TypeInfo;
        }
        v22 = valid->static_fields->emissionPools;
        if ( v22 == nullptr )
          goto LABEL_48;
        if ( LODWORD(v22->max_length) <= family )
          goto LABEL_49;
        v23 = v22->m_Items[family];
        if ( v23 == nullptr )
          goto LABEL_48;
        if ( (unsigned int)(v18 - 1) >= LODWORD(v23->max_length) )
LABEL_49:
          sub_CB6D88(valid);
        static_fields = (Cordon_Domain_GameWorld_StaticFields *)((char *)v23 + 8 * v18 - 8);
      }
      legendary = (System_Collections_Generic_IEnumerable_TSource__o *)static_fields->legendary;
      v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v25, this, Method$Cordon.Domain.GameWorld.ValidEmissionItem(), 0);
      v26 = System.Linq.Enumerable$$Where<object>(
              legendary,
              v25,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
      v27 = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$ToList<object>(
                                                           v26,
                                                           (const MethodInfo_1322704 *)Method$System.Linq.Enumerable.ToList<string>());
      valid = (Cordon_Domain_GameWorld_c *)Cordon.Domain.GameWorld$$ValidFieldArtifactItem(this, original, v28);
      if ( ((unsigned __int8)valid & 1) == 0
        || (_DWORD)(valid = (Cordon_Domain_GameWorld_c *)Cordon.Domain.GameWorld$$FieldArtifactTier(this, original, v30)) != v18 )
      {
        if ( v27 != nullptr )
          goto LABEL_39;
LABEL_48:
        sub_CB6D80(valid);
      }
      if ( v27 == nullptr )
        goto LABEL_48;
      valid = (Cordon_Domain_GameWorld_c *)System.Collections.Generic.List<object>$$Contains(
                                             v27,
                                             (Il2CppObject *)original,
                                             (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
      if ( ((unsigned __int8)valid & 1) == 0 )
      {
        items = v27->fields._items;
        v32 = Method$System.Collections.Generic.List<string>.Add();
        ++v27->fields._version;
        if ( items == nullptr )
          goto LABEL_48;
        size = v27->fields._size;
        if ( (unsigned int)size >= LODWORD(items->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            v27,
            (Il2CppObject *)original,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v32[4] + 192LL) + 112LL));
        }
        else
        {
          v34 = &items->obj.klass + size;
          v27->fields._size = size + 1;
          v34[4] = (Il2CppClass *)original;
          sub_CB6AC8(v34 + 4, original);
        }
      }
LABEL_39:
      v35 = v27->fields._size;
      if ( v35 == 0 )
        return (System_String_o *)StringLiteral_1;
      *(float *)&v36 = Cordon.Domain.GameWorld$$Random(this, v29);
      v37 = *(float *)&v36;
      v38 = v27->fields._size;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v36);
      v39 = v37 * (float)v38;
      if ( v39 == INFINITY )
        v40 = 0x80000000;
      else
        v40 = (int)v39;
      v41 = System.Math$$Min_27420944(v35 - 1, v40, nullptr);
      return (System_String_o *)System.Collections.Generic.List<object>$$get_Item(
                                  v27,
                                  v41,
                                  (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<string>.get_Item());
    }
  }
  if ( Cordon.Domain.GameWorld$$ValidFieldArtifactItem(this, original, (const MethodInfo *)legendaryAllowed) )
    return original;
  else
    return (System_String_o *)StringLiteral_1;
}

