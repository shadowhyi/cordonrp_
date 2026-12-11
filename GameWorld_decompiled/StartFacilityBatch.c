// Function: StartFacilityBatch
// Signature: private Result StartFacilityBatch(Player p, Command c) { }
// Resolved:  0x0100001C (via va)
// Source:    RVA 0x100001C, Offset 0xFFC01C, VA 0x100001C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$StartFacilityBatch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x19
  System_String_o *item; // x21
  const MethodInfo *v9; // x2
  Cordon_Domain_FacilityRecipe_o *v10; // x21
  Cordon_Domain_FactionBase_o *v11; // x25
  const MethodInfo *v12; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_FactionFacilityState_o *v14; // x22
  __int64 v15; // x0
  int64_t v16; // x24
  const MethodInfo *v17; // x6
  System_String_o *started; // x25
  const MethodInfo *v19; // x4
  System_String_o *v20; // x0
  System_String_o *v21; // x1
  long double v23; // q0
  float v24; // s8
  Cordon_Domain_ProgressionState_o *progression; // x25
  int32_t v26; // w25
  System_String_o *option; // x0
  const MethodInfo *v28; // x3
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v30; // x5
  __int64 *v31; // x8
  __int64 *v32; // x9
  int64_t v33; // x26
  __int64 Count; // x3
  int64_t v35; // x8
  __int64 v36; // x8
  long double v37; // q0
  Cordon_Domain_ProgressionState_o *v38; // x29
  int32_t level; // w28
  int32_t v40; // w28
  long double v41; // q0
  Cordon_Domain_WorldState_o *v42; // x8
  Cordon_Domain_WorldState_o *v43; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x29
  Il2CppObject *faction; // x28
  int32_t v46; // w0
  int v47; // w9
  __int64 *v48; // x8
  __int64 *v49; // x9
  int32_t v50; // w27
  Cordon_Domain_FacilityBatch_o *v51; // x29
  System_String_o *Id; // x1
  int64_t v53; // x0
  int64_t productionMaterialValue; // x8
  int64_t v55; // x0
  long double v56; // q0
  int32_t condition; // w25
  const MethodInfo *v58; // x6
  System_ValueTuple_string__int__array *Inputs; // x24
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v61; // x22
  System_String_o **p_Item2; // x25
  System_String_o *v63; // x22
  System_String_array *v64; // x24
  System_String_o *v65; // x0
  System_String_o *v66; // x0
  System_String_o *v67; // x0
  const MethodInfo *v68; // x3
  int32_t v69; // [xsp+4h] [xbp-8Ch]
  __int64 v70; // [xsp+8h] [xbp-88h]
  int64_t value; // [xsp+10h] [xbp-80h] BYREF
  Cordon_Domain_Bag_o *trial; // [xsp+18h] [xbp-78h] BYREF
  int32_t v73; // [xsp+28h] [xbp-68h]
  int32_t v74; // [xsp+2Ch] [xbp-64h] BYREF

  v7 = this;
  if ( (byte_207745E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&Cordon.Domain.FacilityBatch_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_13522);
    sub_CB6B1C(&StringLiteral_7082);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12957);
    sub_CB6B1C(&StringLiteral_7851);
    sub_CB6B1C(&StringLiteral_1627);
    sub_CB6B1C(&StringLiteral_11410);
    sub_CB6B1C(&StringLiteral_7384);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_15151);
    sub_CB6B1C(&StringLiteral_14823);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_464);
    sub_CB6B1C(&StringLiteral_13763);
    sub_CB6B1C(&StringLiteral_1630);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_12964);
    byte_207745E = 1;
  }
  v74 = 0;
  value = 0;
  trial = nullptr;
  if ( c == nullptr )
    goto LABEL_57;
  item = c->fields.item;
  if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FacilityProductionRules$$Find(item, nullptr);
  if ( p == nullptr )
    goto LABEL_57;
  v10 = (Cordon_Domain_FacilityRecipe_o *)this;
  v11 = Cordon.Domain.GameWorld$$BaseFor(v7, p->fields.faction, v9);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Facility(v7, p->fields.faction, v12);
  merchantClock = v7->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_57;
  v14 = (Cordon_Domain_FactionFacilityState_o *)this;
  v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( v11 == nullptr
    || (v16 = v15, System.String$$op_Inequality(v11->fields.id, c->fields.target, nullptr))
    || c->fields.count != 1 )
  {
    v20 = (System_String_o *)StringLiteral_7851;
    v21 = (System_String_o *)StringLiteral_11410;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  started = Cordon.Domain.GameWorld$$FacilityStartError(v7, p, v10, v14, v11, v16, v17);
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(started, (System_String_o *)StringLiteral_1, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    v20 = (System_String_o *)StringLiteral_7851;
    v21 = started;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  if ( v10 == nullptr )
    goto LABEL_57;
  *(float *)&v23 = Cordon.Domain.GameWorld$$SpecRank(v7, p, p->fields.faction, v10->fields.Track, v19);
  v24 = *(float *)&v23;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  v26 = Cordon.Domain.FacilityProductionRules$$Fee(v10, progression, v24, nullptr);
  option = c->fields.option;
  v74 = v26;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(option, (System_String_o *)StringLiteral_1, nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$QuoteMatches(this, c->fields.option, v26, v28);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      v31 = &StringLiteral_9287;
      v32 = &StringLiteral_15151;
      goto LABEL_41;
    }
  }
  State = v7->fields.State;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.treasuries) == nullptr )
