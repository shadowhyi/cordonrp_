// Function: ValidateSciencePlayer
// Signature: private void ValidateSciencePlayer(Player p) { }
// Resolved:  0x0100DBF0 (via va)
// Source:    RVA 0x100DBF0, Offset 0x1009BF0, VA 0x100DBF0

void Cordon.Domain.GameWorld$$ValidateSciencePlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_ScienceState_o *science; // x22
  System_Collections_Generic_List_ScienceRecord__o *surveyed; // x20
  System_Collections_Generic_List_ScienceRecord__o *map; // x9
  System_Collections_Generic_List_SciencePassport__o *passports; // x8
  System_Func_TSource__bool__o *v9; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x20
  System_Func_TSource__bool__o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x20
  System_Func_TSource__bool__o *v13; // x21
  long double v14; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x19
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__1505_3; // x20
  Cordon_Domain_GameWorld___c_o *v19; // x21
  System_Func_ScienceRecord__string__o **p__9__1505_3; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  long double v23; // q0
  System_Collections_Generic_List_ScienceRecord__o *v24; // x8
  Cordon_Domain_GameWorld___c_c *v25; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v27; // x8
  System_Func_TSource__TResult__o *_9__1505_4; // x20
  Cordon_Domain_GameWorld___c_o *v29; // x21
  System_Func_ScienceRecord__string__o **p__9__1505_4; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v32; // x0
  long double v33; // q0
  System_Collections_Generic_List_ScienceRecord__o *v34; // x8
  Cordon_Domain_GameWorld___c_c *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v37; // x8
  System_Func_TSource__TResult__o *_9__1505_5; // x20
  Cordon_Domain_GameWorld___c_o *v39; // x21
  System_Func_SciencePassport__string__o **p__9__1505_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x0
  const MethodInfo *v43; // x2
  System_Collections_Generic_List_SciencePassport__o *v44; // x8
  Cordon_Domain_ScienceDraft_o *draft; // x8
  Cordon_Domain_ScienceDraft_o *v47; // x8
  long double v48; // q0
  Cordon_Domain_ScienceDraft_o *v49; // x8
  double at; // d8
  Cordon_Domain_ScienceDraft_o *v51; // x8
  Cordon_Domain_ScienceExpedition_o *expedition; // x8
  Cordon_Domain_ScienceExpedition_o *v54; // x8
  Cordon_Domain_ScienceExpedition_o *v55; // x8
  __int64 startedUtc; // x9
  __int64 v57; // x0
  System_InvalidOperationException_o *v58; // x19
  void *v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  System_String_o *v63; // x0
  __int64 v64; // x0
  Cordon_Domain_Point_o v65; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v66; // 0:s0.4,4:s1.4

  v4 = this;
  if ( (byte_207736E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<SciencePassport>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<SciencePassport, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
    sub_CB6B1C(&System.Func<ScienceRecord, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SciencePassport, string>_TypeInfo);
    sub_CB6B1C(&System.Func<SciencePassport, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_2()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ScienceRecord>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SciencePassport>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_5()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207736E = 1;
  }
  if ( p == nullptr )
    goto LABEL_58;
  science = p->fields.science;
  if ( science == nullptr )
    goto LABEL_57;
  surveyed = science->fields.surveyed;
  if ( surveyed == nullptr )
    goto LABEL_57;
  map = science->fields.map;
  if ( map == nullptr )
    goto LABEL_57;
  passports = science->fields.passports;
  if ( passports == nullptr )
    goto LABEL_57;
  if ( surveyed->fields._size > 64 )
    goto LABEL_57;
  if ( map->fields._size > 64 )
    goto LABEL_57;
  if ( passports->fields._size > 32 )
    goto LABEL_57;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v9, v4, `Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_0()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)surveyed,
         v9,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ScienceRecord>())
    || (v10 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.map,
        v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v11,
          v4,
          `Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_1()`,
          0),
        System.Linq.Enumerable$$Any<object>_19928772(
          v10,
          v11,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ScienceRecord>()))
    || (v12 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.passports,
        v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SciencePassport, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(
          v13,
          v4,
          `Method$Cordon.Domain.GameWorld.<ValidateSciencePlayer>b__1505_2()`,
          0),
        System.Linq.Enumerable$$Any<object>_19928772(
          v12,
          v13,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<SciencePassport>()))
    || science->fields.nextExpeditionUtc < 0 )
  {
LABEL_57:
    v57 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v58 = (System_InvalidOperationException_o *)sub_CB6D70(v57);
    v59 = &StringLiteral_3612;
    goto LABEL_62;
  }
  v15 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.surveyed;
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v16->static_fields;
  _9__1505_3 = (System_Func_TSource__TResult__o *)static_fields->__9__1505_3;
  if ( _9__1505_3 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v14);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = static_fields->__9;
    _9__1505_3 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1505_3,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_3()`,
      0);
    p__9__1505_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1505_3;
    *p__9__1505_3 = (System_Func_ScienceRecord__string__o *)_9__1505_3;
    sub_CB6AC8(p__9__1505_3, _9__1505_3);
  }
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v15,
                                                               _9__1505_3,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
  v22 = System.Linq.Enumerable$$Distinct<object>(
          v21,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v22,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v24 = science->fields.surveyed;
  if ( v24 == nullptr )
    goto LABEL_58;
  if ( (_DWORD)this != v24->fields._size )
    goto LABEL_59;
  v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v26 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.map;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v23 = j_il2cpp_runtime_class_init(v23);
    v25 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v27 = v25->static_fields;
  _9__1505_4 = (System_Func_TSource__TResult__o *)v27->__9__1505_4;
  if ( _9__1505_4 == nullptr )
  {
    if ( *(&v25->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v23);
      v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v29 = v27->__9;
    _9__1505_4 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1505_4,
      v29,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_4()`,
      0);
    p__9__1505_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1505_4;
    *p__9__1505_4 = (System_Func_ScienceRecord__string__o *)_9__1505_4;
    sub_CB6AC8(p__9__1505_4, _9__1505_4);
  }
  v31 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v26,
                                                               _9__1505_4,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
  v32 = System.Linq.Enumerable$$Distinct<object>(
          v31,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v32,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v34 = science->fields.map;
  if ( v34 == nullptr )
    goto LABEL_58;
  if ( (_DWORD)this != v34->fields._size )
    goto LABEL_59;
  v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v36 = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.passports;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v33 = j_il2cpp_runtime_class_init(v33);
    v35 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v37 = v35->static_fields;
  _9__1505_5 = (System_Func_TSource__TResult__o *)v37->__9__1505_5;
  if ( _9__1505_5 == nullptr )
  {
    if ( *(&v35->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v33);
      v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v39 = v37->__9;
    _9__1505_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<SciencePassport, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1505_5,
      v39,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSciencePlayer>b__1505_5()`,
      0);
    p__9__1505_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1505_5;
    *p__9__1505_5 = (System_Func_SciencePassport__string__o *)_9__1505_5;
    sub_CB6AC8(p__9__1505_5, _9__1505_5);
  }
  v41 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v36,
                                                               _9__1505_5,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<SciencePassport, string>());
  v42 = System.Linq.Enumerable$$Distinct<object>(
          v41,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v42,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v44 = science->fields.passports;
  if ( v44 == nullptr )
    goto LABEL_58;
  if ( (_DWORD)this != v44->fields._size )
  {
LABEL_59:
    v60 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v58 = (System_InvalidOperationException_o *)sub_CB6D70(v60);
    v59 = &StringLiteral_2690;
    goto LABEL_62;
  }
  draft = science->fields.draft;
  if ( draft != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ValidScienceRecord(this, draft->fields.record, v43);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_60;
    v47 = science->fields.draft;
    if ( v47 == nullptr )
      goto LABEL_58;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Point$$get_Finite(v65, (const MethodInfo *)&v47->fields.first);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_60;
    v49 = science->fields.draft;
    if ( v49 == nullptr )
      goto LABEL_58;
    at = v49->fields.at;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v48);
    if ( ((*(_QWORD *)&at >> 52) & 0x7FFLL) == 0x7FF )
      goto LABEL_60;
    v51 = science->fields.draft;
    if ( v51 == nullptr )
      goto LABEL_58;
    if ( v51->fields.at < 0.0 )
    {
LABEL_60:
      v61 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v58 = (System_InvalidOperationException_o *)sub_CB6D70(v61);
      v59 = &StringLiteral_3589;
      goto LABEL_62;
    }
  }
  expedition = science->fields.expedition;
  if ( expedition == nullptr )
    return;
  this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(expedition->fields.target, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_61;
  v54 = science->fields.expedition;
  if ( v54 == nullptr )
    goto LABEL_58;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Point$$get_Finite(v66, (const MethodInfo *)&v54->fields.position);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
LABEL_61:
    v62 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v58 = (System_InvalidOperationException_o *)sub_CB6D70(v62);
    v59 = &StringLiteral_3440;
LABEL_62:
    v63 = (System_String_o *)sub_CB6B30(v59);
    System.InvalidOperationException$$.ctor_27416484(v58, v63, nullptr);
    v64 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSciencePlayer());
    sub_CB6C44(v58, v64);
  }
  v55 = science->fields.expedition;
  if ( v55 == nullptr )
LABEL_58:
    sub_CB6D80(this);
  startedUtc = v55->fields.startedUtc;
  if ( startedUtc < 1 || v55->fields.expiresUtc != startedUtc + 3600 )
    goto LABEL_61;
}

