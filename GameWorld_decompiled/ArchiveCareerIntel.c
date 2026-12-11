// Function: ArchiveCareerIntel
// Signature: private void ArchiveCareerIntel(Player p, QuestDef q, QuestProgress progress) { }
// Resolved:  0x01080D58 (via va)
// Source:    RVA 0x1080D58, Offset 0x107CD58, VA 0x1080D58

void Cordon.Domain.GameWorld$$ArchiveCareerIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  System_Collections_Generic_List_IntelPoint__o *intelPoints; // x8
  long double v10; // q0
  System_Collections_Generic_List_IntelPoint__o *v11; // x8
  int32_t size; // w27
  Cordon_Domain_ObjectiveDef_array *objectives; // x23
  Cordon_Domain_GameWorld___c_c *v14; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__914_0; // x24
  Cordon_Domain_GameWorld___c_o *v17; // x25
  System_Func_ObjectiveDef__bool__o **p__9__914_0; // x0
  long double v19; // q0
  Cordon_Domain_GameWorld___c_c *v20; // x0
  System_Collections_Generic_List_IntelPoint__o *v21; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v22; // x8
  System_Func_TSource__bool__o *_9__914_1; // x24
  Cordon_Domain_GameWorld___c_o *v24; // x25
  System_Func_IntelPoint__bool__o **p__9__914_1; // x0
  System_String_o *id; // x22
  System_String_o *v27; // x21
  System_Object_array *v28; // x0
  const MethodInfo *v29; // x6
  long double v30; // q0
  System_Collections_Generic_List_IntelPoint__o *v31; // x22
  Cordon_Domain_GameWorld___c_c *v32; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v33; // x8
  System_Func_TSource__bool__o *_9__914_2; // x23
  Cordon_Domain_GameWorld___c_o *v35; // x24
  System_Func_IntelPoint__bool__o **p__9__914_2; // x0
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v38; // x22
  __int64 v39; // x9
  int32_t *p_offset; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x9
  int *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x24
  __int64 v53; // x8
  System_String_o *faction; // x22
  System_String_o *v55; // x23
  __int64 v56; // x0
  Cordon_Domain_IntelPoint_array *v57; // x25
  const MethodInfo *v58; // x6
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  System_Collections_Generic_List_IntelPoint__o *v63; // x8
  int32_t v64; // w2
  int v65; // w9
  __int64 v66; // [xsp+18h] [xbp-68h]

  v8 = this;
  if ( (byte_20771B4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<IntelPoint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<ObjectiveDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<IntelPoint>());
    sub_CB6B1C(&System.Func<IntelPoint, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<IntelPoint>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<IntelPoint>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.IntelPoint[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9469);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_7973);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6742);
    byte_20771B4 = 1;
  }
  if ( progress == nullptr )
    goto LABEL_77;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        progress->fields.marketOrderId,
                                        (System_String_o *)StringLiteral_1,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
    return;
  intelPoints = progress->fields.intelPoints;
  if ( intelPoints == nullptr )
    goto LABEL_77;
  if ( intelPoints->fields._size == 0 )
    return;
  if ( p == nullptr )
    goto LABEL_77;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        p->fields.faction,
                                        (System_String_o *)StringLiteral_7973,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_27;
  v11 = progress->fields.intelPoints;
  if ( v11 == nullptr || q == nullptr )
    goto LABEL_77;
  size = v11->fields._size;
  objectives = q->fields.objectives;
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v14->static_fields;
  _9__914_0 = (System_Func_TSource__bool__o *)static_fields->__9__914_0;
  if ( _9__914_0 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v10);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v17 = static_fields->__9;
    _9__914_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__914_0,
      v17,
      `Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_0()`,
      0);
    p__9__914_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__914_0;
    *p__9__914_0 = (System_Func_ObjectiveDef__bool__o *)_9__914_0;
    sub_CB6AC8(p__9__914_0, _9__914_0);
  }
  if ( size != System.Linq.Enumerable$$Count<object>_19972364(
                 (System_Collections_Generic_IEnumerable_TSource__o *)objectives,
                 _9__914_0,
                 (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<ObjectiveDef>()) )
    goto LABEL_27;
  v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v21 = progress->fields.intelPoints;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v19 = j_il2cpp_runtime_class_init(v19);
    v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v22 = v20->static_fields;
  _9__914_1 = (System_Func_TSource__bool__o *)v22->__9__914_1;
  if ( _9__914_1 == nullptr )
  {
    if ( *(&v20->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v19);
      v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v24 = v22->__9;
    _9__914_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__914_1,
      v24,
      `Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_1()`,
      0);
    p__9__914_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__914_1;
    *p__9__914_1 = (System_Func_IntelPoint__bool__o *)_9__914_1;
    sub_CB6AC8(p__9__914_1, _9__914_1);
  }
  if ( !System.Linq.Enumerable$$All<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v21,
          _9__914_1,
          (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<IntelPoint>()) )
  {
LABEL_27:
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          p->fields.faction,
                                          (System_String_o *)StringLiteral_7256,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_68;
    v31 = progress->fields.intelPoints;
    v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v30 = j_il2cpp_runtime_class_init(v30);
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v33 = v32->static_fields;
    _9__914_2 = (System_Func_TSource__bool__o *)v33->__9__914_2;
    if ( _9__914_2 == nullptr )
    {
      if ( *(&v32->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v30);
        v33 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v35 = v33->__9;
      _9__914_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__914_2,
        v35,
        `Method$Cordon.Domain.GameWorld.<>c.<ArchiveCareerIntel>b__914_2()`,
        0);
      p__9__914_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__914_2;
      *p__9__914_2 = (System_Func_IntelPoint__bool__o *)_9__914_2;
      sub_CB6AC8(p__9__914_2, _9__914_2);
    }
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                          (System_Collections_Generic_IEnumerable_TSource__o *)v31,
                                          _9__914_2,
                                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<IntelPoint>());
    if ( this != nullptr )
    {
      klass = this->klass;
      v38 = this;
      v39 = *(unsigned __int16 *)&this->klass->_2.rank;
      if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
      {
        p_offset = &klass->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerable_IntelPoint__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<IntelPoint>_TypeInfo )
        {
          --v39;
          p_offset += 4;
          if ( v39 == 0 )
            goto LABEL_39;
        }
        v41 = (__int64)&klass->vtable + 16 * *p_offset;
      }
      else
      {
LABEL_39:
        v41 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<IntelPoint>_TypeInfo, 0);
      }
      v42 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v41)(v38, *(_QWORD *)(v41 + 8));
      v66 = v42;
      while ( 1 )
      {
        if ( v66 == 0 )
          sub_CB6D80(v42);
        v43 = *(_QWORD *)v66;
        v44 = *(unsigned __int16 *)(*(_QWORD *)v66 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v66 + 302LL) != 0 )
        {
          v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
          while ( *((System_Collections_IEnumerator_c **)v45 - 1) != System.Collections.IEnumerator_TypeInfo )
          {
            --v44;
            v45 += 4;
            if ( v44 == 0 )
              goto LABEL_47;
          }
          v46 = v43 + 16LL * *v45 + 312;
        }
        else
        {
LABEL_47:
          v46 = sub_CEE33C(v66, System.Collections.IEnumerator_TypeInfo, 0);
        }
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v66, *(_QWORD *)(v46 + 8)) & 1) == 0 )
          break;
        v47 = *(_QWORD *)v66;
        v48 = *(unsigned __int16 *)(*(_QWORD *)v66 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v66 + 302LL) != 0 )
        {
          v49 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
          while ( *((System_Collections_Generic_IEnumerator_IntelPoint__c **)v49 - 1) != System.Collections.Generic.IEnumerator<IntelPoint>_TypeInfo )
          {
            --v48;
            v49 += 4;
            if ( v48 == 0 )
              goto LABEL_54;
          }
          v50 = v47 + 16LL * *v49 + 312;
        }
        else
        {
LABEL_54:
          v50 = sub_CEE33C(v66, System.Collections.Generic.IEnumerator<IntelPoint>_TypeInfo, 0);
        }
        v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))v50)(v66, *(_QWORD *)(v50 + 8));
        v52 = v51;
        if ( v51 == 0 )
          sub_CB6D80(0);
        v53 = *(_QWORD *)(v51 + 40);
        if ( v53 == 0 )
          sub_CB6D80(v51);
        faction = p->fields.faction;
        v55 = *(System_String_o **)(v53 + 16);
        v56 = sub_CB6BC4(`Cordon.Domain.IntelPoint[]_TypeInfo`, 1);
        v57 = (Cordon_Domain_IntelPoint_array *)v56;
        if ( v56 == 0 )
          sub_CB6D80(0);
        if ( *(_DWORD *)(v56 + 24) == 0 )
          sub_CB6D88(v56);
        *(_QWORD *)(v56 + 32) = v52;
        sub_CB6AC8(v56 + 32, v52);
        Cordon.Domain.GameWorld$$ArchiveIntel(
          v8,
          faction,
          (System_String_o *)StringLiteral_6742,
          v55,
          v57,
          nullptr,
          v58);
      }
      v59 = *(_QWORD *)v66;
      v60 = *(unsigned __int16 *)(*(_QWORD *)v66 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v66 + 302LL) != 0 )
      {
        v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v61 - 1) != System.IDisposable_TypeInfo )
        {
          --v60;
          v61 += 4;
          if ( v60 == 0 )
            goto LABEL_65;
        }
        v62 = v59 + 16LL * *v61 + 312;
      }
      else
      {
LABEL_65:
        v62 = sub_CEE33C(v66, System.IDisposable_TypeInfo, 0);
      }
      this = (Cordon_Domain_GameWorld_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v66, *(_QWORD *)(v62 + 8));
      goto LABEL_68;
    }
LABEL_77:
    sub_CB6D80(this);
  }
  this = (Cordon_Domain_GameWorld_o *)progress->fields.intelPoints;
  if ( this == nullptr )
    goto LABEL_77;
  id = q->fields.id;
  v27 = p->fields.faction;
  v28 = System.Collections.Generic.List<object>$$ToArray(
          (System_Collections_Generic_List_object__o *)this,
          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<IntelPoint>.ToArray());
  Cordon.Domain.GameWorld$$ArchiveIntel(
    v8,
    v27,
    (System_String_o *)StringLiteral_9469,
    id,
    (Cordon_Domain_IntelPoint_array *)v28,
    nullptr,
    v29);
LABEL_68:
  v63 = progress->fields.intelPoints;
  if ( v63 == nullptr )
    goto LABEL_77;
  v64 = v63->fields._size;
  v65 = v63->fields._version + 1;
  v63->fields._size = 0;
  v63->fields._version = v65;
  if ( v64 >= 1 )
    System.Array$$Clear((System_Array_o *)v63->fields._items, 0, v64, nullptr);
}

