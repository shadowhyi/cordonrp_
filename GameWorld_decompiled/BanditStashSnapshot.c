// Function: BanditStashSnapshot
// Signature: private BanditStashView BanditStashSnapshot(Player p) { }
// Resolved:  0x0109FCD0 (via va)
// Source:    RVA 0x109FCD0, Offset 0x109BCD0, VA 0x109FCD0

Cordon_Domain_BanditStashView_o *Cordon.Domain.GameWorld$$BanditStashSnapshot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  Cordon_Domain_Container_o *v6; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_Container_o *v8; // x23
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 id; // x8
  __int64 v12; // x1
  const MethodInfo *v13; // x3
  Cordon_Domain_Point_o position; // x8
  long double v15; // q0
  int64_t banditStashExpiresUtc; // x23
  long double v17; // q0
  int64_t banditStashNextUtc; // x23
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  System_String_o *v21; // x0

  if ( (byte_2077429 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.BanditStashView_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077429 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$BanditStashMember(this, p, method) )
    return nullptr;
  v6 = Cordon.Domain.GameWorld$$BanditTarget(this, p, v5);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_23;
  v8 = v6;
  v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  v10 = sub_CB6D70(Cordon.Domain.BanditStashView_TypeInfo);
  Cordon.Domain.BanditStashView$$.ctor((Cordon_Domain_BanditStashView_o *)v10, nullptr);
  if ( v8 != nullptr )
  {
    id = (__int64)v8->fields.id;
    if ( v10 == 0 )
LABEL_23:
      sub_CB6D80(v6);
  }
  else
  {
    id = 0;
    if ( v10 == 0 )
      goto LABEL_23;
  }
  if ( id != 0 )
    v12 = id;
  else
    v12 = StringLiteral_1;
  *(_QWORD *)(v10 + 16) = v12;
  sub_CB6AC8(v10 + 16, v12);
  if ( v8 != nullptr )
  {
    position = v8->fields.position;
    *(_BYTE *)(v10 + 56) = 1;
    *(Cordon_Domain_Point_o *)(v10 + 32) = position;
    v6 = (Cordon_Domain_Container_o *)Cordon.Domain.GameWorld$$BanditStashNear(this, p, v8, v13);
    *(_BYTE *)(v10 + 58) = (unsigned __int8)v6 & 1;
    if ( p == nullptr )
      goto LABEL_23;
    banditStashExpiresUtc = p->fields.banditStashExpiresUtc;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    *(_QWORD *)(v10 + 40) = System.Math$$Max_27420724(0, banditStashExpiresUtc - v9, nullptr);
  }
  else
  {
    *(_QWORD *)(v10 + 32) = 0;
    *(_BYTE *)(v10 + 56) = 0;
    v6 = (Cordon_Domain_Container_o *)Cordon.Domain.GameWorld$$BanditStashNear(this, p, nullptr, v13);
    *(_QWORD *)(v10 + 40) = 0;
    *(_BYTE *)(v10 + 58) = (unsigned __int8)v6 & 1;
    if ( p == nullptr )
      goto LABEL_23;
  }
  banditStashNextUtc = p->fields.banditStashNextUtc;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  *(_QWORD *)(v10 + 48) = System.Math$$Max_27420724(0, banditStashNextUtc - v9, nullptr);
  *(_BYTE *)(v10 + 57) = Cordon.Domain.GameWorld$$CanAcceptBanditStash(this, p, v19);
  v21 = Cordon.Domain.GameWorld$$BanditStashAcceptError(this, p, v20);
  *(_QWORD *)(v10 + 24) = v21;
  sub_CB6AC8(v10 + 24, v21);
  return (Cordon_Domain_BanditStashView_o *)v10;
}

