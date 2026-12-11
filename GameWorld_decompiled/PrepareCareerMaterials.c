// Function: PrepareCareerMaterials
// Signature: private bool PrepareCareerMaterials(Player p, QuestDef q, Bag trial, out Bag warehouse, string recipient) { }
// Resolved:  0x0108DD50 (via va)
// Source:    RVA 0x108DD50, Offset 0x1089D50, VA 0x108DD50

bool Cordon.Domain.GameWorld$$PrepareCareerMaterials(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_Bag_o *trial,
        Cordon_Domain_Bag_o **warehouse,
        System_String_o *recipient,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1121_0_o *v12; // x20
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  __n128 v14; // q0
  Cordon_Domain_ObjectiveDef_array *objectives; // x26
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1121_0; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x27
  System_Func_ObjectiveDef__bool__o **p__9__1121_0; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Bag_o *v22; // x20
  Cordon_Domain_Bag_o *v23; // x0
  System_String_array *v24; // x0
  __n128 v25; // q0
  Cordon_Domain_GameWorld___c_c *v26; // x0
  Cordon_Domain_ObjectiveDef_array *v27; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v28; // x8
  System_Func_TSource__bool__o *_9__1121_1; // x22
  Cordon_Domain_GameWorld___c_o *v30; // x24
  System_Func_ObjectiveDef__bool__o **p__9__1121_1; // x0
  System_Collections_Generic_Dictionary_object__object__c *klass; // x8
  System_Collections_Generic_Dictionary_object__object__o *v33; // x23
  __int64 v34; // x9
  int32_t *p_offset; // x10
  __int64 v36; // x0
  char v37; // w21
  System_Object_array *v38; // x0
  Il2CppClass *v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  char v43; // w23
  Cordon_Domain_GameWorld___c__DisplayClass1121_1_o *v44; // x25
  __int64 v45; // x0
  Il2CppClass *v46; // x8
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  Cordon_Domain_ObjectiveDef_o *objective; // x8
  int32_t count; // w24
  System_Collections_Generic_IEnumerable_TSource__o *items; // x26
  System_Func_TSource__bool__o *_9__2; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v56; // x0
  long double v57; // q0
  System_Object_array *v58; // x25
  int max_length; // w8
  unsigned int v60; // w20
  Il2CppObject *v61; // x29
  int32_t v62; // w22
  int32_t v63; // w0
  Cordon_Domain_Bag_o *v64; // x27
  Cordon_Domain_Catalog_o *Catalog; // x28
  System_String_o *v66; // x29
  int32_t v67; // w26
  System_Func_string__o *v68; // x22
  Il2CppClass *v69; // x8
  __int64 v70; // x9
  int *v71; // x10
  __int64 v72; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1121_0_o *v74; // [xsp+0h] [xbp-90h]
  System_Object_array *v76; // [xsp+20h] [xbp-70h]
  Il2CppObject *value; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077246 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ObjectiveDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ObjectiveDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PrepareCareerMaterials>b__1121_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<PrepareCareerMaterials>b__1121_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1121_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1121_1.<PrepareCareerMaterials>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1121_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077246 = 1;
  }
  value = nullptr;
  v12 = (Cordon_Domain_GameWorld___c__DisplayClass1121_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1121_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1121_0$$.ctor`(v12, nullptr);
  if ( v12 != nullptr )
  {
    v12->fields.__4__this = this;
    sub_CB6AC8(&v12->fields.__4__this, this);
    *warehouse = nullptr;
    v14 = sub_CB6AC8(warehouse, 0);
    if ( q != nullptr )
    {
      objectives = q->fields.objectives;
      v74 = v12;
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v14 = j_il2cpp_runtime_class_init(*(long double *)&v14);
        v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v16->static_fields;
      _9__1121_0 = (System_Func_TSource__bool__o *)static_fields->__9__1121_0;
      if ( _9__1121_0 == nullptr )
      {
        if ( *(&v16->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v14);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v19 = static_fields->__9;
        _9__1121_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1121_0,
          v19,
          `Method$Cordon.Domain.GameWorld.<>c.<PrepareCareerMaterials>b__1121_0()`,
          0);
        p__9__1121_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1121_0;
        *p__9__1121_0 = (System_Func_ObjectiveDef__bool__o *)_9__1121_0;
        sub_CB6AC8(p__9__1121_0, _9__1121_0);
      }
      factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                       (System_Collections_Generic_IEnumerable_TSource__o *)objectives,
                                                                                       _9__1121_0,
                                                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ObjectiveDef>());
      if ( ((unsigned __int8)factionWarehouses & 1) == 0 )
      {
        v37 = 1;
        return v37 & 1;
      }
      State = this->fields.State;
      if ( State != nullptr )
      {
        factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses;
        v22 = trial;
        if ( factionWarehouses != nullptr )
        {
          if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  factionWarehouses,
                  (Il2CppObject *)recipient,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
          {
            v37 = 0;
            return v37 & 1;
          }
          factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)value;
          if ( value != nullptr )
          {
            v23 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)value, nullptr);
            *warehouse = v23;
            sub_CB6AC8(warehouse, v23);
            v24 = Cordon.Domain.Combat.EquipmentSelection$$ProtectedEquipment(p, nullptr);
            v74->fields.protectedIds = v24;
            v25 = sub_CB6AC8(&v74->fields, v24);
            v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v27 = q->fields.objectives;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              v25 = j_il2cpp_runtime_class_init(*(long double *)&v25);
              v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v28 = v26->static_fields;
            _9__1121_1 = (System_Func_TSource__bool__o *)v28->__9__1121_1;
            if ( _9__1121_1 == nullptr )
            {
              if ( *(&v26->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(*(long double *)&v25);
                v28 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v30 = v28->__9;
              _9__1121_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                _9__1121_1,
                v30,
                `Method$Cordon.Domain.GameWorld.<>c.<PrepareCareerMaterials>b__1121_1()`,
                0);
              p__9__1121_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1121_1;
              *p__9__1121_1 = (System_Func_ObjectiveDef__bool__o *)_9__1121_1;
              sub_CB6AC8(p__9__1121_1, _9__1121_1);
            }
            factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Where<object>(
                                                                                             (System_Collections_Generic_IEnumerable_TSource__o *)v27,
                                                                                             _9__1121_1,
                                                                                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ObjectiveDef>());
            if ( factionWarehouses != nullptr )
            {
              klass = factionWarehouses->klass;
              v33 = factionWarehouses;
              v34 = *(unsigned __int16 *)&factionWarehouses->klass->_2.rank;
              if ( factionWarehouses->klass->_2.rank != 0u || factionWarehouses->klass->_2.minimumAlignment != 0u )
              {
                p_offset = &klass->_1.interfaceOffsets->offset;
                while ( *((System_Collections_Generic_IEnumerable_ObjectiveDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo )
                {
                  --v34;
                  p_offset += 4;
                  if ( v34 == 0 )
                    goto LABEL_27;
                }
                v36 = (__int64)&klass->vtable + 16 * *p_offset;
              }
              else
              {
LABEL_27:
                v36 = sub_CEE33C(factionWarehouses, System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo, 0);
              }
              v38 = (System_Object_array *)(*(__int64 (__fastcall **)(System_Collections_Generic_Dictionary_object__object__o *, _QWORD))v36)(
                                             v33,
                                             *(_QWORD *)(v36 + 8));
              v76 = v38;
              while ( 1 )
              {
                if ( v76 == nullptr )
                  sub_CB6D80(v38);
                v39 = v76->obj.klass;
                v40 = *(unsigned __int16 *)&v76->obj.klass->_2.rank;
                if ( v76->obj.klass->_2.rank != 0u || v76->obj.klass->_2.minimumAlignment != 0u )
                {
                  v41 = &v39->_1.interfaceOffsets->offset;
                  while ( *((System_Collections_IEnumerator_c **)v41 - 1) != System.Collections.IEnumerator_TypeInfo )
                  {
                    --v40;
                    v41 += 4;
                    if ( v40 == 0 )
                      goto LABEL_37;
                  }
                  v42 = (__int64)&v39->vtable[*v41];
                }
                else
                {
LABEL_37:
                  v42 = sub_CEE33C(v76, System.Collections.IEnumerator_TypeInfo, 0);
                }
                v43 = (*(__int64 (__fastcall **)(System_Object_array *, _QWORD))v42)(v76, *(_QWORD *)(v42 + 8));
                if ( (v43 & 1) == 0 )
                {
LABEL_64:
                  v37 = v43 ^ 1;
                  goto LABEL_66;
                }
                v44 = (Cordon_Domain_GameWorld___c__DisplayClass1121_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1121_1_TypeInfo`);
                `Cordon.Domain.GameWorld.<>c__DisplayClass1121_1$$.ctor`(v44, nullptr);
                if ( v44 == nullptr )
                  sub_CB6D80(v45);
                v44->fields.CS___8__locals1 = v74;
                sub_CB6AC8(&v44->fields.CS___8__locals1, v74);
                v46 = v76->obj.klass;
                v47 = *(unsigned __int16 *)&v76->obj.klass->_2.rank;
                if ( v76->obj.klass->_2.rank != 0u || v76->obj.klass->_2.minimumAlignment != 0u )
                {
                  v48 = &v46->_1.interfaceOffsets->offset;
                  while ( *((System_Collections_Generic_IEnumerator_ObjectiveDef__c **)v48 - 1) != System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo )
                  {
                    --v47;
                    v48 += 4;
                    if ( v47 == 0 )
                      goto LABEL_45;
                  }
                  v49 = (__int64)&v46->vtable[*v48];
                }
                else
                {
LABEL_45:
                  v49 = sub_CEE33C(v76, System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo, 0);
                }
                v50 = (*(__int64 (__fastcall **)(System_Object_array *, _QWORD))v49)(v76, *(_QWORD *)(v49 + 8));
                v44->fields.objective = (Cordon_Domain_ObjectiveDef_o *)v50;
                sub_CB6AC8(&v44->fields, v50);
                objective = v44->fields.objective;
                if ( objective == nullptr )
                  sub_CB6D80(v51);
                if ( v22 == nullptr )
                  sub_CB6D80(v51);
                count = objective->fields.count;
                items = (System_Collections_Generic_IEnumerable_TSource__o *)v22->fields.items;
                _9__2 = (System_Func_TSource__bool__o *)v44->fields.__9__2;
                if ( _9__2 == nullptr )
                {
                  _9__2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__2,
                    v44,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1121_1.<PrepareCareerMaterials>b__2()`,
                    0);
                  v44->fields.__9__2 = (System_Func_Stack__bool__o *)_9__2;
                  sub_CB6AC8(&v44->fields.__9__2, _9__2);
                }
                v56 = System.Linq.Enumerable$$Where<object>(
                        items,
                        _9__2,
                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                v38 = System.Linq.Enumerable$$ToArray<object>(
                        v56,
                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
                v58 = v38;
                if ( v38 == nullptr )
                  sub_CB6D80(0);
                max_length = v38->max_length;
                if ( max_length >= 1 )
                  break;
LABEL_63:
                if ( count != 0 )
                  goto LABEL_64;
              }
              v60 = 0;
              while ( 1 )
              {
                if ( v60 >= max_length )
                  sub_CB6D88(v38);
                v61 = v58->m_Items[v60];
                if ( v61 == nullptr )
                  sub_CB6D80(v38);
                v62 = (int32_t)v61[2].klass;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v57);
                v63 = System.Math$$Min_27420944(count, v62, nullptr);
                v64 = *warehouse;
                Catalog = this->fields.Catalog;
                v66 = (System_String_o *)v61[1].klass;
                v67 = v63;
                v68 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                System.Func<object>$$.ctor(v68, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                v38 = (System_Object_array *)Cordon.Domain.Inventory$$Transfer(
                                               trial,
                                               v64,
                                               Catalog,
                                               v66,
                                               v67,
                                               v68,
                                               0,
                                               nullptr);
                if ( ((unsigned __int8)v38 & 1) == 0 )
                  break;
                count -= v67;
                if ( count == 0 )
                  goto LABEL_62;
                max_length = v58->max_length;
                if ( (int)++v60 >= max_length )
                {
                  count = 1;
LABEL_62:
                  v22 = trial;
                  goto LABEL_63;
                }
              }
              v37 = 0;
LABEL_66:
              v69 = v76->obj.klass;
              v70 = *(unsigned __int16 *)&v76->obj.klass->_2.rank;
              if ( v76->obj.klass->_2.rank != 0u || v76->obj.klass->_2.minimumAlignment != 0u )
              {
                v71 = &v69->_1.interfaceOffsets->offset;
                while ( *((System_IDisposable_c **)v71 - 1) != System.IDisposable_TypeInfo )
                {
                  --v70;
                  v71 += 4;
                  if ( v70 == 0 )
                    goto LABEL_70;
                }
                v72 = (__int64)&v69->vtable[*v71];
              }
              else
              {
LABEL_70:
                v72 = sub_CEE33C(v76, System.IDisposable_TypeInfo, 0);
              }
              (*(void (__fastcall **)(System_Object_array *, _QWORD))v72)(v76, *(_QWORD *)(v72 + 8));
              return v37 & 1;
            }
          }
        }
      }
    }
  }
  sub_CB6D80(factionWarehouses);
}

