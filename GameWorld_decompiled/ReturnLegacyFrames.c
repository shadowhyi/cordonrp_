// Function: ReturnLegacyFrames
// Signature: private void ReturnLegacyFrames(ProductionOrder o) { }
// Resolved:  0x01093F3C (via va)
// Source:    RVA 0x1093F3C, Offset 0x108FF3C, VA 0x1093F3C

void Cordon.Domain.GameWorld$$ReturnLegacyFrames(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1186_0_o *v5; // x20
  System_Collections_Generic_Dictionary_object__object__o *factionWarehouses; // x0
  Cordon_Domain_ProductionOrder_o **p_o; // x21
  Cordon_Domain_WorldState_o *State; // x9
  System_Collections_Generic_Dictionary_object__object__o *v9; // x22
  Il2CppObject *materials; // x1
  Cordon_Domain_Bag_o *warehouseMaterials; // x1
  unsigned __int64 entries_low; // x8
  unsigned __int64 v13; // x26
  Cordon_Domain_Bag_o *v14; // x23
  System_Func_TSource__bool__o *_9__0; // x25
  System_Collections_Generic_IEnumerable_TSource__o *items; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x0
  const MethodInfo *v18; // x5
  il2cpp_array_size_t entries; // x8
  System_Collections_Generic_Dictionary_object__object__o *v20; // x24
  unsigned __int64 v21; // x25
  Il2CppObject *value; // [xsp+8h] [xbp-68h] BYREF

  if ( (byte_2077279 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.Bag[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1186_0.<ReturnLegacyFrames>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1186_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7785);
    byte_2077279 = 1;
  }
  value = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1186_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1186_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1186_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_29;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.o = o;
  p_o = &v5->fields.o;
  sub_CB6AC8(&v5->fields.o, o);
  if ( v5->fields.o == nullptr )
    goto LABEL_29;
  factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Inequality(
                                                                                   v5->fields.o->fields.recipe,
                                                                                   (System_String_o *)StringLiteral_7785,
                                                                                   nullptr);
  if ( ((unsigned __int8)factionWarehouses & 1) != 0 )
    return;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  if ( *p_o == nullptr )
    goto LABEL_29;
  factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionWarehouses;
  if ( factionWarehouses == nullptr )
    goto LABEL_29;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          factionWarehouses,
          (Il2CppObject *)(*p_o)->fields.faction,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
    return;
  factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6BC4(
                                                                                   `Cordon.Domain.Bag[]_TypeInfo`,
                                                                                   2);
  if ( *p_o == nullptr )
    goto LABEL_29;
  v9 = factionWarehouses;
  if ( factionWarehouses == nullptr )
    goto LABEL_29;
  if ( LODWORD(factionWarehouses->fields._entries) == 0 )
    goto LABEL_30;
  materials = (Il2CppObject *)(*p_o)->fields.materials;
  *(_QWORD *)&factionWarehouses->fields._count = materials;
  sub_CB6AC8(&factionWarehouses->fields._count, materials);
  if ( *p_o == nullptr )
LABEL_29:
    sub_CB6D80(factionWarehouses);
  if ( ((__int64)v9->fields._entries & 0xFFFFFFFE) == 0 )
    goto LABEL_30;
  warehouseMaterials = (*p_o)->fields.warehouseMaterials;
  *(_QWORD *)&v9->fields._freeCount = warehouseMaterials;
  sub_CB6AC8(&v9->fields._freeCount, warehouseMaterials);
  entries_low = LODWORD(v9->fields._entries);
  if ( (int)entries_low >= 1 )
  {
    v13 = 0;
    while ( 1 )
    {
      if ( v13 >= entries_low )
        goto LABEL_30;
      v14 = *((Cordon_Domain_Bag_o **)&v9->fields._count + v13);
      if ( v14 == nullptr )
        goto LABEL_29;
      _9__0 = (System_Func_TSource__bool__o *)v5->fields.__9__0;
      items = (System_Collections_Generic_IEnumerable_TSource__o *)v14->fields.items;
      if ( _9__0 == nullptr )
      {
        _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__0,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1186_0.<ReturnLegacyFrames>b__0()`,
          0);
        v5->fields.__9__0 = (System_Func_Stack__bool__o *)_9__0;
        sub_CB6AC8(&v5->fields.__9__0, _9__0);
      }
      v17 = System.Linq.Enumerable$$Where<object>(
              items,
              _9__0,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
      factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                                       v17,
                                                                                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
      if ( factionWarehouses == nullptr )
        goto LABEL_29;
      entries = (il2cpp_array_size_t)factionWarehouses->fields._entries;
      v20 = factionWarehouses;
      if ( (int)entries >= 1 )
        break;
LABEL_27:
      entries_low = LODWORD(v9->fields._entries);
      if ( (int)++v13 >= (int)entries_low )
        return;
    }
    v21 = 0;
    while ( v21 < (unsigned int)entries )
    {
      if ( *p_o == nullptr )
        goto LABEL_29;
      factionWarehouses = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ReturnProductionStock(
                                                                                       this,
                                                                                       (*p_o)->fields.faction,
                                                                                       v14,
                                                                                       (Cordon_Domain_Bag_o *)value,
                                                                                       *((Cordon_Domain_Stack_o **)&v20->fields._count
                                                                                       + v21),
                                                                                       v18);
      LODWORD(entries) = v20->fields._entries;
      if ( (__int64)++v21 >= (int)entries )
        goto LABEL_27;
    }
LABEL_30:
    sub_CB6D88(factionWarehouses);
  }
}

