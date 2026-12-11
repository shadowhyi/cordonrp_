// Function: LootQuestSupply
// Signature: private Result LootQuestSupply(Player p, string id, string instance, int count) { }
// Resolved:  0x010A4810 (via va)
// Source:    RVA 0x10A4810, Offset 0x10A0810, VA 0x10A4810

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LootQuestSupply(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *instance,
        int32_t count,
        const MethodInfo *method)
{
  System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___o *v11; // x0
  System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___c *klass; // x8
  System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___o *v13; // x24
  __int64 v14; // x9
  int32_t *p_offset; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x24
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  int32_t v29; // w24
  __int64 v30; // x28
  __int64 v31; // x29
  __int64 v32; // x27
  System_String_o *v33; // x1
  _BOOL8 v34; // x0
  const MethodInfo *v35; // x3
  Cordon_Domain_Bag_o *bag; // x0
  Cordon_Domain_Bag_o *v37; // x22
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_String_o *v39; // x24
  System_Func_string__o *v40; // x25
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x9
  Cordon_Domain_Catalog_o *v44; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v46; // x0
  System_String_o *monitor; // x20
  System_String_o *v48; // x3
  const MethodInfo *v49; // x2
  System_String_o *v50; // x20
  long double v51; // q0
  Cordon_Domain_Result_o *v52; // x0
  Cordon_Domain_Result_o *v53; // x19
  int v54; // w22
  __int64 v55; // x21
  __int64 v56; // x8
  __int64 v57; // x9
  int *v58; // x10
  __int64 v59; // x0
  _QWORD v61[3]; // [xsp+8h] [xbp-A8h] BYREF
  int v62; // [xsp+20h] [xbp-90h]
  int32_t v63; // [xsp+24h] [xbp-8Ch]
  System_String_o *a; // [xsp+28h] [xbp-88h]
  __int64 v65; // [xsp+30h] [xbp-80h]
  __int64 *v66; // [xsp+38h] [xbp-78h]
  __int64 v67; // [xsp+40h] [xbp-70h] BYREF
  int32_t v68; // [xsp+4Ch] [xbp-64h] BYREF

  v68 = count;
  if ( (byte_2077336 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&StringLiteral_12900);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_1602);
    sub_CB6B1C(&StringLiteral_12769);
    sub_CB6B1C(&StringLiteral_13998);
    sub_CB6B1C(&StringLiteral_392);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_12325);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14250);
    sub_CB6B1C(&StringLiteral_13509);
    byte_2077336 = 1;
  }
  v67 = 0;
  v11 = Cordon.Domain.GameWorld$$QuestSupplies(this, p, (const MethodInfo *)id);
  if ( v11 == nullptr )
    sub_CB6D80(0);
  klass = v11->klass;
  v13 = v11;
  v14 = *(unsigned __int16 *)&v11->klass->_2.rank;
  if ( v11->klass->_2.rank != 0u || v11->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___c **)p_offset
            - 1) != System.Collections.Generic.IEnumerable<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo )
    {
      --v14;
      p_offset += 4;
      if ( v14 == 0 )
        goto LABEL_8;
    }
    v16 = (__int64)&klass->vtable[*p_offset];
  }
  else
  {
LABEL_8:
    v16 = sub_CEE33C(
            v11,
            System.Collections.Generic.IEnumerable<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo,
            0);
  }
  v17 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___o *, _QWORD))v16)(
          v13,
          *(_QWORD *)(v16 + 8));
  v67 = v17;
  v65 = 0;
  v66 = &v67;
  do
  {
    v18 = v67;
    if ( v67 == 0 )
      sub_CB6D80(v17);
    v19 = *(_QWORD *)v67;
    v20 = *(unsigned __int16 *)(*(_QWORD *)v67 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v67 + 302LL) != 0 )
    {
      v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v21 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v20;
        v21 += 4;
        if ( v20 == 0 )
          goto LABEL_16;
      }
      v22 = v19 + 16LL * *v21 + 312;
    }
    else
    {
LABEL_16:
      v22 = sub_CEE33C(v67, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8));
    if ( (v23 & 1) == 0 )
    {
      v53 = nullptr;
      v54 = 10;
      goto LABEL_49;
    }
    v24 = v67;
    if ( v67 == 0 )
      sub_CB6D80(v23);
    v25 = *(_QWORD *)v67;
    v26 = *(unsigned __int16 *)(*(_QWORD *)v67 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v67 + 302LL) != 0 )
    {
      v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_ValueTuple_QuestProgress__QuestDef__ObjectiveDef__int__int__string___c **)v27
              - 1) != System.Collections.Generic.IEnumerator<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo )
      {
        --v26;
        v27 += 4;
        if ( v26 == 0 )
          goto LABEL_24;
      }
      v28 = v25 + 16LL * *v27 + 312;
    }
    else
    {
LABEL_24:
      v28 = sub_CEE33C(
              v67,
              System.Collections.Generic.IEnumerator<ValueTuple<QuestProgress, QuestDef, ObjectiveDef, int, int, string>>_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(_QWORD *__return_ptr, __int64, _QWORD))v28)(v61, v24, *(_QWORD *)(v28 + 8));
    v29 = v63;
    v30 = v61[0];
    v31 = v61[2];
    v32 = v62;
    v17 = System.String$$op_Inequality(a, id, nullptr);
  }
  while ( (v17 & 1) != 0 );
  v33 = System.String$$Concat(id, (System_String_o *)StringLiteral_1602, nullptr);
  v34 = System.String$$op_Inequality(instance, v33, nullptr);
  if ( v34 || count < 1 || v29 < count )
  {
    v52 = Cordon.Domain.Result$$Fail(
            (System_String_o *)StringLiteral_9281,
            (System_String_o *)StringLiteral_12900,
            nullptr);
  }
  else
  {
    if ( p == nullptr )
      sub_CB6D80(v34);
    if ( v31 == 0 )
      sub_CB6D80(v34);
    if ( Cordon.Domain.Point$$Distance(p->fields.position, *(Cordon_Domain_Point_o *)(v31 + 44), nullptr) <= 3.5
      && Cordon.Domain.GameWorld$$ReachObject(this, p, id, *(Cordon_Domain_Point_o *)(v31 + 44), v35)
      && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    {
      bag = p->fields.bag;
      if ( bag == nullptr )
        sub_CB6D80(0);
      v37 = Cordon.Domain.Bag$$Copy(bag, nullptr);
      Catalog = this->fields.Catalog;
      v39 = *(System_String_o **)(v31 + 24);
      v40 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
      System.Func<object>$$.ctor(v40, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
      if ( Cordon.Domain.Inventory$$Add(
             v37,
             Catalog,
             v39,
             count,
             v40,
             1.0,
             0,
             (System_String_o *)StringLiteral_1,
             0,
             nullptr) )
      {
        p->fields.bag = v37;
        sub_CB6AC8(&p->fields.bag, v37);
        if ( v30 == 0 )
          sub_CB6D80(v41);
        v42 = *(_QWORD *)(v30 + 32);
        if ( v42 == 0 )
          sub_CB6D80(v41);
        if ( (unsigned int)v32 >= *(_DWORD *)(v42 + 24) )
          sub_CB6D88(v41);
        v43 = v42 + 4 * v32;
        v44 = this->fields.Catalog;
        *(_DWORD *)(v43 + 32) += count;
        if ( v44 == nullptr )
          sub_CB6D80(v41);
        Items = (System_Collections_Generic_Dictionary_object__object__o *)v44->fields.Items;
        if ( Items == nullptr )
          sub_CB6D80(0);
        v46 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                Items,
                *(Il2CppObject **)(v31 + 24),
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        if ( v46 == nullptr )
          sub_CB6D80(0);
        monitor = (System_String_o *)v46[1].monitor;
        v48 = System.Int32$$ToString((int32_t)&v68, nullptr);
        v50 = System.String$$Concat_26013800(
                (System_String_o *)StringLiteral_12769,
                monitor,
                (System_String_o *)StringLiteral_392,
                v48,
                nullptr);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v51);
        Cordon.Domain.GameWorld$$Log(p, v50, v49);
        v52 = Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12325, nullptr);
      }
      else
      {
        v52 = Cordon.Domain.Result$$Fail(
                (System_String_o *)StringLiteral_7133,
                (System_String_o *)StringLiteral_13509,
                nullptr);
      }
    }
    else
    {
      v52 = Cordon.Domain.Result$$Fail(
              (System_String_o *)StringLiteral_9310,
              (System_String_o *)StringLiteral_13998,
              nullptr);
    }
  }
  v53 = v52;
  v54 = 6;
LABEL_49:
  v55 = v67;
  if ( v67 != 0 )
  {
    v56 = *(_QWORD *)v67;
    v57 = *(unsigned __int16 *)(*(_QWORD *)v67 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v67 + 302LL) != 0 )
    {
      v58 = (int *)(*(_QWORD *)(v56 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v58 - 1) != System.IDisposable_TypeInfo )
      {
        --v57;
        v58 += 4;
        if ( v57 == 0 )
          goto LABEL_54;
      }
      v59 = v56 + 16LL * *v58 + 312;
    }
    else
    {
LABEL_54:
      v59 = sub_CEE33C(v67, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v59)(v55, *(_QWORD *)(v59 + 8));
  }
  if ( v54 == 10 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_9281,
             (System_String_o *)StringLiteral_14250,
             nullptr);
  return v53;
}

