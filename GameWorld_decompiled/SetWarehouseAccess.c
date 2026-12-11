// Function: SetWarehouseAccess
// Signature: private Result SetWarehouseAccess(Player p, Command c) { }
// Resolved:  0x00FFF4E8 (via va)
// Source:    RVA 0xFFF4E8, Offset 0xFFB4E8, VA 0xFFF4E8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetWarehouseAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  System_Collections_Generic_Dictionary_string__string__o *openedWarehouses; // x0
  const MethodInfo *v10; // x2
  System_String_o *v11; // x0
  System_String_o *v12; // x1
  __int64 *v13; // x8
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v16; // x2
  Cordon_Domain_Player_o *v17; // x22
  bool v18; // w21
  System_String_o **p_faction; // x8
  System_String_o *v20; // x23
  System_String_o *v21; // x0
  const MethodInfo *v22; // x2
  System_String_o **v23; // x8
  System_String_o *faction; // x23
  System_String_o *v25; // x21
  System_String_array *v26; // x24
  System_String_o *v27; // x0
  const MethodInfo *v28; // x3
  const MethodInfo *v29; // x2
  long double v30; // q0

  v6 = this;
  if ( (byte_20774A3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9447);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_11799);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12520);
    sub_CB6B1C(&StringLiteral_14558);
    sub_CB6B1C(&StringLiteral_11478);
    sub_CB6B1C(&StringLiteral_11405);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14562);
    sub_CB6B1C(&StringLiteral_1187);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8041);
    byte_20774A3 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, (const MethodInfo *)c)
    || !Cordon.Domain.GameWorld$$Leader(v6, p, v7)
    || ((unsigned __int8)(openedWarehouses = (System_Collections_Generic_Dictionary_string__string__o *)Cordon.Domain.GameWorld$$Present(v6, p, v8))
      & 1) == 0 )
  {
    v13 = &StringLiteral_14558;
LABEL_11:
    v11 = (System_String_o *)StringLiteral_6868;
    v12 = (System_String_o *)*v13;
    return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
  }
  if ( c == nullptr )
    goto LABEL_33;
  if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_8041, nullptr)
    && System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_9447, nullptr) )
  {
    v11 = (System_String_o *)StringLiteral_9057;
    v12 = (System_String_o *)StringLiteral_11405;
    return Cordon.Domain.Result$$Fail(v11, v12, nullptr);
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(v6, c->fields.target, v10);
  if ( Player == nullptr )
    goto LABEL_18;
  v17 = Player;
  if ( Player == p )
    goto LABEL_18;
  openedWarehouses = (System_Collections_Generic_Dictionary_string__string__o *)Cordon.Domain.GameWorld$$Structured(
                                                                                  (Cordon_Domain_GameWorld_o *)Player,
                                                                                  Player,
                                                                                  v16);
  if ( ((unsigned __int8)openedWarehouses & 1) == 0 )
    goto LABEL_18;
  if ( p == nullptr )
    goto LABEL_33;
  if ( System.String$$op_Inequality(v17->fields.faction, p->fields.faction, nullptr) )
  {
LABEL_18:
    v13 = &StringLiteral_11478;
    goto LABEL_11;
  }
  v18 = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_8041, nullptr);
  p_faction = (System_String_o **)&StringLiteral_1;
  if ( v18 )
    p_faction = &p->fields.faction;
  v20 = *p_faction;
  if ( !System.String$$op_Equality(v17->fields.warehouseGrantFaction, *p_faction, nullptr) )
  {
    v17->fields.warehouseGrantFaction = v20;
    sub_CB6AC8(&v17->fields.warehouseGrantFaction, v20);
    if ( !Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(v6, v17, v22) )
    {
      openedWarehouses = v6->fields.openedWarehouses;
      if ( openedWarehouses == nullptr )
        goto LABEL_33;
      System.Collections.Generic.Dictionary<object, object>$$Remove(
        (System_Collections_Generic_Dictionary_object__object__o *)openedWarehouses,
        (Il2CppObject *)v17->fields.id,
        (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    }
    v23 = (System_String_o **)&StringLiteral_14562;
    faction = p->fields.faction;
    if ( !v18 )
      v23 = (System_String_o **)&StringLiteral_12520;
    v25 = *v23;
    openedWarehouses = (System_Collections_Generic_Dictionary_string__string__o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
    if ( openedWarehouses != nullptr )
    {
      v26 = (System_String_array *)openedWarehouses;
      sub_BBE6BC(openedWarehouses, 0, p->fields.name);
      sub_BBE6BC(v26, 1, StringLiteral_1572);
      sub_BBE6BC(v26, 2, v17->fields.name);
      sub_BBE6BC(v26, 3, StringLiteral_1187);
      sub_BBE6BC(v26, 4, v25);
      v27 = System.String$$Concat_26014064(v26, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(v6, faction, v27, v28);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v30);
      Cordon.Domain.GameWorld$$Log(v17, v25, v29);
      v21 = v25;
      return Cordon.Domain.Result$$Good(v21, nullptr);
    }
LABEL_33:
    sub_CB6D80(openedWarehouses);
  }
  v21 = (System_String_o *)StringLiteral_11799;
  return Cordon.Domain.Result$$Good(v21, nullptr);
}

