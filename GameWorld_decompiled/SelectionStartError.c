// Function: SelectionStartError
// Signature: private string SelectionStartError(Player p, SelectionOrder o, long now) { }
// Resolved:  0x010AB7B4 (via va)
// Source:    RVA 0x10AB7B4, Offset 0x10A77B4, VA 0x10AB7B4

System_String_o *Cordon.Domain.GameWorld$$SelectionStartError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_SelectionOrder_o *o,
        int64_t now,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  __int64 v10; // x0
  long double v11; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x23
  Cordon_Domain_GameWorld___c_c *v15; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1561_0; // x24
  Cordon_Domain_GameWorld___c_o *v18; // x25
  System_Func_SelectionOrder__bool__o **p__9__1561_0; // x0
  const MethodInfo *v20; // x2
  __int64 *v21; // x8
  Cordon_Domain_Player_o *Player; // x23
  const MethodInfo *v24; // x3
  const MethodInfo *v25; // x4
  long double v26; // q0
  int32_t v27; // w24
  int32_t rarity; // w25
  Cordon_Domain_ProgressionState_o *progression; // x26
  float v30; // s8
  const MethodInfo *v31; // x4
  float v32; // s0
  const MethodInfo *v33; // x6

  if ( (byte_207739B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<SelectionOrder>());
    sub_CB6B1C(&System.Func<SelectionOrder, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SelectionStartError>b__1561_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_11111);
    sub_CB6B1C(&StringLiteral_15587);
    sub_CB6B1C(&StringLiteral_12087);
    sub_CB6B1C(&StringLiteral_12921);
    sub_CB6B1C(&StringLiteral_12067);
    sub_CB6B1C(&StringLiteral_1);
    byte_207739B = 1;
  }
  if ( o == nullptr
    || System.String$$op_Inequality(o->fields.worker, (System_String_o *)StringLiteral_1, nullptr)
    || ((v10 = Cordon.Domain.GameWorld$$SelectionOperator(this, p, v9)) & 1) == 0 )
  {
    v21 = &StringLiteral_12087;
    return (System_String_o *)*v21;
  }
  State = this->fields.State;
  if ( State != nullptr )
  {
    selection = State->fields.selection;
    if ( selection != nullptr )
    {
      orders = (System_Collections_Generic_IEnumerable_TSource__o *)selection->fields.orders;
      v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
        v15 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v15->static_fields;
      _9__1561_0 = (System_Func_TSource__bool__o *)static_fields->__9__1561_0;
      if ( _9__1561_0 == nullptr )
      {
        if ( *(&v15->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v11);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v18 = static_fields->__9;
        _9__1561_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SelectionOrder, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1561_0,
          v18,
          `Method$Cordon.Domain.GameWorld.<>c.<SelectionStartError>b__1561_0()`,
          0);
        p__9__1561_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1561_0;
        *p__9__1561_0 = (System_Func_SelectionOrder__bool__o *)_9__1561_0;
        sub_CB6AC8(p__9__1561_0, _9__1561_0);
      }
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             orders,
             _9__1561_0,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<SelectionOrder>()) )
      {
        v21 = &StringLiteral_11111;
        return (System_String_o *)*v21;
      }
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.buyer, v20);
      if ( !Cordon.Domain.GameWorld$$SelectionCurrent(this, o, now, v24) )
      {
        v21 = &StringLiteral_12067;
        return (System_String_o *)*v21;
      }
      v10 = Cordon.Domain.GameWorld$$SelectionWorkerFee(this, p, Player, o, v25);
      if ( (int)v10 > o->fields.maximum )
      {
        v21 = &StringLiteral_15587;
        return (System_String_o *)*v21;
      }
      if ( p != nullptr )
      {
        v27 = v10;
        rarity = o->fields.rarity;
        progression = p->fields.progression;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v26);
        v30 = Cordon.Domain.SkillRules$$Fraction(progression, 9, nullptr);
        v32 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_9566, 2, v31);
        if ( now + Cordon.Domain.ArtifactSelectionRules$$Duration(rarity, v30, v32, nullptr) >= o->fields.expiresUtc )
        {
          v21 = &StringLiteral_12921;
          return (System_String_o *)*v21;
        }
        return Cordon.Domain.GameWorld$$SelectionLabError(this, p, Player, o, now, v27, v33);
      }
    }
  }
  sub_CB6D80(v10);
}

