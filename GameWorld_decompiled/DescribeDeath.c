// Function: DescribeDeath
// Signature: private string DescribeDeath(Player p, string source, DeathCause cause, string detail) { }
// Resolved:  0x010300E8 (via va)
// Source:    RVA 0x10300E8, Offset 0x102C0E8, VA 0x10300E8

System_String_o *Cordon.Domain.GameWorld$$DescribeDeath(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *source,
        int32_t cause,
        System_String_o *detail,
        const MethodInfo *method)
{
  long double v6; // q0
  __int64 *v11; // x8
  System_Collections_Generic_List_object__o *v12; // x20
  System_Collections_Generic_Dictionary_object__object__o *DeathAnomalyNames; // x0
  System_Object_array *items; // x8
  Il2CppObject *v15; // x1
  _QWORD *v16; // x9
  __int64 size; // x10
  Il2CppClass **v18; // x0
  __int64 *v20; // x8
  bool v21; // w0
  System_String_o *v22; // x19
  System_String_o *v23; // x22
  __int64 *v24; // x8
  Cordon_Domain_GameWorld_c *v25; // x0
  bool v26; // w0
  Il2CppObject **p_value; // x9
  bool IsNullOrEmpty; // w0
  System_String_o *v29; // x3
  System_String_o *v30; // x1
  System_String_o *v31; // x0
  System_Object_array *v32; // x8
  Il2CppObject *v33; // x1
  _QWORD *v34; // x9
  __int64 v35; // x10
  Il2CppClass **v36; // x0
  System_Object_array *v37; // x8
  Il2CppObject *v38; // x1
  _QWORD *v39; // x9
  __int64 v40; // x10
  Il2CppClass **v41; // x0
  System_Object_array *v42; // x8
  Il2CppObject *v43; // x1
  _QWORD *v44; // x9
  __int64 v45; // x10
  Il2CppClass **v46; // x0
  __int64 v47; // x19
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077413 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>..ctor()_33192336);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<string>_TypeInfo);
    sub_CB6B1C(&StringLiteral_15763);
    sub_CB6B1C(&StringLiteral_15741);
    sub_CB6B1C(&StringLiteral_15810);
    sub_CB6B1C(&StringLiteral_15746);
    sub_CB6B1C(&StringLiteral_1081);
    sub_CB6B1C(&StringLiteral_15809);
    sub_CB6B1C(&StringLiteral_288);
    sub_CB6B1C(&StringLiteral_15845);
    sub_CB6B1C(&StringLiteral_15844);
    sub_CB6B1C(&StringLiteral_12990);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15753);
    sub_CB6B1C(&StringLiteral_357);
    sub_CB6B1C(&StringLiteral_15807);
    sub_CB6B1C(&StringLiteral_15806);
    sub_CB6B1C(&StringLiteral_10863);
    sub_CB6B1C(&StringLiteral_15808);
    sub_CB6B1C(&StringLiteral_15820);
    sub_CB6B1C(&StringLiteral_15776);
    byte_2077413 = 1;
  }
  value = nullptr;
  if ( cause <= 4 )
  {
    if ( cause > 2 )
    {
      if ( cause != 3 )
      {
        v11 = &StringLiteral_15807;
        return System.String$$Concat_26013608(
                 (System_String_o *)*v11,
                 source,
                 (System_String_o *)StringLiteral_10863,
                 nullptr);
      }
      IsNullOrEmpty = System.String$$IsNullOrEmpty(detail, nullptr);
      v22 = (System_String_o *)StringLiteral_10863;
      v23 = (System_String_o *)StringLiteral_15810;
      if ( !IsNullOrEmpty )
      {
        v24 = &StringLiteral_288;
        goto LABEL_39;
      }
    }
    else
    {
      if ( cause != 1 )
      {
        if ( cause == 2 )
        {
          v11 = &StringLiteral_15844;
          return System.String$$Concat_26013608(
                   (System_String_o *)*v11,
                   source,
                   (System_String_o *)StringLiteral_10863,
                   nullptr);
        }
        goto LABEL_34;
      }
      v21 = System.String$$IsNullOrEmpty(detail, nullptr);
      v22 = (System_String_o *)StringLiteral_10863;
      v23 = (System_String_o *)StringLiteral_15845;
      if ( !v21 )
      {
        v24 = &StringLiteral_357;
LABEL_39:
        v29 = System.String$$Concat((System_String_o *)*v24, detail, nullptr);
        return System.String$$Concat_26013800(v23, source, v22, v29, nullptr);
      }
    }
    v29 = (System_String_o *)StringLiteral_1;
    return System.String$$Concat_26013800(v23, source, v22, v29, nullptr);
  }
  if ( cause > 6 )
  {
    if ( cause == 7 )
    {
      v20 = &StringLiteral_15808;
    }
    else
    {
      if ( cause != 8 )
      {
LABEL_34:
        if ( System.String$$IsNullOrWhiteSpace(source, nullptr) )
          v30 = (System_String_o *)StringLiteral_15776;
        else
          v30 = source;
        v31 = (System_String_o *)StringLiteral_15806;
        return System.String$$Concat(v31, v30, nullptr);
      }
      v20 = &StringLiteral_15809;
    }
    return (System_String_o *)*v20;
  }
  if ( cause != 5 )
  {
    v12 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<string>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor_22494504(
      v12,
      4,
      (const MethodInfo_1573D28 *)Method$System.Collections.Generic.List<string>..ctor()_33192336);
    if ( p == nullptr )
      goto LABEL_60;
    if ( p->fields.hunger <= 0.0 )
    {
      if ( v12 == nullptr )
        goto LABEL_60;
      items = v12->fields._items;
      v15 = (Il2CppObject *)StringLiteral_15746;
      v16 = Method$System.Collections.Generic.List<string>.Add();
      ++v12->fields._version;
      if ( items == nullptr )
        goto LABEL_60;
      size = v12->fields._size;
      if ( (unsigned int)size >= LODWORD(items->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v12,
          v15,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v16[4] + 192LL) + 112LL));
      }
      else
      {
        v18 = &items->obj.klass + size;
        v12->fields._size = size + 1;
        v18[4] = (Il2CppClass *)v15;
        sub_CB6AC8(v18 + 4, v15);
      }
    }
    if ( p->fields.thirst <= 0.0 )
    {
      if ( v12 == nullptr )
        goto LABEL_60;
      v32 = v12->fields._items;
      v33 = (Il2CppObject *)StringLiteral_15753;
      v34 = Method$System.Collections.Generic.List<string>.Add();
      ++v12->fields._version;
      if ( v32 == nullptr )
        goto LABEL_60;
      v35 = v12->fields._size;
      if ( (unsigned int)v35 >= LODWORD(v32->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v12,
          v33,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v34[4] + 192LL) + 112LL));
      }
      else
      {
        v36 = &v32->obj.klass + v35;
        v12->fields._size = v35 + 1;
        v36[4] = (Il2CppClass *)v33;
        sub_CB6AC8(v36 + 4, v33);
      }
    }
    if ( p->fields.bleeding > 0.0 )
    {
      if ( v12 == nullptr )
        goto LABEL_60;
      v37 = v12->fields._items;
      v38 = (Il2CppObject *)StringLiteral_15763;
      v39 = Method$System.Collections.Generic.List<string>.Add();
      ++v12->fields._version;
      if ( v37 == nullptr )
        goto LABEL_60;
      v40 = v12->fields._size;
      if ( (unsigned int)v40 >= LODWORD(v37->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v12,
          v38,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v39[4] + 192LL) + 112LL));
      }
      else
      {
        v41 = &v37->obj.klass + v40;
        v12->fields._size = v40 + 1;
        v41[4] = (Il2CppClass *)v38;
        sub_CB6AC8(v41 + 4, v38);
      }
    }
    if ( p->fields.radiation <= 30.0 )
    {
      if ( v12 != nullptr )
        goto LABEL_62;
    }
    else if ( v12 != nullptr )
    {
      v42 = v12->fields._items;
      v43 = (Il2CppObject *)StringLiteral_15820;
      v44 = Method$System.Collections.Generic.List<string>.Add();
      ++v12->fields._version;
      if ( v42 != nullptr )
      {
        v45 = v12->fields._size;
        if ( (unsigned int)v45 >= LODWORD(v42->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            v12,
            v43,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v44[4] + 192LL) + 112LL));
        }
        else
        {
          v46 = &v42->obj.klass + v45;
          v12->fields._size = v45 + 1;
          v46[4] = (Il2CppClass *)v43;
          sub_CB6AC8(v46 + 4, v43);
        }
LABEL_62:
        v47 = StringLiteral_15806;
        if ( v12->fields._size <= 0 )
          v30 = (System_String_o *)StringLiteral_15741;
        else
          v30 = System.String$$Join_26016484(
                  (System_String_o *)StringLiteral_1081,
                  (System_Collections_Generic_IEnumerable_string__o *)v12,
                  nullptr);
        v31 = (System_String_o *)v47;
        return System.String$$Concat(v31, v30, nullptr);
      }
    }
LABEL_60:
    sub_CB6D80(DeathAnomalyNames);
  }
  v25 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v6);
    v25 = Cordon.Domain.GameWorld_TypeInfo;
  }
  DeathAnomalyNames = (System_Collections_Generic_Dictionary_object__object__o *)v25->static_fields->DeathAnomalyNames;
  if ( DeathAnomalyNames == nullptr )
    goto LABEL_60;
  v26 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          DeathAnomalyNames,
          (Il2CppObject *)source,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
  p_value = (Il2CppObject **)&StringLiteral_12990;
  if ( v26 )
    p_value = &value;
  return System.String$$Concat_26013608(
           (System_String_o *)StringLiteral_15807,
           (System_String_o *)*p_value,
           (System_String_o *)StringLiteral_10863,
           nullptr);
}

