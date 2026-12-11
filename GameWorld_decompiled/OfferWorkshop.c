// Function: OfferWorkshop
// Signature: private Result OfferWorkshop(Player tech, Command c) { }
// Resolved:  0x01003B4C (via va)
// Source:    RVA 0x1003B4C, Offset 0xFFFB4C, VA 0x1003B4C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OfferWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v8; // x3
  Cordon_Domain_Stack_o *v9; // x23
  const MethodInfo *v10; // x3
  unsigned int count; // w8
  __int64 *v12; // x8
  __int64 *v13; // x9
  int32_t v15; // w27
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x4
  const MethodInfo *v19; // x3
  __int64 v20; // x24
  const MethodInfo *v21; // x1
  System_String_o *id; // x1
  System_String_o *v23; // x1
  System_String_o *instanceId; // x1
  System_String_o *itemId; // x1
  System_String_o *option; // x1
  System_String_o *faction; // x1
  int32_t v28; // w9
  float condition; // s1
  float v30; // s0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v32; // x3
  System_String_array *v33; // x23
  const MethodInfo *v34; // x3
  System_String_o *v35; // x0
  System_String_o *v36; // x0
  const MethodInfo *v37; // x2
  System_String_o *v38; // x19
  long double v39; // q0
  Cordon_Domain_GameWorld_o *v40; // x20
  Cordon_Domain_WorldState_o *v41; // x8
  const MethodInfo *v42; // [xsp+0h] [xbp-70h]
  int32_t seconds; // [xsp+14h] [xbp-5Ch] BYREF
  int32_t parts[2]; // [xsp+18h] [xbp-58h] BYREF

  v6 = this;
  if ( (byte_2077262 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorkshopOrder_TypeInfo);
    sub_CB6B1C(&StringLiteral_9118);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_12892);
    sub_CB6B1C(&StringLiteral_15233);
    sub_CB6B1C(&StringLiteral_553);
    sub_CB6B1C(&StringLiteral_14972);
    sub_CB6B1C(&StringLiteral_13206);
    sub_CB6B1C(&StringLiteral_288);
    sub_CB6B1C(&StringLiteral_15596);
    sub_CB6B1C(&StringLiteral_15578);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_9140);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_695);
    byte_2077262 = 1;
  }
  *(_QWORD *)parts = 0;
  seconds = 0;
  if ( c == nullptr )
    goto LABEL_36;
  Player = Cordon.Domain.GameWorld$$FindPlayer(v6, c->fields.target, (const MethodInfo *)c);
  v9 = Cordon.Domain.GameWorld$$WorkshopItem(v6, tech, c->fields.item, v8);
  if ( !Cordon.Domain.GameWorld$$WorkshopNear(v6, tech, Player, v10)
    || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopQuote(
                                                                v6,
                                                                tech,
                                                                v9,
                                                                c->fields.option,
                                                                &parts[1],
                                                                parts,
                                                                &seconds,
                                                                false,
                                                                v42))
      & 1) == 0 )
  {
    v12 = &StringLiteral_10472;
    v13 = &StringLiteral_13206;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  count = c->fields.count;
  if ( count > 0xF4240 || Player == tech && count != 0 )
  {
    v12 = &StringLiteral_9209;
    v13 = &StringLiteral_15578;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  if ( tech == nullptr )
    goto LABEL_36;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$Count(
                                        tech->fields.bag,
                                        (System_String_o *)StringLiteral_9570,
                                        nullptr);
  v15 = parts[0];
  if ( (int)this < parts[0] )
    goto LABEL_20;
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_36;
  if ( v9 == nullptr )
    goto LABEL_36;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_36;
  v17 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)v9->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( !Cordon.Domain.GameWorld$$HasWorkshopComponent(
          (Cordon_Domain_GameWorld_o *)v17,
          tech,
          (Cordon_Domain_ItemDef_o *)v17,
          c->fields.option,
          v18) )
  {
LABEL_20:
    v12 = &StringLiteral_9118;
    v13 = &StringLiteral_12892;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  if ( Cordon.Domain.GameWorld$$WorkshopFull(v6, tech, Player, v19) )
  {
    v12 = &StringLiteral_9140;
    v13 = &StringLiteral_14972;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  v20 = sub_CB6D70(Cordon.Domain.WorkshopOrder_TypeInfo);
  Cordon.Domain.WorkshopOrder$$.ctor((Cordon_Domain_WorkshopOrder_o *)v20, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v21);
  if ( v20 == 0 )
    goto LABEL_36;
  *(_QWORD *)(v20 + 16) = this;
  sub_CB6AC8(v20 + 16, this);
  if ( Player == nullptr )
    goto LABEL_36;
  id = Player->fields.id;
  *(_QWORD *)(v20 + 24) = id;
  sub_CB6AC8(v20 + 24, id);
  v23 = tech->fields.id;
  *(_QWORD *)(v20 + 32) = v23;
  sub_CB6AC8(v20 + 32, v23);
  instanceId = v9->fields.instanceId;
  *(_QWORD *)(v20 + 40) = instanceId;
  sub_CB6AC8(v20 + 40, instanceId);
  itemId = v9->fields.itemId;
  *(_QWORD *)(v20 + 48) = itemId;
  sub_CB6AC8(v20 + 48, itemId);
  option = c->fields.option;
  *(_QWORD *)(v20 + 56) = option;
  sub_CB6AC8(v20 + 56, option);
  faction = tech->fields.faction;
  *(_QWORD *)(v20 + 72) = faction;
  sub_CB6AC8(v20 + 72, faction);
  v28 = parts[1];
  condition = v9->fields.condition;
  v30 = (float)seconds;
  *(_DWORD *)(v20 + 88) = c->fields.count;
  State = v6->fields.State;
  *(_DWORD *)(v20 + 84) = v28;
  *(_DWORD *)(v20 + 92) = v15;
  *(float *)(v20 + 112) = condition;
  *(float *)(v20 + 116) = v30;
  *(float *)(v20 + 120) = v30;
  if ( State == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)State->fields.workshopOrders,
        *(double *)(v20 + 104) = State->fields.time + 120.0,
        this == nullptr) )
  {
LABEL_36:
    sub_CB6D80(this);
  }
  sub_BBEE88(this, v20, Method$System.Collections.Generic.List<WorkshopOrder>.Add());
  if ( Player == tech )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BeginWorkshop(
                                          v6,
                                          tech,
                                          (Cordon_Domain_WorkshopOrder_o *)v20,
                                          v32);
    if ( this != nullptr )
    {
      v40 = this;
      if ( LOBYTE(this->fields.flyingBolts) != 0 )
        return (Cordon_Domain_Result_o *)v40;
      v41 = v6->fields.State;
      if ( v41 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)v41->fields.workshopOrders;
        if ( this != nullptr )
        {
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)this,
            (Il2CppObject *)v20,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
          return (Cordon_Domain_Result_o *)v40;
        }
      }
    }
    goto LABEL_36;
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 7);
  if ( this == nullptr )
    goto LABEL_36;
  v33 = (System_String_array *)this;
  sub_BBE6BC(this, 0, StringLiteral_15233);
  sub_BBE6BC(v33, 1, tech->fields.name);
  sub_BBE6BC(v33, 2, StringLiteral_553);
  v35 = Cordon.Domain.GameWorld$$WorkshopLabel(
          v6,
          *(System_String_o **)(v20 + 48),
          *(System_String_o **)(v20 + 56),
          v34);
  sub_BBE6BC(v33, 3, v35);
  sub_BBE6BC(v33, 4, StringLiteral_288);
  v36 = System.Int32$$ToString((int)v20 + 88, nullptr);
  sub_BBE6BC(v33, 5, v36);
  sub_BBE6BC(v33, 6, StringLiteral_695);
  v38 = System.String$$Concat_26014064(v33, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v39);
  Cordon.Domain.GameWorld$$Log(Player, v38, v37);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15596, nullptr);
}

