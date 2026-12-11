// Function: ValidateScienceFlash
// Signature: private void ValidateScienceFlash(Stack s) { }
// Resolved:  0x0101FDD8 (via va)
// Source:    RVA 0x101FDD8, Offset 0x101BDD8, VA 0x101FDD8

void Cordon.Domain.GameWorld$$ValidateScienceFlash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x21
  System_Func_TSource__bool__o *v6; // x22
  long double v7; // q0
  Cordon_Domain_ScienceRecord_array *v8; // x21
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TResult__o *_9__1506_1; // x22
  Cordon_Domain_GameWorld___c_o *v12; // x23
  System_Func_ScienceRecord__string__o **p__9__1506_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  const MethodInfo *v16; // x2
  long double v17; // q0
  Cordon_Domain_ScienceRecord_array *v18; // x8
  Cordon_Domain_SciencePassport_o *sciencePassport; // x1
  Cordon_Domain_ScienceRecord_array *v20; // x8
  System_String_array *flashEntries; // x8
  Cordon_Domain_ScienceRecord_array *v22; // x8
  __int64 v23; // x0
  System_InvalidOperationException_o *v24; // x19
  System_String_o *v25; // x0
  __int64 v26; // x0

  v4 = this;
  if ( (byte_207736F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
    sub_CB6B1C(&System.Func<ScienceRecord, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateScienceFlash>b__1506_0()`);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateScienceFlash>b__1506_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7591);
    byte_207736F = 1;
  }
  if ( s == nullptr )
    goto LABEL_31;
  scienceEntries = s->fields.scienceEntries;
  if ( scienceEntries == nullptr )
    goto LABEL_30;
  if ( SLODWORD(scienceEntries->max_length) > 15 )
    goto LABEL_30;
  v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v6, v4, `Method$Cordon.Domain.GameWorld.<ValidateScienceFlash>b__1506_0()`, 0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)scienceEntries,
         v6,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ScienceRecord>()) )
  {
    goto LABEL_30;
  }
  v8 = s->fields.scienceEntries;
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v7 = j_il2cpp_runtime_class_init(v7);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__1506_1 = (System_Func_TSource__TResult__o *)static_fields->__9__1506_1;
  if ( _9__1506_1 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v7);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v12 = static_fields->__9;
    _9__1506_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1506_1,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateScienceFlash>b__1506_1()`,
      0);
    p__9__1506_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1506_1;
    *p__9__1506_1 = (System_Func_ScienceRecord__string__o *)_9__1506_1;
    sub_CB6AC8(p__9__1506_1, _9__1506_1);
  }
  v14 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v8,
                                                               _9__1506_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
  v15 = System.Linq.Enumerable$$Distinct<object>(
          v14,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>(
                                        v15,
                                        (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>());
  v18 = s->fields.scienceEntries;
  if ( v18 == nullptr )
    goto LABEL_31;
  if ( (_DWORD)this != LODWORD(v18->max_length) )
    goto LABEL_30;
  sciencePassport = s->fields.sciencePassport;
  if ( sciencePassport != nullptr && !Cordon.Domain.GameWorld$$ValidPassport(v4, sciencePassport, v16) )
    goto LABEL_30;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  v20 = s->fields.scienceEntries;
  if ( v20 == nullptr )
LABEL_31:
    sub_CB6D80(this);
  if ( v20->max_length != 0 || s->fields.sciencePassport != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          s->fields.itemId,
                                          (System_String_o *)StringLiteral_7591,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 || s->fields.count != 1 )
      goto LABEL_30;
    flashEntries = s->fields.flashEntries;
    if ( flashEntries != nullptr )
    {
      if ( flashEntries->max_length != 0 )
        goto LABEL_30;
      v22 = s->fields.scienceEntries;
      if ( v22 != nullptr )
      {
        if ( v22->max_length == 0 || s->fields.sciencePassport == nullptr )
          return;
LABEL_30:
        v23 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v24 = (System_InvalidOperationException_o *)sub_CB6D70(v23);
        v25 = (System_String_o *)sub_CB6B30(&StringLiteral_3590);
        System.InvalidOperationException$$.ctor_27416484(v24, v25, nullptr);
        v26 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateScienceFlash());
        sub_CB6C44(v24, v26);
      }
    }
    goto LABEL_31;
  }
}

