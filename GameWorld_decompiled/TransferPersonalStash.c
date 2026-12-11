// Function: TransferPersonalStash
// Signature: private Result TransferPersonalStash(Player p, Command cmd) { }
// Resolved:  0x00FF4B04 (via va)
// Source:    RVA 0xFF4B04, Offset 0xFF0B04, VA 0xFF4B04

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TransferPersonalStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *cmd,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1920_0_o *v7; // x23
  Cordon_Domain_Stack_o *Instance; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1920_0_Fields *p_fields; // x21
  const MethodInfo *v10; // x1
  Cordon_Domain_Command_o *v11; // x8
  __int64 *v12; // x8
  __int64 *v13; // x9
  Cordon_Domain_WorldState_o *State; // x8
  char v16; // w22
  System_Collections_Generic_List_object__o *containers; // x24
  System_Predicate_T__o *v18; // x25
  Cordon_Domain_Container_o *v19; // x23
  const MethodInfo *v20; // x3
  Cordon_Domain_Bag_o **p_bag; // x8
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x4
  Cordon_Domain_Bag_o **v24; // x24
  Cordon_Domain_Bag_o *bag; // x25
  float v26; // s0
  Cordon_Domain_Bag_o **v27; // x8
  Cordon_Domain_Command_o *v28; // x9
  Cordon_Domain_Catalog_o *Catalog; // x20
  Cordon_Domain_Bag_o *v30; // x21
  Cordon_Domain_Bag_o *v31; // x23
  System_String_o *item; // x24
  int32_t count; // w25
  System_Func_string__o *v34; // x26
  System_String_o **v35; // x8

  if ( (byte_20774A0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1920_0.<TransferPersonalStash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1920_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11433);
    sub_CB6B1C(&StringLiteral_14210);
    sub_CB6B1C(&StringLiteral_14130);
    sub_CB6B1C(&StringLiteral_11863);
    sub_CB6B1C(&StringLiteral_10438);
    sub_CB6B1C(&StringLiteral_10006);
    sub_CB6B1C(&StringLiteral_9273);
    sub_CB6B1C(&StringLiteral_14013);
    sub_CB6B1C(&StringLiteral_14247);
    byte_20774A0 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1920_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1920_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1920_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_41;
  v7->fields.cmd = cmd;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, cmd);
  Instance = (Cordon_Domain_Stack_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( ((unsigned __int8)Instance & 1) == 0 )
    goto LABEL_10;
  v11 = p_fields->cmd;
  if ( p_fields->cmd == nullptr )
    goto LABEL_41;
  if ( v11->fields.count < 1 )
  {
LABEL_10:
    v12 = &StringLiteral_9057;
    v13 = &StringLiteral_11433;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  Instance = (Cordon_Domain_Stack_o *)System.String$$op_Inequality(
                                        v11->fields.option,
                                        (System_String_o *)StringLiteral_9273,
                                        nullptr);
  if ( ((unsigned __int8)Instance & 1) != 0 )
  {
    if ( p_fields->cmd == nullptr )
      goto LABEL_41;
    Instance = (Cordon_Domain_Stack_o *)System.String$$op_Inequality(
                                          p_fields->cmd->fields.option,
                                          (System_String_o *)StringLiteral_10006,
                                          nullptr);
    if ( ((unsigned __int8)Instance & 1) != 0 )
      goto LABEL_10;
  }
  if ( p_fields->cmd == nullptr )
    goto LABEL_41;
  Instance = (Cordon_Domain_Stack_o *)System.String$$op_Equality(
                                        p_fields->cmd->fields.option,
                                        (System_String_o *)StringLiteral_10006,
                                        nullptr);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_41;
  v16 = (char)Instance;
  containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
  v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
  Instance = (Cordon_Domain_Stack_o *)System.Predicate<object>$$.ctor(
                                        v18,
                                        v7,
                                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1920_0.<TransferPersonalStash>b__0()`,
                                        0);
  if ( containers == nullptr )
    goto LABEL_41;
  v19 = (Cordon_Domain_Container_o *)System.Collections.Generic.List<object>$$Find(
                                       containers,
                                       v18,
                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
  Instance = (Cordon_Domain_Stack_o *)Cordon.Domain.GameWorld$$PersonalStashNear(this, p, v19, v20);
  if ( ((unsigned __int8)Instance & 1) == 0 )
  {
    v12 = &StringLiteral_9310;
    v13 = &StringLiteral_14013;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  if ( (v16 & 1) != 0 )
  {
    if ( v19 == nullptr )
      goto LABEL_41;
    p_bag = &v19->fields.bag;
  }
  else
  {
    if ( p == nullptr )
      goto LABEL_41;
    p_bag = &p->fields.bag;
  }
  if ( p_fields->cmd == nullptr )
    goto LABEL_41;
  Instance = Cordon.Domain.Inventory$$FindInstance(*p_bag, p_fields->cmd->fields.item, nullptr);
  if ( Instance == nullptr )
    goto LABEL_32;
  if ( (v16 & 1) == 0 )
  {
    if ( p_fields->cmd == nullptr )
      goto LABEL_41;
    Instance = (Cordon_Domain_Stack_o *)Cordon.Domain.GameWorld$$IsSaleable(
                                          this,
                                          p,
                                          Instance,
                                          p_fields->cmd->fields.count,
                                          v23);
    if ( ((unsigned __int8)Instance & 1) == 0 )
    {
LABEL_32:
      v12 = &StringLiteral_8396;
      v13 = &StringLiteral_14247;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
    }
  }
  if ( v19 == nullptr )
    goto LABEL_41;
  v24 = &v19->fields.bag;
  bag = v19->fields.bag;
  v26 = Cordon.Domain.GameWorld$$PersonalStashCapacity_17623856((Cordon_Domain_GameWorld_o *)Instance, p, v19, v22);
  if ( bag == nullptr )
    goto LABEL_41;
  bag->fields.maxWeight = v26;
  if ( (v16 & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_41;
    v27 = &v19->fields.bag;
    v24 = &p->fields.bag;
  }
  else
  {
    if ( p == nullptr )
      goto LABEL_41;
    v27 = &p->fields.bag;
  }
  v28 = p_fields->cmd;
  if ( p_fields->cmd == nullptr )
LABEL_41:
    sub_CB6D80(Instance);
  Catalog = this->fields.Catalog;
  v30 = *v24;
  v31 = *v27;
  item = v28->fields.item;
  count = v28->fields.count;
  v34 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v34, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Transfer(v31, v30, Catalog, item, count, v34, 0, nullptr) )
  {
    v12 = &StringLiteral_10438;
    v13 = &StringLiteral_14210;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  v35 = (System_String_o **)&StringLiteral_11863;
  if ( (v16 & 1) == 0 )
    v35 = (System_String_o **)&StringLiteral_14130;
  return Cordon.Domain.Result$$Good(*v35, nullptr);
}

