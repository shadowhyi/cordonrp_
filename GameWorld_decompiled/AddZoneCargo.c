// Function: AddZoneCargo
// Signature: private bool AddZoneCargo(WorldEvent e) { }
// Resolved:  0x01062100 (via va)
// Source:    RVA 0x1062100, Offset 0x105E100, VA 0x1062100

bool Cordon.Domain.GameWorld$$AddZoneCargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorldEvent_o *e,
        const MethodInfo *method)
{
  Cordon_Domain_Container_o *v5; // x21
  const MethodInfo *v6; // x1
  unsigned __int64 Id; // x0
  System_String_o *name; // x1
  System_String_o *v9; // x0
  Cordon_Domain_Bag_c *v10; // x0
  __int64 v11; // x22
  int v12; // w8
  System_String_o *kind; // x21
  const MethodInfo *v14; // x4
  __int64 *v15; // x25
  __int64 *v16; // x26
  __int64 *v17; // x27
  __int64 *v18; // x8
  int32_t v19; // w22
  int32_t v20; // w21
  const MethodInfo *v21; // x4
  int32_t v22; // w23
  const MethodInfo *v23; // x4
  const MethodInfo *v24; // x4
  const MethodInfo *v25; // x4
  Il2CppObject *box; // x1
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  int32_t size; // w8
  Cordon_Domain_WorldState_o *State; // x8
  System_Object_array *v31; // x8
  _QWORD *v32; // x9
  __int64 v33; // x10
  Il2CppClass **v34; // x8
  long double v35; // q0
  Cordon_Domain_Bag_o *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x21
  Cordon_Domain_GameWorld___c_c *v38; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__625_1; // x22
  Cordon_Domain_GameWorld___c_o *v41; // x23
  System_Func_Stack__string__o **p__9__625_1; // x0
  System_Collections_Generic_List_object__c *v43; // x8
  unsigned __int64 v44; // x21
  __int64 v45; // x9
  int32_t *p_offset; // x10
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x9
  int *v51; // x10
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x9
  int *v55; // x10
  __int64 v56; // x0
  __int64 v57; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x21
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  System_String_o *v63; // x22
  long double v64; // q0
  Cordon_Domain_GameWorld___c_c *v65; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v66; // x8
  System_Func_TSource__int__o *_9__625_2; // x23
  Cordon_Domain_GameWorld___c_o *v68; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v69; // x8
  __int64 v70; // x0
  const MethodInfo *v71; // x6
  __int64 v72; // x8
  __int64 v73; // x9
  int *v74; // x10
  __int64 v75; // x0
  const MethodInfo *v76; // x2
  System_String_o *v77; // x1
  System_Action_string__string__Point__o *PreviewRememberSurface; // x9
  __int64 v80; // [xsp+18h] [xbp-78h]
  Cordon_Domain_GameWorld___c__DisplayClass625_0_o v81; // [xsp+20h] [xbp-70h] BYREF

  if ( (byte_20770E3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.GroupBy<Stack, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Stack>());
    sub_CB6B1C(&System.Func<Stack, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, int>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<IGrouping<string, Stack>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<IGrouping<string, Stack>>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Linq.IGrouping<string, Stack>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AddZoneCargo>b__625_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AddZoneCargo>b__625_2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10669);
    sub_CB6B1C(&StringLiteral_6693);
    sub_CB6B1C(&StringLiteral_10671);
    sub_CB6B1C(&StringLiteral_10693);
    sub_CB6B1C(&StringLiteral_10725);
    sub_CB6B1C(&StringLiteral_6747);
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_6906);
    sub_CB6B1C(&StringLiteral_10670);
    sub_CB6B1C(&StringLiteral_10692);
    sub_CB6B1C(&StringLiteral_10668);
    sub_CB6B1C(&StringLiteral_8724);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_8726);
    sub_CB6B1C(&StringLiteral_8725);
    sub_CB6B1C(&StringLiteral_9546);
    sub_CB6B1C(&StringLiteral_8407);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_6689);
    sub_CB6B1C(&StringLiteral_7130);
    sub_CB6B1C(&StringLiteral_10660);
    sub_CB6B1C(&StringLiteral_7075);
    byte_20770E3 = 1;
  }
  v81.fields.box = nullptr;
  v81.fields.__4__this = this;
  sub_CB6AC8(&v81, this);
  v5 = (Cordon_Domain_Container_o *)sub_CB6D70(Cordon.Domain.Container_TypeInfo);
  Cordon.Domain.Container$$.ctor(v5, nullptr);
  Id = (unsigned __int64)Cordon.Domain.GameWorld$$NextId(this, v6);
  if ( v5 == nullptr )
    goto LABEL_107;
  v5->fields.id = (System_String_o *)Id;
  sub_CB6AC8(&v5->fields, Id);
  if ( e == nullptr )
    goto LABEL_107;
  name = e->fields.name;
  v5->fields.name = name;
  sub_CB6AC8(&v5->fields.name, name);
  v9 = System.String$$Concat((System_String_o *)StringLiteral_10670, e->fields.id, nullptr);
  v5->fields.source = v9;
  sub_CB6AC8(&v5->fields.source, v9);
  v10 = Cordon.Domain.Bag_TypeInfo;
  v5->fields.position = e->fields.position;
  v5->fields.expiresAt = e->fields.endsAt;
  v11 = sub_CB6D70(v10);
  Cordon.Domain.Bag$$.ctor((Cordon_Domain_Bag_o *)v11, nullptr);
  Id = System.String$$op_Equality(e->fields.kind, (System_String_o *)StringLiteral_10660, nullptr);
  if ( v11 == 0 )
    goto LABEL_107;
  if ( (Id & 1) != 0 )
    v12 = 96;
  else
    v12 = 30;
  *(_DWORD *)(v11 + 24) = 1116471296;
  *(_DWORD *)(v11 + 28) = v12;
  v5->fields.bag = (Cordon_Domain_Bag_o *)v11;
  sub_CB6AC8(&v5->fields.bag, v11);
  v81.fields.box = v5;
  sub_CB6AC8(&v81.fields.box, v5);
  kind = e->fields.kind;
  Id = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
  if ( (unsigned int)Id > 0x3DF60BCF )
  {
    if ( (unsigned int)Id > 0xA1246ACA )
    {
      if ( (_DWORD)Id == -670897037 )
      {
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10660, nullptr);
        if ( (Id & 1) != 0 )
        {
          if ( v81.fields.box == nullptr )
            goto LABEL_107;
          Id = Cordon.Domain.GameWorld$$FillZoneAmmoDepot(this, v81.fields.box->fields.bag, v76);
          if ( (Id & 1) == 0 )
          {
            LOBYTE(size) = 0;
            return size;
          }
        }
        goto LABEL_31;
      }
      if ( (_DWORD)Id == -1427563215 )
      {
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10692, nullptr);
        if ( (Id & 1) != 0 )
        {
          v15 = &StringLiteral_8407;
          v16 = &StringLiteral_9570;
          v17 = &StringLiteral_8725;
          v18 = &StringLiteral_6689;
          v22 = 1;
          v19 = 3;
          v20 = 2;
LABEL_29:
          `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(this, (System_String_o *)*v18, 2, &v81, v14);
          goto LABEL_30;
        }
      }
    }
    else
    {
      if ( (_DWORD)Id == -2129743724 )
      {
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10725, nullptr);
        if ( (Id & 1) == 0 )
          goto LABEL_31;
        v15 = &StringLiteral_10424;
        v16 = &StringLiteral_8407;
        v17 = &StringLiteral_9570;
        v22 = 2;
        v19 = 1;
        v20 = 5;
        goto LABEL_30;
      }
      if ( (_DWORD)Id == -1591448886 )
      {
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10693, nullptr);
        if ( (Id & 1) != 0 )
        {
          v15 = &StringLiteral_6747;
          v16 = &StringLiteral_6906;
          v17 = &StringLiteral_8724;
          v22 = 2;
          v19 = 5;
          v20 = 3;
LABEL_30:
          `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(this, (System_String_o *)*v17, v20, &v81, v21);
          `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(this, (System_String_o *)*v16, v19, &v81, v24);
          `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(this, (System_String_o *)*v15, v22, &v81, v25);
        }
      }
    }
  }
  else
  {
    switch ( (_DWORD)Id )
    {
      case 0x2B25FECB:
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10668, nullptr);
        if ( (Id & 1) != 0 )
        {
          v20 = 3;
          `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(
            this,
            (System_String_o *)StringLiteral_6693,
            3,
            &v81,
            v23);
          v15 = &StringLiteral_6906;
          v16 = &StringLiteral_10424;
          v17 = &StringLiteral_7130;
          v18 = &StringLiteral_6689;
          v19 = 3;
          v22 = 3;
          goto LABEL_29;
        }
        break;
      case 0x3D1185CF:
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10669, nullptr);
        if ( (Id & 1) != 0 )
        {
          v15 = &StringLiteral_7075;
          v16 = &StringLiteral_10424;
          v17 = &StringLiteral_6906;
          v18 = &StringLiteral_8724;
          v19 = 2;
          v20 = 3;
          goto LABEL_26;
        }
        break;
      case 0x3DF60BCF:
        Id = System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10671, nullptr);
        if ( (Id & 1) != 0 )
        {
          v15 = &StringLiteral_7075;
          v16 = &StringLiteral_9546;
          v17 = &StringLiteral_6747;
          v18 = &StringLiteral_8726;
          v19 = 1;
          v20 = 2;
LABEL_26:
          v22 = 2;
          goto LABEL_29;
        }
        break;
      default:
        break;
    }
  }
LABEL_31:
  box = (Il2CppObject *)v81.fields.box;
  if ( v81.fields.box == nullptr )
    goto LABEL_107;
  bag = v81.fields.box->fields.bag;
  if ( bag == nullptr )
    goto LABEL_107;
  items = bag->fields.items;
  if ( items == nullptr )
    goto LABEL_107;
  size = items->fields._size;
  if ( size == 0 )
    return size;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_107;
  Id = (unsigned __int64)State->fields.containers;
  if ( Id == 0 )
    goto LABEL_107;
  v31 = *(System_Object_array **)(Id + 16);
  v32 = Method$System.Collections.Generic.List<Container>.Add();
  ++*(_DWORD *)(Id + 28);
  if ( v31 == nullptr )
    goto LABEL_107;
  v33 = *(int *)(Id + 24);
  if ( (unsigned int)v33 >= LODWORD(v31->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)Id,
      box,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v32[4] + 192LL) + 112LL));
  }
  else
  {
    v34 = &v31->obj.klass + v33;
    *(_DWORD *)(Id + 24) = v33 + 1;
    v34[4] = (Il2CppClass *)box;
    sub_CB6AC8(v34 + 4, box);
  }
  Id = System.String$$op_Equality(e->fields.kind, (System_String_o *)StringLiteral_10660, nullptr);
  if ( (Id & 1) == 0 )
    goto LABEL_100;
  if ( v81.fields.box == nullptr )
    goto LABEL_107;
  v36 = v81.fields.box->fields.bag;
  if ( v36 == nullptr )
    goto LABEL_107;
  v37 = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.items;
  v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
    v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v38->static_fields;
  _9__625_1 = (System_Func_TSource__TKey__o *)static_fields->__9__625_1;
  if ( _9__625_1 == nullptr )
  {
    if ( *(&v38->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v35);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v41 = static_fields->__9;
    _9__625_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Stack, string>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__625_1, v41, `Method$Cordon.Domain.GameWorld.<>c.<AddZoneCargo>b__625_1()`, 0);
    p__9__625_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__625_1;
    *p__9__625_1 = (System_Func_Stack__string__o *)_9__625_1;
    sub_CB6AC8(p__9__625_1, _9__625_1);
  }
  Id = (unsigned __int64)System.Linq.Enumerable$$GroupBy<object, object>(
                           v37,
                           _9__625_1,
                           (const MethodInfo_1310530 *)Method$System.Linq.Enumerable.GroupBy<Stack, string>());
  if ( Id == 0 )
LABEL_107:
    sub_CB6D80(Id);
  v43 = *(System_Collections_Generic_List_object__c **)Id;
  v44 = Id;
  v45 = *(unsigned __int16 *)(*(_QWORD *)Id + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Id + 302LL) != 0 )
  {
    p_offset = &v43->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_IGrouping_string__Stack___c **)p_offset - 1) != System.Collections.Generic.IEnumerable<IGrouping<string, Stack>>_TypeInfo )
    {
      --v45;
      p_offset += 4;
      if ( v45 == 0 )
        goto LABEL_55;
    }
    v47 = (__int64)&v43->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_55:
    v47 = sub_CEE33C(Id, System.Collections.Generic.IEnumerable<IGrouping<string, Stack>>_TypeInfo, 0);
  }
  v48 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))v47)(v44, *(_QWORD *)(v47 + 8));
  v80 = v48;
  while ( 1 )
  {
    if ( v80 == 0 )
      sub_CB6D80(v48);
    v49 = *(_QWORD *)v80;
    v50 = *(unsigned __int16 *)(*(_QWORD *)v80 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v80 + 302LL) != 0 )
    {
      v51 = (int *)(*(_QWORD *)(v49 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v51 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v50;
        v51 += 4;
        if ( v50 == 0 )
          goto LABEL_63;
      }
      v52 = v49 + 16LL * *v51 + 312;
    }
    else
    {
LABEL_63:
      v52 = sub_CEE33C(v80, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v52)(v80, *(_QWORD *)(v52 + 8)) & 1) == 0 )
      break;
    v53 = *(_QWORD *)v80;
    v54 = *(unsigned __int16 *)(*(_QWORD *)v80 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v80 + 302LL) != 0 )
    {
      v55 = (int *)(*(_QWORD *)(v53 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_IGrouping_string__Stack___c **)v55 - 1) != System.Collections.Generic.IEnumerator<IGrouping<string, Stack>>_TypeInfo )
      {
        --v54;
        v55 += 4;
        if ( v54 == 0 )
          goto LABEL_70;
      }
      v56 = v53 + 16LL * *v55 + 312;
    }
    else
    {
LABEL_70:
      v56 = sub_CEE33C(v80, System.Collections.Generic.IEnumerator<IGrouping<string, Stack>>_TypeInfo, 0);
    }
    v57 = (*(__int64 (__fastcall **)(__int64, _QWORD))v56)(v80, *(_QWORD *)(v56 + 8));
    v58 = (System_Collections_Generic_IEnumerable_TSource__o *)v57;
    if ( v57 == 0 )
      sub_CB6D80(0);
    v59 = *(_QWORD *)v57;
    v60 = *(unsigned __int16 *)(*(_QWORD *)v57 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v57 + 302LL) != 0 )
    {
      v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
      while ( *((System_Linq_IGrouping_string__Stack__c **)v61 - 1) != System.Linq.IGrouping<string, Stack>_TypeInfo )
      {
        --v60;
        v61 += 4;
        if ( v60 == 0 )
          goto LABEL_77;
      }
      v62 = v59 + 16LL * *v61 + 312;
    }
    else
    {
LABEL_77:
      v62 = sub_CEE33C(v57, System.Linq.IGrouping<string, Stack>_TypeInfo, 0);
    }
    v63 = (System_String_o *)(*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v62)(
                               v58,
                               *(_QWORD *)(v62 + 8));
    v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v64 = j_il2cpp_runtime_class_init(v64);
      v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v66 = v65->static_fields;
    _9__625_2 = (System_Func_TSource__int__o *)v66->__9__625_2;
    if ( _9__625_2 == nullptr )
    {
      if ( *(&v65->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v64);
        v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v68 = v66->__9;
      _9__625_2 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Stack, int>_TypeInfo);
      System.Func<object, int>$$.ctor(_9__625_2, v68, `Method$Cordon.Domain.GameWorld.<>c.<AddZoneCargo>b__625_2()`, 0);
      v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v69->__9__625_2 = (System_Func_Stack__int__o *)_9__625_2;
      sub_CB6AC8(&v69->__9__625_2, _9__625_2);
    }
    v70 = System.Linq.Enumerable$$Sum<object>(
            v58,
            _9__625_2,
            (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Stack>());
    if ( this == nullptr )
      sub_CB6D80(v70);
    Cordon.Domain.GameWorld$$ResourceEvent(this, v63, 9, (int)v70, 0, nullptr, v71);
  }
  v72 = *(_QWORD *)v80;
  v73 = *(unsigned __int16 *)(*(_QWORD *)v80 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v80 + 302LL) != 0 )
  {
    v74 = (int *)(*(_QWORD *)(v72 + 176) + 8LL);
    while ( *((System_IDisposable_c **)v74 - 1) != System.IDisposable_TypeInfo )
    {
      --v73;
      v74 += 4;
      if ( v73 == 0 )
        goto LABEL_91;
    }
    v75 = v72 + 16LL * *v74 + 312;
  }
  else
  {
LABEL_91:
    v75 = sub_CEE33C(v80, System.IDisposable_TypeInfo, 0);
  }
  Id = (*(__int64 (__fastcall **)(__int64, _QWORD))v75)(v80, *(_QWORD *)(v75 + 8));
LABEL_100:
  if ( v81.fields.box == nullptr )
    goto LABEL_107;
  v77 = v81.fields.box->fields.id;
  e->fields.cargoId = v77;
  sub_CB6AC8(&e->fields.cargoId, v77);
  if ( v81.fields.box == nullptr )
    goto LABEL_107;
  PreviewRememberSurface = this->fields.PreviewRememberSurface;
  if ( PreviewRememberSurface != nullptr )
    ((void (__fastcall *)(intptr_t, System_String_o *, __int64, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
      PreviewRememberSurface->fields.method_code,
      v81.fields.box->fields.id,
      StringLiteral_1,
      PreviewRememberSurface->fields.method,
      v81.fields.box->fields.position.fields.x,
      v81.fields.box->fields.position.fields.z);
  LOBYTE(size) = 1;
  return size;
}

