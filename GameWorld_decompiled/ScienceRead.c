// Function: ScienceRead
// Signature: private Result ScienceRead(Player p, Stack f) { }
// Resolved:  0x00FB6CB8 (via va)
// Source:    RVA 0xFB6CB8, Offset 0xFB2CB8, VA 0xFB6CB8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceRead(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1483_0_o *v7; // x23
  Cordon_Domain_GameWorld_o *v8; // x0
  Cordon_Domain_Player_o **p_p; // x21
  Cordon_Domain_Stack_o **p_f; // x19
  const MethodInfo *v11; // x1
  long double v12; // q0
  Cordon_Domain_Stack_o *v13; // x22
  long double v14; // q0
  Cordon_Domain_Stack_o *v15; // x22
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x22
  System_Func_TSource__bool__o *v20; // x24
  const MethodInfo *v21; // x1
  const MethodInfo *v22; // x2
  const MethodInfo *v23; // x3
  long double v24; // q0
  __int64 *v25; // x8
  __int64 *v26; // x9
  Cordon_Domain_ScienceRecord_array *v28; // x24
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v30; // x26
  Cordon_Domain_ScienceState_o *science; // x8
  Cordon_Domain_ScienceRecord_o *v32; // x22
  System_Collections_Generic_List_ScienceRecord__o *map; // x23
  Cordon_Domain_Stack_o *v34; // x8
  Cordon_Domain_SciencePassport_o *sciencePassport; // x2
  const MethodInfo *v36; // x2
  Cordon_Domain_ScienceRecord_array *v37; // x8
  int v38; // w21
  long double v39; // q0
  Cordon_Domain_Stack_o *v40; // x20
  int32_t unitCost; // w22
  Cordon_Domain_SciencePassport_o *v42; // x22
  _QWORD *v43; // x21
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  Cordon_Domain_ScienceRecord_array **v47; // x8
  Cordon_Domain_ScienceRecord_array *v48; // x1
  __int64 v49; // x1
  System_String_o *v50; // x0
  System_String_o *v51; // x0
  int v52; // [xsp+Ch] [xbp-54h] BYREF

  if ( (byte_207735C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<ScienceRecord>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1483_0.<ScienceRead>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1483_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14982);
    sub_CB6B1C(&StringLiteral_13768);
    sub_CB6B1C(&StringLiteral_1233);
    sub_CB6B1C(&StringLiteral_13086);
    sub_CB6B1C(&StringLiteral_12683);
    sub_CB6B1C(&StringLiteral_7590);
    sub_CB6B1C(&StringLiteral_7924);
    sub_CB6B1C(&StringLiteral_9493);
    byte_207735C = 1;
  }
  v52 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1483_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1483_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1483_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_56;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.f = f;
  p_f = &v7->fields.f;
  *(__n128 *)&v12 = sub_CB6AC8(&v7->fields.f, f);
  v13 = v7->fields.f;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  if ( !Cordon.Domain.GameWorld$$IsFlash(v13, v11) )
    goto LABEL_18;
  v8 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
  v15 = *p_f;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) != 0 )
  {
    if ( v15 == nullptr )
      goto LABEL_18;
  }
  else
  {
    j_il2cpp_runtime_class_init(v14);
    if ( v15 == nullptr )
    {
LABEL_18:
      v25 = &StringLiteral_7924;
      v26 = &StringLiteral_13086;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
  }
  scienceEntries = v15->fields.scienceEntries;
  if ( scienceEntries == nullptr )
    goto LABEL_56;
  if ( scienceEntries->max_length == 0 && v15->fields.sciencePassport == nullptr )
    goto LABEL_18;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_56;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_56;
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1483_0.<ScienceRead>b__0()`,
    0);
  v8 = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                      sales,
                                      v20,
                                      (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    v25 = &StringLiteral_9493;
    v26 = &StringLiteral_14982;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
  }
  if ( *p_f == nullptr || (v28 = (*p_f)->fields.scienceEntries) == nullptr )
LABEL_56:
    sub_CB6D80(v8);
  max_length = v28->max_length;
  if ( (int)max_length >= 1 )
  {
    v30 = 0;
    do
    {
      if ( v30 >= (unsigned int)max_length )
        sub_CB6D88(v8);
      if ( *p_p == nullptr )
        goto LABEL_56;
      science = (*p_p)->fields.science;
      if ( science == nullptr )
        goto LABEL_56;
      v32 = v28->m_Items[v30];
      map = science->fields.map;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v24);
      Cordon.Domain.GameWorld$$StoreScience(map, v32, v22);
      LODWORD(max_length) = v28->max_length;
    }
    while ( (__int64)++v30 < (int)max_length );
  }
  v34 = *p_f;
  if ( *p_f == nullptr )
    goto LABEL_56;
  sciencePassport = v34->fields.sciencePassport;
  if ( sciencePassport != nullptr )
  {
    Cordon.Domain.GameWorld$$StoreSciencePassport(v8, *p_p, sciencePassport, v23);
    Cordon.Domain.GameWorld$$ClearPassportCost(this, *p_f, v36);
    v34 = *p_f;
    if ( *p_f == nullptr )
      goto LABEL_56;
  }
  v37 = v34->fields.scienceEntries;
  if ( v37 == nullptr )
    goto LABEL_56;
  v38 = v37->max_length;
  v52 = v38;
  v8 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v21);
  v40 = *p_f;
  if ( ((unsigned __int8)v8 & 1) != 0 && v38 >= 1 )
  {
    if ( v40 == nullptr )
      goto LABEL_56;
    unitCost = v40->fields.unitCost;
    if ( unitCost < 0 )
      goto LABEL_42;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v39);
    v8 = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, unitCost - 20 * v38, nullptr);
    v40->fields.unitCost = (int)v8;
    v40 = *p_f;
  }
  if ( v40 == nullptr )
    goto LABEL_56;
LABEL_42:
  v42 = v40->fields.sciencePassport;
  v43 = Method$System.Array.Empty<ScienceRecord>();
  v44 = *((_QWORD *)Method$System.Array.Empty<ScienceRecord>() + 7);
  if ( v44 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<ScienceRecord>());
    v44 = v43[7];
  }
  v45 = *(_QWORD *)(v44 + 16);
  if ( (*(_WORD *)(v45 + 309) & 1) == 0 )
    v45 = sub_CEE008(v39);
  if ( *(_DWORD *)(v45 + 228) == 0 )
    *(__n128 *)&v39 = j_il2cpp_runtime_class_init(v39);
  v46 = *(_QWORD *)(v43[7] + 16LL);
  if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
    v46 = sub_CEE008(v39);
  v47 = *(Cordon_Domain_ScienceRecord_array ***)(v46 + 184);
  v48 = *v47;
  v40->fields.scienceEntries = *v47;
  sub_CB6AC8(&v40->fields.scienceEntries, v48);
  v8 = (Cordon_Domain_GameWorld_o *)*p_f;
  if ( *p_f == nullptr )
    goto LABEL_56;
  v8->fields.Catalog = nullptr;
  sub_CB6AC8(&v8->fields.Catalog, 0);
  v8 = (Cordon_Domain_GameWorld_o *)*p_f;
  if ( *p_f == nullptr )
    goto LABEL_56;
  v49 = StringLiteral_7590;
  v8->fields.combatFrames = (Cordon_Domain_GameWorld_CombatFrame_array *)StringLiteral_7590;
  sub_CB6AC8(&v8->fields.combatFrames, v49);
  if ( v42 != nullptr )
  {
    v50 = (System_String_o *)StringLiteral_13768;
  }
  else
  {
    v51 = System.Int32$$ToString((int32_t)&v52, nullptr);
    v50 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_12683,
            v51,
            (System_String_o *)StringLiteral_1233,
            nullptr);
  }
  return Cordon.Domain.Result$$Good(v50, nullptr);
}

