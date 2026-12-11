// Function: SetRelation
// Signature: private void SetRelation(string a, string b, string relation) { }
// Resolved:  0x010A3940 (via va)
// Source:    RVA 0x10A3940, Offset 0x109F940, VA 0x10A3940

void Cordon.Domain.GameWorld$$SetRelation(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *a,
        System_String_o *b,
        System_String_o *relation,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1394_0_o *v9; // x24
  Il2CppObject *v10; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1394_0_Fields *p_fields; // x22
  System_String_o **p_b; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *relations; // x23
  System_Predicate_T__o *v15; // x25
  System_String_o *v16; // x1
  Il2CppObject *v17; // x0
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_List_object__o *v19; // x20
  Cordon_Domain_RelationDef_o *v20; // x23
  System_String_o *v21; // x1
  System_String_o *v22; // x1
  System_Object_array *items; // x8
  _QWORD *v24; // x9
  __int64 size; // x10
  Il2CppObject *v26; // x0

  if ( (byte_2077321 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<RelationDef>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<RelationDef>.Find());
    sub_CB6B1C(&System.Predicate<RelationDef>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.RelationDef_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1394_0.<SetRelation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1394_0_TypeInfo`);
    byte_2077321 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1394_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1394_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1394_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_16;
  v9->fields.a = a;
  p_fields = &v9->fields;
  sub_CB6AC8(&v9->fields, a);
  v9->fields.b = b;
  p_b = &v9->fields.b;
  sub_CB6AC8(&v9->fields.b, b);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_16;
  relations = (System_Collections_Generic_List_object__o *)State->fields.relations;
  v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<RelationDef>_TypeInfo);
  v10 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                          v15,
                          v9,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1394_0.<SetRelation>b__0()`,
                          0);
  if ( relations == nullptr )
    goto LABEL_16;
  v10 = System.Collections.Generic.List<object>$$Find(
          relations,
          v15,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<RelationDef>.Find());
  if ( v10 != nullptr )
  {
    v16 = relation;
    v10[2].klass = (Il2CppClass *)relation;
    v17 = v10 + 2;
LABEL_14:
    sub_CB6AC8(v17, v16);
    return;
  }
  v18 = this->fields.State;
  if ( v18 == nullptr )
    goto LABEL_16;
  v19 = (System_Collections_Generic_List_object__o *)v18->fields.relations;
  v20 = (Cordon_Domain_RelationDef_o *)sub_CB6D70(Cordon.Domain.RelationDef_TypeInfo);
  Cordon.Domain.RelationDef$$.ctor(v20, nullptr);
  if ( v20 == nullptr )
    goto LABEL_16;
  v21 = p_fields->a;
  v20->fields.a = p_fields->a;
  sub_CB6AC8(&v20->fields, v21);
  v22 = *p_b;
  v20->fields.b = *p_b;
  sub_CB6AC8(&v20->fields.b, v22);
  v20->fields.relation = relation;
  sub_CB6AC8(&v20->fields.relation, relation);
  if ( v19 == nullptr
    || (items = v19->fields._items,
        v24 = Method$System.Collections.Generic.List<RelationDef>.Add(),
        ++v19->fields._version,
        items == nullptr) )
  {
LABEL_16:
    sub_CB6D80(v10);
  }
  size = v19->fields._size;
  if ( (unsigned int)size < LODWORD(items->max_length) )
  {
    v26 = (Il2CppObject *)((char *)&items->obj + 8 * size);
    v16 = (System_String_o *)v20;
    v19->fields._size = size + 1;
    v26[2].klass = (Il2CppClass *)v20;
    v17 = v26 + 2;
    goto LABEL_14;
  }
  System.Collections.Generic.List<object>$$AddWithResize(
    v19,
    (Il2CppObject *)v20,
    *(const MethodInfo_1574508 **)(*(_QWORD *)(v24[4] + 192LL) + 112LL));
}

