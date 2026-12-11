// Function: ValidateCareerIntel
// Signature: private void ValidateCareerIntel(QuestProgress p, QuestDef q) { }
// Resolved:  0x0100F18C (via va)
// Source:    RVA 0x100F18C, Offset 0x100B18C, VA 0x100F18C

void Cordon.Domain.GameWorld$$ValidateCareerIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestProgress_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass922_0_o *v7; // x19
  _BOOL8 v8; // x0
  Cordon_Domain_QuestDef_o **p_q; // x21
  Cordon_Domain_QuestProgress_o **p_p; // x20
  System_Collections_Generic_List_IntelPoint__o *intelPoints; // x22
  System_Func_TSource__bool__o *v12; // x23
  Cordon_Domain_QuestProgress_o *v13; // x8
  System_Collections_Generic_List_IntelPoint__o *v14; // x9
  long double v15; // q0
  Cordon_Domain_QuestDef_o *v16; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v17; // x22
  System_Func_TSource__bool__o *v18; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x20
  System_Func_TSource__bool__o *v20; // x21
  __int64 v21; // x0
  System_InvalidOperationException_o *v22; // x19
  System_String_o *v23; // x0
  __int64 v24; // x0

  if ( (byte_20771BC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IntelPoint>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<IntelPoint, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass922_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_7973);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771BC = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass922_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass922_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass922_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_30;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.q = q;
  p_q = &v7->fields.q;
  sub_CB6AC8(&v7->fields.q, q);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  if ( v7->fields.p == nullptr )
    goto LABEL_30;
  intelPoints = v7->fields.p->fields.intelPoints;
  if ( intelPoints == nullptr )
    goto LABEL_31;
  if ( intelPoints->fields._size > 3 )
    goto LABEL_31;
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v12,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__0()`,
    0);
  v8 = System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)intelPoints,
         v12,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>());
  if ( v8 )
    goto LABEL_31;
  v13 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_30;
  v14 = v13->fields.intelPoints;
  if ( v14 == nullptr )
    goto LABEL_30;
  if ( v14->fields._size < 1 )
    return;
  v8 = System.String$$op_Inequality(v13->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
  if ( v8 )
    goto LABEL_31;
  if ( *p_p == nullptr )
    goto LABEL_30;
  if ( System.String$$op_Inequality((*p_p)->fields.marketOrderId, (System_String_o *)StringLiteral_1, nullptr) )
    goto LABEL_31;
  v16 = *p_q;
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v15);
  v8 = Cordon.Domain.FactionCareerRules$$Is(v16, nullptr);
  if ( !v8 )
  {
LABEL_31:
    v21 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v22 = (System_InvalidOperationException_o *)sub_CB6D70(v21);
    v23 = (System_String_o *)sub_CB6B30(&StringLiteral_3401);
    System.InvalidOperationException$$.ctor_27416484(v22, v23, nullptr);
    v24 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateCareerIntel());
    sub_CB6C44(v22, v24);
  }
  if ( *p_q == nullptr )
    goto LABEL_30;
  v8 = System.String$$op_Inequality((*p_q)->fields.requiredFaction, (System_String_o *)StringLiteral_7973, nullptr);
  if ( v8 )
  {
    if ( *p_q == nullptr )
      goto LABEL_30;
    v8 = System.String$$op_Inequality((*p_q)->fields.requiredFaction, (System_String_o *)StringLiteral_7256, nullptr);
    if ( v8 )
      goto LABEL_31;
  }
  if ( *p_q == nullptr )
    goto LABEL_30;
  v8 = System.String$$op_Equality((*p_q)->fields.requiredFaction, (System_String_o *)StringLiteral_7973, nullptr);
  if ( v8 )
  {
    if ( *p_p == nullptr )
      goto LABEL_30;
    v17 = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_p)->fields.intelPoints;
    v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v18,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__1()`,
      0);
    v8 = System.Linq.Enumerable$$Any<object>_19928772(
           v17,
           v18,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>());
    if ( v8 )
      goto LABEL_31;
  }
  if ( *p_q == nullptr )
    goto LABEL_30;
  v8 = System.String$$op_Equality((*p_q)->fields.requiredFaction, (System_String_o *)StringLiteral_7256, nullptr);
  if ( !v8 )
    return;
  if ( *p_p == nullptr )
LABEL_30:
    sub_CB6D80(v8);
  v19 = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_p)->fields.intelPoints;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass922_0.<ValidateCareerIntel>b__2()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v19,
         v20,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>()) )
  {
    goto LABEL_31;
  }
}

