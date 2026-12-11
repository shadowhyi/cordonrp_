// Function: RecordWantedKill
// Signature: private void RecordWantedKill(Player p, bool friendly) { }
// Resolved:  0x010A63E4 (via va)
// Source:    RVA 0x10A63E4, Offset 0x10A23E4, VA 0x10A63E4

void Cordon.Domain.GameWorld$$RecordWantedKill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool friendly,
        const MethodInfo *method)
{
  int64_t v7; // x0
  System_Func_long__o *merchantClock; // x8
  long double v9; // q0
  int64_t v10; // x22
  int32_t wantedLevel; // w23
  int v12; // w25
  int32_t v13; // w0
  int64_t wantedUntilUtc; // x1
  int64_t v15; // x23
  long double v16; // q0
  __int64 v17; // x25
  int64_t v18; // x22
  __int64 v19; // x1
  __int64 *v20; // x8
  __int64 v21; // x1
  __int64 v22; // x1
  __int64 v23; // x1
  const MethodInfo *v24; // x2
  System_String_o *v25; // x21
  long double v26; // q0
  const MethodInfo *v27; // x7

  if ( (byte_207733B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14657);
    sub_CB6B1C(&StringLiteral_10409);
    sub_CB6B1C(&StringLiteral_1272);
    sub_CB6B1C(&StringLiteral_13371);
    sub_CB6B1C(&StringLiteral_11160);
    sub_CB6B1C(&StringLiteral_15843);
    sub_CB6B1C(&StringLiteral_15779);
    sub_CB6B1C(&StringLiteral_1231);
    byte_207733B = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( (v7 & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_34;
    v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFFFFFFD5CELL )
      return;
    if ( p == nullptr )
      goto LABEL_34;
    v10 = v7;
    if ( p->fields.wantedUntilUtc <= v7 )
      wantedLevel = 0;
    else
      wantedLevel = p->fields.wantedLevel;
    if ( friendly )
      v12 = 2;
    else
      v12 = 1;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v9);
    v13 = System.Math$$Min_27420944(3, wantedLevel + v12, nullptr);
    wantedUntilUtc = p->fields.wantedUntilUtc;
    p->fields.wantedLevel = v13;
    v15 = System.Math$$Max_27420724(v10, wantedUntilUtc, nullptr);
    if ( friendly )
      v17 = 3600;
    else
      v17 = 1800;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v16);
    p->fields.wantedUntilUtc = System.Math$$Min_27420956(v10 + 10800, v15 + v17, nullptr);
    v7 = sub_CB6BC4(`string[]_TypeInfo`, 5);
    if ( v7 == 0 )
LABEL_34:
      sub_CB6D80(v7);
    v18 = v7;
    if ( *(_DWORD *)(v7 + 24) == 0 )
      goto LABEL_33;
    v19 = StringLiteral_14657;
    *(_QWORD *)(v7 + 32) = StringLiteral_14657;
    sub_CB6AC8(v7 + 32, v19);
    if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_33;
    v20 = (__int64 *)&StringLiteral_15843;
    if ( !friendly )
      v20 = (__int64 *)&StringLiteral_15779;
    v21 = *v20;
    *(_QWORD *)(v18 + 40) = *v20;
    sub_CB6AC8(v18 + 40, v21);
    if ( *(_DWORD *)(v18 + 24) <= 2u
      || (v22 = StringLiteral_1231,
          *(_QWORD *)(v18 + 48) = StringLiteral_1231,
          sub_CB6AC8(v18 + 48, v22),
          v7 = (int64_t)System.Int32$$ToString((int)p + 432, nullptr),
          (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) == 0)
      || (*(_QWORD *)(v18 + 56) = v7, sub_CB6AC8(v18 + 56, v7), *(_DWORD *)(v18 + 24) <= 4u) )
    {
LABEL_33:
      sub_CB6D88(v7);
    }
    v23 = StringLiteral_1272;
    *(_QWORD *)(v18 + 64) = StringLiteral_1272;
    sub_CB6AC8(v18 + 64, v23);
    v25 = System.String$$Concat_26014064((System_String_array *)v18, nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v26);
    Cordon.Domain.GameWorld$$Log(p, v25, v24);
    Cordon.Domain.GameWorld$$TradeNotify(
      this,
      p,
      (System_String_o *)StringLiteral_10409,
      (System_String_o *)StringLiteral_13371,
      (System_String_o *)StringLiteral_11160,
      (System_String_o *)StringLiteral_10409,
      false,
      v27);
  }
}

