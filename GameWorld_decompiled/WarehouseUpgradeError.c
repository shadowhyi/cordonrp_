// Function: WarehouseUpgradeError
// Signature: private string WarehouseUpgradeError(Player p) { }
// Resolved:  0x010CEE54 (via va)
// Source:    RVA 0x10CEE54, Offset 0x10CAE54, VA 0x10CEE54

System_String_o *Cordon.Domain.GameWorld$$WarehouseUpgradeError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2
  bool v7; // w0
  const MethodInfo *v8; // x2
  __int64 *v9; // x23
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_Collections_Generic_Dictionary_string__int__o *treasuries; // x0
  int32_t v15; // w21
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v17; // w22
  long double v18; // q0
  const MethodInfo *v19; // x2
  int32_t v20; // w19
  long double v21; // q0

  if ( (byte_20774AA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Cordon.Domain.WarehouseRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_15416);
    sub_CB6B1C(&StringLiteral_13214);
    sub_CB6B1C(&StringLiteral_12896);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12569);
    byte_20774AA = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p)
    && Cordon.Domain.GameWorld$$CanWithdrawFaction(this, p, v5) )
  {
    v7 = Cordon.Domain.GameWorld$$Present(this, p, v6);
    v9 = (__int64 *)&StringLiteral_13214;
    if ( p != nullptr && v7 )
    {
      if ( Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v8) != nullptr
        && Cordon.Domain.GameWorld$$InsideFactionBase(this, p, v10)
        && p->fields.jumpRemaining <= 0.02f
        && System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)
        && ((PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) == nullptr
         || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
               PreviewPlayerAirborne->fields.method_code,
               p,
               PreviewPlayerAirborne->fields.method)
           & 1) == 0) )
      {
        treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$WarehouseLevel(
                                                                               this,
                                                                               p->fields.faction,
                                                                               v11);
        v15 = (_DWORD)treasuries + 1;
        if ( (int)treasuries + 1 > 6 )
        {
          v9 = &StringLiteral_12569;
        }
        else
        {
          State = this->fields.State;
          if ( State == nullptr || (treasuries = State->fields.treasuries) == nullptr )
            sub_CB6D80(treasuries);
          v17 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                  (Il2CppObject *)p->fields.faction,
                  (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
          if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v18);
          v9 = (__int64 *)&StringLiteral_12896;
          if ( v17 >= Cordon.Domain.WarehouseRules$$Cash(v15, nullptr) )
          {
            v20 = Cordon.Domain.GameWorld$$WarehouseFreeParts(this, p->fields.faction, v19);
            if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v21);
            if ( v20 >= Cordon.Domain.WarehouseRules$$Parts(v15, nullptr) )
              v9 = &StringLiteral_1;
          }
        }
      }
      else
      {
        v9 = (__int64 *)&StringLiteral_13214;
      }
    }
  }
  else
  {
    v9 = (__int64 *)&StringLiteral_15416;
  }
  return (System_String_o *)*v9;
}

