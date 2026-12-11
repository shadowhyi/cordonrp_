// Function: ValidateRetiredWarehouse
// Signature: private void ValidateRetiredWarehouse() { }
// Resolved:  0x0100A658 (via va)
// Source:    RVA 0x100A658, Offset 0x1006658, VA 0x100A658

void Cordon.Domain.GameWorld$$ValidateRetiredWarehouse(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  long double v4; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  Cordon_Domain_GameWorld___c_c *v7; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1919_0; // x20
  Cordon_Domain_GameWorld___c_o *v10; // x21
  System_Func_Player__bool__o **p__9__1919_0; // x0
  __int64 v12; // x0
  System_InvalidOperationException_o *v13; // x19
  System_String_o *v14; // x0
  __int64 v15; // x0

  if ( (byte_207749F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateRetiredWarehouse>b__1919_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207749F = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( v3 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      sub_CB6D80(v3);
    if ( State->fields.legacyWarehouseRetiredVersion > 1u )
      goto LABEL_14;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v4 = j_il2cpp_runtime_class_init(v4);
      v7 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v7->static_fields;
    _9__1919_0 = (System_Func_TSource__bool__o *)static_fields->__9__1919_0;
    if ( _9__1919_0 == nullptr )
    {
      if ( *(&v7->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v4);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v10 = static_fields->__9;
      _9__1919_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__1919_0,
        v10,
        `Method$Cordon.Domain.GameWorld.<>c.<ValidateRetiredWarehouse>b__1919_0()`,
        0);
      p__9__1919_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1919_0;
      *p__9__1919_0 = (System_Func_Player__bool__o *)_9__1919_0;
      sub_CB6AC8(p__9__1919_0, _9__1919_0);
    }
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           players,
           _9__1919_0,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
    {
LABEL_14:
      v12 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v13 = (System_InvalidOperationException_o *)sub_CB6D70(v12);
      v14 = (System_String_o *)sub_CB6B30(&StringLiteral_4775);
      System.InvalidOperationException$$.ctor_27416484(v13, v14, nullptr);
      v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateRetiredWarehouse());
      sub_CB6C44(v13, v15);
    }
  }
}

