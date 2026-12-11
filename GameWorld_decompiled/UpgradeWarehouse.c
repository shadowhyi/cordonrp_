// Function: UpgradeWarehouse
// Signature: private Result UpgradeWarehouse(Player p, int next) { }
// Resolved:  0x010018EC (via va)
// Source:    RVA 0x10018EC, Offset 0xFFD8EC, VA 0x10018EC

// local variable allocation has failed, the output may be wrong!
Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UpgradeWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t next,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  __int64 factionWarehouses; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  System_String_o *v10; // x20
  System_String_o *v11; // x1
  System_String_o *v12; // x0
  __int64 *v13; // x8
  __int64 *v14; // x9
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *faction; // x20
  Il2CppObject *v18; // x23
  long double v19; // q0
  int32_t v20; // w24
  const MethodInfo *v21; // x3
  System_String_array *v22; // x0
  long double v23; // q0
  int32_t v24; // w0
  const MethodInfo *v25; // x6
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x23
  int32_t v28; // w24
  int32_t v29; // w0
  Cordon_Domain_WorldState_o *v30; // x8
  const MethodInfo *v31; // x2
  __int64 v32; // x22
  System_String_o *name; // x1
  __int64 v34; // x1
  __int64 v35; // x1
  const MethodInfo *v36; // x2
  __int64 v37; // x1
  System_String_o *v38; // x0
  const MethodInfo *v39; // x3
  __int64 v40; // x21
  __int64 v41; // x1
  __int64 v42; // x1
  const MethodInfo *v43; // x2
  __int64 v44; // x1
  System_String_o *v45; // x0
  float v46; // [xsp+8h] [xbp-48h] BYREF
  _DWORD v47[17]; // [xsp+Ch] [xbp-44h] BYREF

  v6 = this;
  v47[0] = next;
  if ( (byte_20774AB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WarehouseRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_12956);
    sub_CB6B1C(&StringLiteral_9427);
    sub_CB6B1C(&StringLiteral_483);
    sub_CB6B1C(&StringLiteral_1096);
    sub_CB6B1C(&StringLiteral_15464);
    sub_CB6B1C(&StringLiteral_484);
    sub_CB6B1C(&StringLiteral_593);
    sub_CB6B1C(&StringLiteral_8586);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_120);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14885);
    byte_20774AB = 1;
  }
  v46 = 0.0;
  factionWarehouses = Cordon.Domain.GameWorld$$Structured(this, p, *(const MethodInfo **)&next);
  if ( (factionWarehouses & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_37;
    if ( Cordon.Domain.GameWorld$$WarehouseLevel(v6, p->fields.faction, v8) + 1 == next )
    {
      v10 = Cordon.Domain.GameWorld$$WarehouseUpgradeError(v6, p, v9);
      factionWarehouses = System.String$$op_Inequality(v10, (System_String_o *)StringLiteral_1, nullptr);
      if ( (factionWarehouses & 1) != 0 )
      {
        v11 = v10;
        v12 = (System_String_o *)StringLiteral_10413;
        return Cordon.Domain.Result$$Fail(v12, v11, nullptr);
      }
      State = v6->fields.State;
      if ( State == nullptr )
        goto LABEL_37;
      factionWarehouses = (__int64)State->fields.factionWarehouses;
      if ( factionWarehouses == 0 )
        goto LABEL_37;
      faction = (Il2CppObject *)p->fields.faction;
      v18 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
              faction,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
      if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      v20 = Cordon.Domain.WarehouseRules$$Parts(next, nullptr);
      v22 = Cordon.Domain.GameWorld$$ReservedWarehouseParts(
              v6,
              (System_String_o *)faction,
              (Cordon_Domain_Bag_o *)v18,
              v21);
      if ( !Cordon.Domain.Inventory$$Remove(
              (Cordon_Domain_Bag_o *)v18,
              (System_String_o *)StringLiteral_9570,
              v20,
              v22,
              nullptr) )
      {
        v13 = &StringLiteral_9427;
        v14 = &StringLiteral_12956;
        goto LABEL_9;
      }
      if ( *(&Cordon.Domain.WarehouseRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      v24 = Cordon.Domain.WarehouseRules$$Parts(next, nullptr);
      Cordon.Domain.GameWorld$$ResourceEvent(v6, (System_String_o *)StringLiteral_9570, 2, v24, 0, p, v25);
      v26 = v6->fields.State;
      if ( v26 == nullptr )
        goto LABEL_37;
      treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v26->fields.treasuries;
      if ( treasuries == nullptr )
        goto LABEL_37;
      v28 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)v26->fields.treasuries,
              faction,
              (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
      v29 = Cordon.Domain.WarehouseRules$$Cash(next, nullptr);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        treasuries,
        faction,
        v28 - v29,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      v30 = v6->fields.State;
      if ( v30 == nullptr )
        goto LABEL_37;
      factionWarehouses = (__int64)v30->fields.factionWarehouseLevels;
      if ( factionWarehouses == 0 )
        goto LABEL_37;
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
        faction,
        next,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
      Cordon.Domain.GameWorld$$ApplyWarehouseCapacity(v6, (System_String_o *)faction, v31);
      factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 6);
      if ( factionWarehouses == 0 )
        goto LABEL_37;
      v32 = factionWarehouses;
      if ( *(_DWORD *)(factionWarehouses + 24) == 0 )
        goto LABEL_38;
      name = p->fields.name;
      *(_QWORD *)(factionWarehouses + 32) = name;
      sub_CB6AC8(factionWarehouses + 32, name);
      if ( (*(_DWORD *)(v32 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_38;
      v34 = StringLiteral_593;
      *(_QWORD *)(v32 + 40) = StringLiteral_593;
      sub_CB6AC8(v32 + 40, v34);
      factionWarehouses = (__int64)System.Int32$$ToString((int32_t)v47, nullptr);
      if ( *(_DWORD *)(v32 + 24) <= 2u )
        goto LABEL_38;
      *(_QWORD *)(v32 + 48) = factionWarehouses;
      sub_CB6AC8(v32 + 48, factionWarehouses);
      if ( (*(_DWORD *)(v32 + 24) & 0xFFFFFFFC) == 0
        || (v35 = StringLiteral_120,
            *(_QWORD *)(v32 + 56) = StringLiteral_120,
            sub_CB6AC8(v32 + 56, v35),
            v46 = Cordon.Domain.GameWorld$$WarehouseCapacity(v6, (System_String_o *)faction, v36),
            factionWarehouses = (__int64)System.Single$$ToString(v46, (const MethodInfo *)&v46),
            *(_DWORD *)(v32 + 24) <= 4u)
        || (*(_QWORD *)(v32 + 64) = factionWarehouses,
            sub_CB6AC8(v32 + 64, factionWarehouses),
            *(_DWORD *)(v32 + 24) <= 5u) )
      {
LABEL_38:
        sub_CB6D88(factionWarehouses);
      }
      v37 = StringLiteral_483;
      *(_QWORD *)(v32 + 72) = StringLiteral_483;
      sub_CB6AC8(v32 + 72, v37);
      v38 = System.String$$Concat_26014064((System_String_array *)v32, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(v6, (System_String_o *)faction, v38, v39);
      factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 5);
      if ( factionWarehouses == 0 )
LABEL_37:
        sub_CB6D80(factionWarehouses);
      v40 = factionWarehouses;
      if ( *(_DWORD *)(factionWarehouses + 24) == 0 )
        goto LABEL_38;
      v41 = StringLiteral_14885;
      *(_QWORD *)(factionWarehouses + 32) = StringLiteral_14885;
      sub_CB6AC8(factionWarehouses + 32, v41);
      factionWarehouses = (__int64)System.Int32$$ToString((int32_t)v47, nullptr);
      if ( (*(_DWORD *)(v40 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_38;
      *(_QWORD *)(v40 + 40) = factionWarehouses;
      sub_CB6AC8(v40 + 40, factionWarehouses);
      if ( *(_DWORD *)(v40 + 24) <= 2u )
        goto LABEL_38;
      v42 = StringLiteral_1096;
      *(_QWORD *)(v40 + 48) = StringLiteral_1096;
      sub_CB6AC8(v40 + 48, v42);
      v46 = Cordon.Domain.GameWorld$$WarehouseCapacity(v6, (System_String_o *)faction, v43);
      factionWarehouses = (__int64)System.Single$$ToString(v46, (const MethodInfo *)&v46);
      if ( (*(_DWORD *)(v40 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_38;
      *(_QWORD *)(v40 + 56) = factionWarehouses;
      sub_CB6AC8(v40 + 56, factionWarehouses);
      if ( *(_DWORD *)(v40 + 24) <= 4u )
        goto LABEL_38;
      v44 = StringLiteral_484;
      *(_QWORD *)(v40 + 64) = StringLiteral_484;
      sub_CB6AC8(v40 + 64, v44);
      v45 = System.String$$Concat_26014064((System_String_array *)v40, nullptr);
      return Cordon.Domain.Result$$Good(v45, nullptr);
    }
  }
  v13 = &StringLiteral_8586;
  v14 = &StringLiteral_15464;
LABEL_9:
  v12 = (System_String_o *)*v13;
  v11 = (System_String_o *)*v14;
  return Cordon.Domain.Result$$Fail(v12, v11, nullptr);
}

