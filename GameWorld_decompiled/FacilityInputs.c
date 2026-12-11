// Function: FacilityInputs
// Signature: private bool FacilityInputs(string faction, FacilityRecipe r, out Bag trial, out long value) { }
// Resolved:  0x010CBE0C (via va)
// Source:    RVA 0x10CBE0C, Offset 0x10C7E0C, VA 0x10CBE0C

bool Cordon.Domain.GameWorld$$FacilityInputs(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_FacilityRecipe_o *r,
        Cordon_Domain_Bag_o **trial,
        int64_t *value,
        const MethodInfo *method)
{
  void *factionWarehouses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Bag_o *v12; // x0
  System_ValueTuple_string__int__array *Inputs; // x21
  int max_length; // w8
  bool v15; // w22
  signed __int64 v16; // x29
  __int64 v17; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t v19; // w22
  System_Collections_Generic_List_Stack__o *items; // x25
  Cordon_Domain_ItemDef_o *v21; // x23
  System_Func_TSource__bool__o *v22; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x0
  long double v24; // q0
  int v25; // w8
  void *v26; // x24
  int i; // w27
  Cordon_Domain_Stack_o *v28; // x25
  int32_t count; // w26
  int32_t v30; // w0
  long double v31; // q0
  int64_t v32; // x20
  int32_t v33; // w26
  int32_t v34; // w8
  signed __int64 max_length_low; // x8
  Cordon_Domain_GameWorld_o *v37; // [xsp+0h] [xbp-80h]
  bool v38; // [xsp+Ch] [xbp-74h]
  Il2CppObject *valuea; // [xsp+18h] [xbp-68h] BYREF

  if ( (byte_207745C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1815_0.<FacilityInputs>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1815_0_TypeInfo`);
    byte_207745C = 1;
  }
  valuea = nullptr;
  *trial = nullptr;
  sub_CB6AC8(trial, 0);
  State = this->fields.State;
  *value = 0;
  if ( State == nullptr )
    goto LABEL_39;
  factionWarehouses = State->fields.factionWarehouses;
  if ( factionWarehouses == nullptr )
    goto LABEL_39;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
          (Il2CppObject *)faction,
          &valuea,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue()) )
    return false;
  factionWarehouses = valuea;
  if ( valuea == nullptr )
    goto LABEL_39;
  v12 = Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)valuea, nullptr);
  *trial = v12;
  sub_CB6AC8(trial, v12);
  if ( r == nullptr )
    goto LABEL_39;
  Inputs = r->fields.Inputs;
  if ( Inputs == nullptr )
    goto LABEL_39;
  max_length = Inputs->max_length;
  v15 = max_length < 1;
  if ( max_length >= 1 )
  {
    v16 = 0;
    v37 = this;
    while ( 1 )
    {
      v17 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1815_0_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1815_0$$.ctor`(
        (Cordon_Domain_GameWorld___c__DisplayClass1815_0_o *)v17,
        nullptr);
      if ( v17 == 0 )
        break;
      *(_QWORD *)(v17 + 32) = this;
      sub_CB6AC8(v17 + 32, this);
      if ( v16 >= (unsigned __int64)LODWORD(Inputs->max_length) )
LABEL_40:
        sub_CB6D88(factionWarehouses);
      *(System_ValueTuple_string__int__o *)(v17 + 16) = Inputs->m_Items[v16];
      sub_CB6AC8(v17 + 16, 0);
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        break;
      factionWarehouses = Catalog->fields.Items;
      if ( factionWarehouses == nullptr )
        break;
      v38 = v15;
      v19 = *(_DWORD *)(v17 + 24);
      factionWarehouses = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                            *(Il2CppObject **)(v17 + 16),
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( *trial == nullptr )
        break;
      items = (*trial)->fields.items;
      v21 = (Cordon_Domain_ItemDef_o *)factionWarehouses;
      v22 = *(System_Func_TSource__bool__o **)(v17 + 40);
      if ( v22 == nullptr )
      {
        v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v22,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1815_0.<FacilityInputs>b__0()`,
          0);
        *(_QWORD *)(v17 + 40) = v22;
        sub_CB6AC8(v17 + 40, v22);
      }
      v23 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)items,
              v22,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
      factionWarehouses = System.Linq.Enumerable$$ToArray<object>(
                            v23,
                            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Stack>());
      if ( factionWarehouses == nullptr )
        break;
      v25 = *((_DWORD *)factionWarehouses + 6);
      v26 = factionWarehouses;
      if ( v25 >= 1 )
      {
        for ( i = 0; i < v25; ++i )
        {
          if ( i >= (unsigned int)v25 )
            goto LABEL_40;
          v28 = *((Cordon_Domain_Stack_o **)v26 + i + 4);
          if ( v28 == nullptr )
            goto LABEL_39;
          count = v28->fields.count;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v24);
          v30 = System.Math$$Min_27420944(v19, count, nullptr);
          v32 = *value;
          v33 = v30;
          if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v31);
          factionWarehouses = (void *)Cordon.Domain.FacilityProductionRules$$InputValue(v21, v28, nullptr);
          v34 = v28->fields.count - v33;
          v28->fields.count = v34;
          *value = v32 + (int)factionWarehouses * (__int64)v33;
          if ( v34 == 0 )
          {
            if ( *trial == nullptr )
              goto LABEL_39;
            factionWarehouses = (*trial)->fields.items;
            if ( factionWarehouses == nullptr )
              goto LABEL_39;
            factionWarehouses = (void *)System.Collections.Generic.List<object>$$Remove(
                                          (System_Collections_Generic_List_object__o *)factionWarehouses,
                                          (Il2CppObject *)v28,
                                          (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
          }
          v19 -= v33;
          if ( v19 == 0 )
            goto LABEL_35;
          v25 = *((_DWORD *)v26 + 6);
        }
        v19 = 1;
      }
      if ( v19 != 0 )
        return v38;
LABEL_35:
      max_length_low = SLODWORD(Inputs->max_length);
      ++v16;
      this = v37;
      v15 = v16 >= max_length_low;
      if ( v16 >= max_length_low )
        return true;
    }
LABEL_39:
    sub_CB6D80(factionWarehouses);
  }
  return true;
}

