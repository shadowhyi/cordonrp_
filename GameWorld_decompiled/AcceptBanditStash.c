// Function: AcceptBanditStash
// Signature: private Result AcceptBanditStash(Player p) { }
// Resolved:  0x00FF51C8 (via va)
// Source:    RVA 0xFF51C8, Offset 0xFF11C8, VA 0xFF51C8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptBanditStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1740_0_o *v5; // x22
  __int64 v6; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v8; // x2
  System_String_o *v9; // x21
  System_String_o *v10; // x1
  System_String_o *v11; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x21
  System_Func_TSource__bool__o *v14; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  const MethodInfo *v16; // x1
  System_Object_array *v17; // x21
  long double v18; // q0
  float v19; // s8
  int max_length; // w8
  float v21; // s0
  int32_t v22; // w1
  Il2CppObject *v23; // x8
  Cordon_Domain_Player_o *v24; // x9
  Il2CppClass *klass; // x1
  long double v26; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_Player_o *v28; // x21
  System_Func_long__o *v29; // x8
  Cordon_Domain_Player_o *v30; // x19

  if ( (byte_2077427 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1740_0.<AcceptBanditStash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1740_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12721);
    sub_CB6B1C(&StringLiteral_10009);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14079);
    byte_2077427 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1740_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1740_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1740_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_24;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v9 = Cordon.Domain.GameWorld$$BanditStashAcceptError(this, v5->fields.p, v8);
  v6 = System.String$$op_Inequality(v9, (System_String_o *)StringLiteral_1, nullptr);
  if ( (v6 & 1) == 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
      v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v14,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1740_0.<AcceptBanditStash>b__0()`,
        0);
      v15 = System.Linq.Enumerable$$Where<object>(
              containers,
              v14,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
      v6 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                      v15,
                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
      if ( v6 != 0 )
      {
        v17 = (System_Object_array *)v6;
        if ( *(_QWORD *)(v6 + 24) == 0 )
        {
          v11 = (System_String_o *)StringLiteral_10009;
          v10 = (System_String_o *)StringLiteral_14079;
          return Cordon.Domain.Result$$Fail(v11, v10, nullptr);
        }
        *(float *)&v18 = Cordon.Domain.GameWorld$$Random(this, v16);
        v19 = *(float *)&v18;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        max_length = v17->max_length;
        v21 = v19 * (float)max_length;
        if ( v21 == INFINITY )
          v22 = 0x80000000;
        else
          v22 = (int)v21;
        v6 = System.Math$$Min_27420944(max_length - 1, v22, nullptr);
        if ( (unsigned int)v6 >= LODWORD(v17->max_length) )
          sub_CB6D88(v6);
        v23 = v17->m_Items[(int)v6];
        if ( v23 != nullptr )
        {
          v24 = *p_p;
          if ( *p_p != nullptr )
          {
            klass = v23[1].klass;
            v24->fields.banditStashTarget = (System_String_o *)klass;
            *(__n128 *)&v26 = sub_CB6AC8(&v24->fields.banditStashTarget, klass);
            merchantClock = this->fields.merchantClock;
            if ( merchantClock != nullptr )
            {
              v28 = *p_p;
              v6 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                     merchantClock->fields.method_code,
                     merchantClock->fields.method,
                     v26);
              if ( v28 != nullptr )
              {
                v29 = this->fields.merchantClock;
                v28->fields.banditStashExpiresUtc = v6 + 1800;
                if ( v29 != nullptr )
                {
                  v30 = *p_p;
                  v6 = ((__int64 (__fastcall *)(intptr_t, intptr_t))v29->fields.invoke_impl)(
                         v29->fields.method_code,
                         v29->fields.method);
                  if ( v30 != nullptr )
                  {
                    v30->fields.banditStashNextUtc = v6 + 86400;
                    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12721, nullptr);
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_24:
    sub_CB6D80(v6);
  }
  v10 = v9;
  v11 = (System_String_o *)StringLiteral_6868;
  return Cordon.Domain.Result$$Fail(v11, v10, nullptr);
}