LABEL_57:
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)p->fields.faction,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < v26 )
  {
    v31 = &StringLiteral_7082;
    v32 = &StringLiteral_12964;
LABEL_41:
    v20 = (System_String_o *)*v31;
    v21 = (System_String_o *)*v32;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  if ( !Cordon.Domain.GameWorld$$FacilityInputs(v7, p->fields.faction, v10, &trial, &value, v30) )
  {
    v48 = &StringLiteral_8691;
    v49 = &StringLiteral_12957;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v48, (System_String_o *)*v49, nullptr);
  }
  v33 = value;
  Count = v10->fields.Count;
  v35 = value + v26;
  if ( v35 > 1000000LL * (int)Count || (int)((v36 = v35 + Count - 1) / Count) <= 0 )
  {
    v48 = &StringLiteral_7384;
    v49 = &StringLiteral_14823;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v48, (System_String_o *)*v49, nullptr);
  }
  v70 = v36 / Count;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$CanAdd(
                                        trial,
                                        v7->fields.Catalog,
                                        v10->fields.Output,
                                        Count,
                                        1.0,
                                        0,
                                        (System_String_o *)StringLiteral_1,
                                        v36 / Count,
                                        nullptr);
  if ( this == nullptr )
    goto LABEL_57;
  if ( LOBYTE(this->fields.flyingBolts) == 0 )
  {
    v48 = &StringLiteral_7133;
    v49 = &StringLiteral_13522;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v48, (System_String_o *)*v49, nullptr);
  }
  if ( v14 == nullptr )
    goto LABEL_57;
  v38 = p->fields.progression;
  level = v14->fields.level;
  if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v37);
  v40 = Cordon.Domain.FacilityProductionRules$$Duration(v10, v38, v24, level, nullptr);
  if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v41);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.FactionInfrastructureRules$$Wear(v24, nullptr);
  v42 = v7->fields.State;
  v73 = (int)this;
  if ( v42 == nullptr )
    goto LABEL_57;
  this = (Cordon_Domain_GameWorld_o *)v42->fields.factionWarehouses;
  if ( this == nullptr )
    goto LABEL_57;
  System.Collections.Generic.Dictionary<object, object>$$set_Item(
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (Il2CppObject *)p->fields.faction,
    (Il2CppObject *)trial,
    (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
  v43 = v7->fields.State;
  if ( v43 == nullptr )
    goto LABEL_57;
  treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v43->fields.treasuries;
  v69 = v40;
  if ( treasuries == nullptr )
    goto LABEL_57;
  faction = (Il2CppObject *)p->fields.faction;
  v46 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          treasuries,
          faction,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    treasuries,
    faction,
    v46 - v26,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  v47 = v16 / 86400 == v14->fields.productionDay ? v14->fields.productionStarted + 1 : 1;
  v50 = v73;
  v14->fields.productionStarted = v47;
  v14->fields.productionDay = v16 / 86400;
  v51 = (Cordon_Domain_FacilityBatch_o *)sub_CB6D70(Cordon.Domain.FacilityBatch_TypeInfo);
  Cordon.Domain.FacilityBatch$$.ctor(v51, nullptr);
  if ( v51 == nullptr )
    goto LABEL_57;
  Id = v10->fields.Id;
  v51->fields.recipe = Id;
  sub_CB6AC8(&v51->fields, Id);
  v51->fields.startedUtc = v16;
  v51->fields.wear = v50;
  v14->fields.batch = v51;
  v51->fields.finishUtc = v16 + v69;
  v51->fields.inputValue = v33;
  v51->fields.fee = v26;
  v51->fields.unitCost = v70;
  sub_CB6AC8(&v14->fields.batch, v51);
  v53 = Cordon.Domain.FacilityProductionRules$$Add(v14->fields.productionFees, v26, nullptr);
  productionMaterialValue = v14->fields.productionMaterialValue;
  v14->fields.productionFees = v53;
  v55 = Cordon.Domain.FacilityProductionRules$$Add(productionMaterialValue, v33, nullptr);
  condition = v14->fields.condition;
  v14->fields.productionMaterialValue = v55;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v56);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, condition - v50, nullptr);
  Inputs = v10->fields.Inputs;
  v14->fields.condition = (int)this;
  if ( Inputs == nullptr )
    goto LABEL_57;
  max_length = Inputs->max_length;
  if ( (int)max_length >= 1 )
  {
    v61 = 0;
    p_Item2 = (System_String_o **)&Inputs->m_Items[0].fields.Item2;
    do
    {
      if ( v61 >= (unsigned int)max_length )
        sub_CB6D88(this);
      Cordon.Domain.GameWorld$$ResourceEvent(v7, *(p_Item2 - 1), 2, *(int *)p_Item2, 0, p, v58);
      LODWORD(max_length) = Inputs->max_length;
      ++v61;
      p_Item2 += 2;
    }
    while ( (__int64)v61 < (int)max_length );
  }
  v63 = p->fields.faction;
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 8);
  if ( this == nullptr )
    goto LABEL_57;
  v64 = (System_String_array *)this;
  sub_BBE6BC(this, 0, p->fields.name);
  sub_BBE6BC(v64, 1, StringLiteral_464);
  sub_BBE6BC(v64, 2, v10->fields.Name);
  sub_BBE6BC(v64, 3, StringLiteral_1627);
  v65 = System.Int32$$ToString((int)v10 + 52, nullptr);
  sub_BBE6BC(v64, 4, v65);
  sub_BBE6BC(v64, 5, StringLiteral_1630);
  v66 = System.Int32$$ToString((int32_t)&v74, nullptr);
  sub_BBE6BC(v64, 6, v66);
  sub_BBE6BC(v64, 7, StringLiteral_683);
  v67 = System.String$$Concat_26014064(v64, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(v7, v63, v67, v68);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13763, nullptr);
}

