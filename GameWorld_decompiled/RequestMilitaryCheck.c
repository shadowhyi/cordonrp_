// Function: RequestMilitaryCheck
// Signature: private Result RequestMilitaryCheck(Player p, string target) { }
// Resolved:  0x00FD7610 (via va)
// Source:    RVA 0xFD7610, Offset 0xFD3610, VA 0xFD7610

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RequestMilitaryCheck(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1349_0_o *v7; // x21
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x23
  System_String_o **p_target; // x22
  const MethodInfo *v11; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_Player_o *v13; // x20
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_MilitaryCheck__o *checks; // x24
  System_Func_TSource__bool__o *v19; // x25
  Cordon_Domain_WorldState_o *v21; // x8
  Cordon_Domain_MilitaryServiceState_o *v22; // x8
  System_Collections_Generic_List_object__o *v23; // x25
  Cordon_Domain_MilitaryCheck_o *v24; // x24
  const MethodInfo *v25; // x1
  System_String_o *id; // x1
  System_String_o *v27; // x1
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_MilitaryServiceState_o *v29; // x8
  System_String_o *checkpointBase; // x1
  System_Object_array *items; // x8
  _QWORD *v32; // x9
  __int64 size; // x10
  Il2CppClass **v34; // x0
  const MethodInfo *v35; // x2
  long double v36; // q0

  if ( (byte_20772FD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MilitaryCheck>());
    sub_CB6B1C(&System.Func<MilitaryCheck, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.get_Count());
    sub_CB6B1C(&Cordon.Domain.MilitaryCheck_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1349_0.<RequestMilitaryCheck>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1349_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13177);
    sub_CB6B1C(&StringLiteral_11261);
    sub_CB6B1C(&StringLiteral_12016);
    sub_CB6B1C(&StringLiteral_7235);
    byte_20772FD = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1349_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1349_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1349_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.p = p;
    p_p = &v7->fields.p;
    sub_CB6AC8(&v7->fields.p, p);
    v7->fields.target = target;
    p_target = &v7->fields.target;
    sub_CB6AC8(&v7->fields.target, target);
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, v7->fields.target, v11);
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v13 = Player;
      v7->fields.now = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                         merchantClock->fields.method_code,
                         merchantClock->fields.method);
      if ( !Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v14) )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_7235,
                 (System_String_o *)StringLiteral_13177,
                 nullptr);
      Player = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$MilitaryVisitor(this, *p_p, v13, v15);
      if ( ((unsigned __int8)Player & 1) == 0 )
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_7235,
                 (System_String_o *)StringLiteral_13177,
                 nullptr);
      State = this->fields.State;
      if ( State != nullptr )
      {
        militaryService = State->fields.militaryService;
        if ( militaryService != nullptr )
        {
          checks = militaryService->fields.checks;
          if ( checks != nullptr )
          {
            if ( checks->fields._size > 15 )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7235,
                       (System_String_o *)StringLiteral_13177,
                       nullptr);
            v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryCheck, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v19,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1349_0.<RequestMilitaryCheck>b__0()`,
              0);
            Player = (Cordon_Domain_Player_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                 (System_Collections_Generic_IEnumerable_TSource__o *)checks,
                                                 v19,
                                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MilitaryCheck>());
            if ( ((unsigned __int8)Player & 1) != 0 )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7235,
                       (System_String_o *)StringLiteral_13177,
                       nullptr);
            v21 = this->fields.State;
            if ( v21 != nullptr )
            {
              v22 = v21->fields.militaryService;
              if ( v22 != nullptr )
              {
                v23 = (System_Collections_Generic_List_object__o *)v22->fields.checks;
                v24 = (Cordon_Domain_MilitaryCheck_o *)sub_CB6D70(Cordon.Domain.MilitaryCheck_TypeInfo);
                Cordon.Domain.MilitaryCheck$$.ctor(v24, nullptr);
                Player = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$NextId(this, v25);
                if ( v24 != nullptr )
                {
                  v24->fields.id = (System_String_o *)Player;
                  sub_CB6AC8(&v24->fields, Player);
                  if ( *p_p != nullptr )
                  {
                    id = (*p_p)->fields.id;
                    v24->fields.officer = id;
                    sub_CB6AC8(&v24->fields.officer, id);
                    v27 = *p_target;
                    v24->fields.visitor = *p_target;
                    sub_CB6AC8(&v24->fields.visitor, v27);
                    v28 = this->fields.State;
                    if ( v28 != nullptr )
                    {
                      v29 = v28->fields.militaryService;
                      if ( v29 != nullptr )
                      {
                        checkpointBase = v29->fields.checkpointBase;
                        v24->fields.baseId = checkpointBase;
                        sub_CB6AC8(&v24->fields.baseId, checkpointBase);
                        v24->fields.expiresUtc = v7->fields.now + 45;
                        if ( v23 != nullptr )
                        {
                          items = v23->fields._items;
                          v32 = Method$System.Collections.Generic.List<MilitaryCheck>.Add();
                          ++v23->fields._version;
                          if ( items != nullptr )
                          {
                            size = v23->fields._size;
                            if ( (unsigned int)size >= LODWORD(items->max_length) )
                            {
                              System.Collections.Generic.List<object>$$AddWithResize(
                                v23,
                                (Il2CppObject *)v24,
                                *(const MethodInfo_1574508 **)(*(_QWORD *)(v32[4] + 192LL) + 112LL));
                            }
                            else
                            {
                              v34 = &items->obj.klass + size;
                              v23->fields._size = size + 1;
                              v34[4] = (Il2CppClass *)v24;
                              *(__n128 *)&v36 = sub_CB6AC8(v34 + 4, v24);
                            }
                            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                              j_il2cpp_runtime_class_init(v36);
                            Cordon.Domain.GameWorld$$Log(v13, (System_String_o *)StringLiteral_11261, v35);
                            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12016, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(Player);
}

