// Function: Unstuck
// Signature: private Result Unstuck(Player p, Command c) { }
// Resolved:  0x00FB7BA0 (via va)
// Source:    RVA 0xFB7BA0, Offset 0xFB3BA0, VA 0xFB7BA0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Unstuck(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass95_0_o *v7; // x22
  signed __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x20
  System_Func_long__o *merchantClock; // x8
  long double v11; // q0
  Cordon_Domain_Player_o *v12; // x8
  __int64 nextUnstuckUtc; // x8
  unsigned __int64 v14; // x21
  bool v15; // cc
  __int64 v16; // x8
  System_String_o *v17; // x0
  System_String_o *v18; // x0
  System_String_o *v20; // x0
  System_String_o *v21; // x1
  __int64 *v22; // x8
  __int64 *v23; // x9
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x23
  Cordon_Domain_GameWorld___c_c *v26; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__95_0; // x24
  Cordon_Domain_GameWorld___c_o *v29; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v30; // x0
  Cordon_Domain_WorldState_o *v31; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x23
  System_Func_TSource__bool__o *v34; // x24
  long double v35; // q0
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_GameWorld___c_c *v37; // x0
  System_Collections_Generic_IEnumerable_TSource__o *items; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v39; // x8
  System_Func_TSource__bool__o *_9__95_2; // x23
  Cordon_Domain_GameWorld___c_o *v41; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v42; // x0
  const MethodInfo *v43; // x3
  const MethodInfo *v44; // x1
  const MethodInfo *v45; // x3
  long double v46; // q0
  Cordon_Domain_Player_o *v47; // x22
  const MethodInfo *v48; // x2
  Cordon_Domain_WorldState_o *v49; // x8
  Cordon_Domain_Player_o *v50; // x1
  double time; // d1
  Cordon_Domain_Result_o *v52; // x0
  const MethodInfo *v53; // x2
  __int64 v54; // x0
  __int64 v55; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_2076FCD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Unstuck());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Unstuck>b__95_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<Unstuck>b__95_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass95_0.<Unstuck>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass95_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12856);
    sub_CB6B1C(&StringLiteral_14038);
    sub_CB6B1C(&StringLiteral_10892);
    sub_CB6B1C(&StringLiteral_14846);
    sub_CB6B1C(&StringLiteral_7525);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_13946);
    sub_CB6B1C(&StringLiteral_583);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_10891);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_11741);
    sub_CB6B1C(&StringLiteral_9777);
    sub_CB6B1C(&StringLiteral_13925);
    sub_CB6B1C(&StringLiteral_7356);
    sub_CB6B1C(&StringLiteral_14965);
    byte_2076FCD = 1;
  }
  v55 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass95_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass95_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass95_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_51;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  if ( c == nullptr )
    goto LABEL_51;
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr)
    || !System.String$$IsNullOrEmpty(c->fields.target, nullptr)
    || ((IsNullOrEmpty = System.String$$IsNullOrEmpty(c->fields.item, nullptr)) & 1) == 0 )
  {
    v20 = (System_String_o *)StringLiteral_7326;
    v21 = (System_String_o *)StringLiteral_14038;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_51;
  IsNullOrEmpty = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                    merchantClock->fields.method_code,
                    merchantClock->fields.method);
  if ( IsNullOrEmpty <= 0 )
  {
    v22 = &StringLiteral_10086;
    v23 = &StringLiteral_14846;
LABEL_18:
    v20 = (System_String_o *)*v22;
    v21 = (System_String_o *)*v23;
    return Cordon.Domain.Result$$Fail(v20, v21, nullptr);
  }
  v12 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_51;
  *(float *)&v11 = v12->fields.health;
  if ( *(float *)&v11 <= 0.0 )
  {
    v22 = &StringLiteral_7525;
    v23 = &StringLiteral_11741;
    goto LABEL_18;
  }
  nextUnstuckUtc = v12->fields.nextUnstuckUtc;
  v14 = IsNullOrEmpty;
  v15 = nextUnstuckUtc <= IsNullOrEmpty;
  v16 = nextUnstuckUtc - IsNullOrEmpty;
  if ( !v15 )
  {
    v55 = v16;
    v17 = System.Int64$$ToString((int64_t)&v55, nullptr);
    v18 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_13946,
            v17,
            (System_String_o *)StringLiteral_583,
            nullptr);
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_7356, v18, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_51;
  events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
  v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
    v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v26->static_fields;
  _9__95_0 = (System_Func_TSource__bool__o *)static_fields->__9__95_0;
  if ( _9__95_0 == nullptr )
  {
    if ( *(&v26->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v11);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v29 = static_fields->__9;
    _9__95_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__95_0, v29, `Method$Cordon.Domain.GameWorld.<>c.<Unstuck>b__95_0()`, 0);
    v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v30->__9__95_0 = (System_Func_WorldEvent__bool__o *)_9__95_0;
    sub_CB6AC8(&v30->__9__95_0, _9__95_0);
  }
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    events,
                    _9__95_0,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
  if ( (IsNullOrEmpty & 1) != 0 )
  {
    v22 = &StringLiteral_7731;
    v23 = &StringLiteral_10891;
    goto LABEL_18;
  }
  v31 = this->fields.State;
  if ( v31 == nullptr )
    goto LABEL_51;
  merchantEconomy = v31->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_51;
  jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
  v34 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v34, v7, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass95_0.<Unstuck>b__1()`, 0);
  IsNullOrEmpty = System.Linq.Enumerable$$Any<object>_19928772(
                    jobs,
                    v34,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
  if ( (IsNullOrEmpty & 1) != 0 )
  {
LABEL_40:
    v22 = &StringLiteral_7348;
    v23 = &StringLiteral_14965;
    goto LABEL_18;
  }
  if ( *p_p == nullptr )
    goto LABEL_51;
  bag = (*p_p)->fields.bag;
  if ( bag == nullptr )
    goto LABEL_51;
  v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v35 = j_il2cpp_runtime_class_init(v35);
    v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v39 = v37->static_fields;
  _9__95_2 = (System_Func_TSource__bool__o *)v39->__9__95_2;
  if ( _9__95_2 == nullptr )
  {
    if ( *(&v37->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v35);
      v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v41 = v39->__9;
    _9__95_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__95_2, v41, `Method$Cordon.Domain.GameWorld.<>c.<Unstuck>b__95_2()`, 0);
    v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v42->__9__95_2 = (System_Func_Stack__bool__o *)_9__95_2;
    sub_CB6AC8(&v42->__9__95_2, _9__95_2);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         items,
         _9__95_2,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
  {
    goto LABEL_40;
  }
  if ( !Cordon.Domain.GameWorld$$TryPlaceRespawn(this, *p_p, false, v43)
    && !Cordon.Domain.GameWorld$$TryPlaceRespawn(this, *p_p, true, v45) )
  {
    v22 = &StringLiteral_9777;
    v23 = &StringLiteral_12856;
    goto LABEL_18;
  }
  v47 = *p_p;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v46);
  Cordon.Domain.GameWorld$$StopAdminMovement(v47, v44);
  v49 = this->fields.State;
  if ( v49 == nullptr )
    goto LABEL_51;
  v50 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_51;
  time = v49->fields.time;
  v50->fields.jumpRemaining = 0.0;
  v50->fields.crouched = false;
  v50->fields.lastMoveAt = time;
  v50->fields.detectorOn = false;
  v50->fields.ladderMountAfter = time + 0.5;
  v52 = Cordon.Domain.GameWorld$$CloseFactionWarehouse(this, v50, v48);
  if ( v14 >= 0x7FFFFFFFFFFFFED4LL )
  {
    v54 = sub_CB6D90(v52);
    sub_CB6C44(v54, Method$Cordon.Domain.GameWorld.Unstuck());
  }
  IsNullOrEmpty = (signed __int64)*p_p;
  if ( *p_p == nullptr )
LABEL_51:
    sub_CB6D80(IsNullOrEmpty);
  *(_QWORD *)(IsNullOrEmpty + 504) = v14 + 300;
  Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)IsNullOrEmpty, (System_String_o *)StringLiteral_10892, v53);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13925, nullptr);
}

