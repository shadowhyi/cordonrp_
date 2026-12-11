// Function: OperationKillAllowed
// Signature: private bool OperationKillAllowed(Player p, QuestProgress progress, Npc npc) { }
// Resolved:  0x010656E4 (via va)
// Source:    RVA 0x10656E4, Offset 0x10616E4, VA 0x10656E4

bool Cordon.Domain.GameWorld$$OperationKillAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_Npc_o *npc,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass649_0_o *v9; // x21
  System_Collections_Generic_List_object__o *operationEvidence; // x0
  Cordon_Domain_Point_o **p_fields; // x19
  const MethodInfo *v12; // x3
  Cordon_Domain_FactionServiceOrder_o *v14; // x0
  Cordon_Domain_FactionServiceOrder_o *v15; // x20
  const MethodInfo *v16; // x2
  System_Func_long__o *merchantClock; // x8
  System_Collections_Generic_List_object__o *v18; // x23
  int64_t v19; // x0
  const MethodInfo *v20; // x3
  Cordon_Domain_Point_o *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x22
  System_Func_TSource__bool__o *v23; // x24

  if ( (byte_20770F7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
    sub_CB6B1C(&System.Func<ZoneOperationTarget, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass649_0.<OperationKillAllowed>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass649_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8209);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770F7 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass649_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass649_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass649_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_27;
  v9->fields.npc = npc;
  p_fields = (Cordon_Domain_Point_o **)&v9->fields;
  sub_CB6AC8(&v9->fields, npc);
  if ( progress == nullptr )
    goto LABEL_27;
  if ( System.String$$op_Equality(progress->fields.marketOrderId, (System_String_o *)StringLiteral_1, nullptr) )
    return true;
  v14 = Cordon.Domain.GameWorld$$MarketFor(this, p, progress, v12);
  v15 = v14;
  if ( v14 == nullptr
    || System.String$$op_Equality(v14->fields.operationId, (System_String_o *)StringLiteral_1, nullptr) )
  {
    return v15 != nullptr;
  }
  operationEvidence = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$Operation(
                                                                     this,
                                                                     v15->fields.operationId,
                                                                     v16);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_27;
  v18 = operationEvidence;
  v19 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  operationEvidence = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$OperationOrderCurrent(
                                                                     this,
                                                                     v15,
                                                                     v19,
                                                                     v20);
  if ( ((unsigned __int8)operationEvidence & 1) != 0 )
  {
    if ( v18 == nullptr )
      goto LABEL_27;
    if ( System.String$$op_Inequality(
           *(System_String_o **)&v18->fields._size,
           (System_String_o *)StringLiteral_8209,
           nullptr) )
    {
      return false;
    }
    v21 = *p_fields;
    if ( *p_fields == nullptr )
      return false;
    if ( LOBYTE(v21[11].fields.z) != 0 )
      return false;
    if ( BYTE2(v21[11].fields.z) != 0 )
      return false;
    monitor = (System_Collections_Generic_IEnumerable_TSource__o *)v18[2].monitor;
    v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ZoneOperationTarget, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v23,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass649_0.<OperationKillAllowed>b__0()`,
      0);
    operationEvidence = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                       monitor,
                                                                       v23,
                                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ZoneOperationTarget>());
    if ( ((unsigned __int8)operationEvidence & 1) == 0 )
      return false;
    if ( *p_fields == nullptr )
      goto LABEL_27;
    if ( Cordon.Domain.Point$$Distance((*p_fields)[6], (Cordon_Domain_Point_o)v18[1].monitor, nullptr) <= 160.0 )
    {
      if ( *p_fields != nullptr )
      {
        operationEvidence = (System_Collections_Generic_List_object__o *)v15->fields.operationEvidence;
        if ( operationEvidence != nullptr )
        {
          operationEvidence = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Contains(
                                                                             operationEvidence,
                                                                             *(Il2CppObject **)&(*p_fields)[2],
                                                                             (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
          if ( ((unsigned __int8)operationEvidence & 1) != 0 )
            return false;
          if ( *p_fields != nullptr )
          {
            operationEvidence = (System_Collections_Generic_List_object__o *)v15->fields.operationEvidence;
            if ( operationEvidence != nullptr )
            {
              sub_BBEE88(
                operationEvidence,
                *(_QWORD *)&(*p_fields)[2],
                Method$System.Collections.Generic.List<string>.Add());
              return true;
            }
          }
        }
      }
LABEL_27:
      sub_CB6D80(operationEvidence);
    }
  }
  return false;
}

