// Function: Cluster
// Signature: private ZoneOperation Cluster(string kind, string subject, string quest, ZoneOperationTarget[] candidates, int count, long now) { }
// Resolved:  0x010663D0 (via va)
// Source:    RVA 0x10663D0, Offset 0x10623D0, VA 0x10663D0

Cordon_Domain_ZoneOperation_o *Cordon.Domain.GameWorld$$Cluster(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *kind,
        System_String_o *subject,
        System_String_o *quest,
        Cordon_Domain_ZoneOperationTarget_array *candidates,
        int32_t count,
        int64_t now,
        const MethodInfo *method)
{
  long double v8; // q0
  il2cpp_array_size_t max_length; // x8
  Cordon_Domain_ZoneOperation_o *v16; // x23
  int32_t v17; // w29
  int v18; // w20
  Cordon_Domain_GameWorld___c__DisplayClass658_0_o *v19; // x26
  unsigned int v20; // w9
  unsigned int v21; // w8
  Cordon_Domain_ZoneOperationTarget_o *v22; // x1
  Cordon_Domain_Point_o **p_fields; // x25
  System_Func_TSource__bool__o *v24; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x27
  System_Func_TSource__TKey__o *v26; // x28
  System_Linq_IOrderedEnumerable_TSource__o *v27; // x0
  __n128 v28; // q0
  Cordon_Domain_GameWorld___c_c *v29; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v30; // x26
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__658_2; // x27
  Cordon_Domain_GameWorld___c_o *v33; // x28
  System_Func_ZoneOperationTarget__string__o **p__9__658_2; // x0
  System_StringComparer_c *v35; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v36; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x0
  Cordon_Domain_GameWorld_o *v38; // x26
  System_String_o *v40; // [xsp+8h] [xbp-78h]
  Cordon_Domain_Point_o v41; // 0:kr08_8.8

  if ( (byte_20770FF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ZoneOperationTarget, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ZoneOperationTarget, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ZoneOperationTarget, float>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Cluster>b__658_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass658_0.<Cluster>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass658_0.<Cluster>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass658_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ZoneOperation_TypeInfo);
    byte_20770FF = 1;
  }
  if ( candidates == nullptr )
    goto LABEL_30;
  max_length = candidates->max_length;
  if ( (int)max_length >= count )
  {
    v40 = kind;
    v17 = 0;
    v18 = now / 300 % (int)max_length;
    do
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v8);
      if ( v17 >= System.Math$$Min_27420944(32, candidates->max_length, nullptr) )
        return nullptr;
      v19 = (Cordon_Domain_GameWorld___c__DisplayClass658_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass658_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass658_0$$.ctor`(v19, nullptr);
      v20 = candidates->max_length;
      v21 = (v18 + v17) % (int)v20;
      if ( v21 >= v20 )
        sub_CB6D88(this);
      if ( v19 == nullptr )
        goto LABEL_30;
      v22 = candidates->m_Items[v21];
      v19->fields.anchor = v22;
      p_fields = (Cordon_Domain_Point_o **)&v19->fields;
      sub_CB6AC8(&v19->fields, v22);
      v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v24,
        v19,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass658_0.<Cluster>b__0()`,
        0);
      v25 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)candidates,
              v24,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ZoneOperationTarget>());
      v26 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ZoneOperationTarget, float>_TypeInfo);
      System.Func<object, float>$$.ctor(
        v26,
        v19,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass658_0.<Cluster>b__1()`,
        0);
      v27 = System.Linq.Enumerable$$OrderBy<object, float>(
              v25,
              v26,
              (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<ZoneOperationTarget, float>());
      v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v30 = v27;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v28 = j_il2cpp_runtime_class_init(*(long double *)&v28);
        v29 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v29->static_fields;
      _9__658_2 = (System_Func_TSource__TKey__o *)static_fields->__9__658_2;
      if ( _9__658_2 == nullptr )
      {
        if ( *(&v29->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v28);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v33 = static_fields->__9;
        _9__658_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ZoneOperationTarget, string>_TypeInfo);
        System.Func<object, object>$$.ctor(_9__658_2, v33, `Method$Cordon.Domain.GameWorld.<>c.<Cluster>b__658_2()`, 0);
        p__9__658_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__658_2;
        *p__9__658_2 = (System_Func_ZoneOperationTarget__string__o *)_9__658_2;
        v28 = sub_CB6AC8(p__9__658_2, _9__658_2);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v28 = j_il2cpp_runtime_class_init(*(long double *)&v28);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v35 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v28);
        v35 = System.StringComparer_TypeInfo;
      }
      v36 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v30,
                                                                   _9__658_2,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v35->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<ZoneOperationTarget, string>());
      v37 = System.Linq.Enumerable$$Take<object>(
              v36,
              count,
              (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<ZoneOperationTarget>());
      this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                            v37,
                                            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ZoneOperationTarget>());
      if ( this == nullptr )
        goto LABEL_30;
      v38 = this;
      ++v17;
    }
    while ( LODWORD(this->fields.combatFrames) != count );
    v16 = (Cordon_Domain_ZoneOperation_o *)sub_CB6D70(Cordon.Domain.ZoneOperation_TypeInfo);
    Cordon.Domain.ZoneOperation$$.ctor(v16, nullptr);
    if ( v16 != nullptr )
    {
      v16->fields.kind = v40;
      sub_CB6AC8(&v16->fields.kind, v40);
      v16->fields.subject = subject;
      sub_CB6AC8(&v16->fields.subject, subject);
      v16->fields.questId = quest;
      sub_CB6AC8(&v16->fields.questId, quest);
      if ( *p_fields != nullptr )
      {
        v41 = Cordon.Domain.ZoneOperationRules$$Sector((*p_fields)[3], nullptr);
        v16->fields.targets = (Cordon_Domain_ZoneOperationTarget_array *)v38;
        v16->fields.position = v41;
        sub_CB6AC8(&v16->fields.targets, v38);
        v16->fields.amount = count;
        return v16;
      }
    }
LABEL_30:
    sub_CB6D80(this);
  }
  return nullptr;
}

