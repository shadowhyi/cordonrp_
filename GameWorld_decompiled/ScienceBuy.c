// Function: ScienceBuy
// Signature: private Result ScienceBuy(Player p, string id) { }
// Resolved:  0x00FF038C (via va)
// Source:    RVA 0xFF038C, Offset 0xFEC38C, VA 0xFF038C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceBuy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v7; // q0
  Cordon_Domain_GameWorld_c *v8; // x0
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 *v11; // x8
  __int64 *v12; // x9
  Cordon_Domain_Bag_o *bag; // x22
  Cordon_Domain_Catalog_o *v15; // x23
  System_Func_string__o *v16; // x24
  const MethodInfo *v17; // x6
  int64_t monitor_low; // x4
  Il2CppObject *value; // [xsp+18h] [xbp-38h] BYREF

  if ( (byte_2077364 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_13074);
    sub_CB6B1C(&StringLiteral_13309);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13311);
    sub_CB6B1C(&StringLiteral_12962);
    byte_2077364 = 1;
  }
  value = nullptr;
  if ( Cordon.Domain.GameWorld$$ScienceTerminal(this, p, (const MethodInfo *)id) )
  {
    v8 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v7);
      v8 = Cordon.Domain.GameWorld_TypeInfo;
    }
    Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.Linq.Enumerable$$Contains<object>(
                                                                          (System_Collections_Generic_IEnumerable_TSource__o *)v8->static_fields->ScienceEquipment,
                                                                          (Il2CppObject *)id,
                                                                          (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
    if ( ((unsigned __int8)Items & 1) != 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_20;
      Items = Catalog->fields.Items;
      if ( Items == nullptr )
        goto LABEL_20;
      Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                            (System_Collections_Generic_Dictionary_object__object__o *)Items,
                                                                            (Il2CppObject *)id,
                                                                            &value,
                                                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
      if ( ((unsigned __int8)Items & 1) != 0 )
      {
        if ( p == nullptr || value == nullptr )
          goto LABEL_20;
        if ( p->fields.money < SLODWORD(value[16].monitor) )
        {
          v11 = &StringLiteral_8832;
          v12 = &StringLiteral_12962;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
        }
        bag = p->fields.bag;
        v15 = this->fields.Catalog;
        v16 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v16, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.Inventory$$Add(
                                                                              bag,
                                                                              v15,
                                                                              id,
                                                                              1,
                                                                              v16,
                                                                              1.0,
                                                                              0,
                                                                              (System_String_o *)StringLiteral_1,
                                                                              0,
                                                                              nullptr);
        if ( ((unsigned __int8)Items & 1) == 0 )
        {
          v11 = &StringLiteral_7133;
          v12 = &StringLiteral_13074;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
        }
        if ( value == nullptr )
LABEL_20:
          sub_CB6D80(Items);
        monitor_low = SLODWORD(value[16].monitor);
        p->fields.money -= monitor_low;
        Cordon.Domain.GameWorld$$ResourceEvent(this, id, 4, 1, monitor_low, nullptr, v17);
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13311, nullptr);
      }
    }
  }
  v11 = &StringLiteral_6868;
  v12 = &StringLiteral_13309;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
}

