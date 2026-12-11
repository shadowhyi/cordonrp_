// Function: SendChat
// Signature: private Result SendChat(Player player, Command command) { }
// Resolved:  0x00FECA54 (via va)
// Source:    RVA 0xFECA54, Offset 0xFE8A54, VA 0xFECA54

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SendChat(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *player,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_String_o **p_noviceSquadId; // x26
  Cordon_Domain_GameWorld_o *v8; // x21
  System_Func_TSource__bool__o *v9; // x23
  __int64 *v10; // x8
  __int64 *v11; // x9
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *option; // x23
  Cordon_Domain_GameWorld_o *v15; // x24
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o *v18; // x25
  Cordon_Domain_WorldState_o *v19; // x8
  System_Collections_Generic_List_ChatMessage__o *chat; // x22
  __int64 v21; // x24
  const MethodInfo *v22; // x1
  System_String_o *id; // x1
  System_String_o *name; // x1
  __int64 v25; // x8
  __int64 v26; // x1
  System_String_o *faction; // x1
  Cordon_Domain_GameWorld_o *v28; // x0
  const MethodInfo *v29; // x2
  System_String_o *v30; // x1
  Cordon_Domain_WorldState_o *v31; // x8
  Cordon_Domain_WorldState_o *v32; // x8
  int combatFrames; // w9

  v6 = this;
  if ( (byte_207745A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Char.IsControl());
    sub_CB6B1C(&Cordon.Domain.ChatMessage_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<char>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&System.Func<char, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8567);
    sub_CB6B1C(&StringLiteral_12300);
    sub_CB6B1C(&StringLiteral_10121);
    sub_CB6B1C(&StringLiteral_15060);
    sub_CB6B1C(&StringLiteral_7232);
    sub_CB6B1C(&StringLiteral_13979);
    sub_CB6B1C(&StringLiteral_9212);
    sub_CB6B1C(&StringLiteral_15061);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_11414);
    sub_CB6B1C(&StringLiteral_9331);
    sub_CB6B1C(&StringLiteral_7230);
    sub_CB6B1C(&StringLiteral_9015);
    sub_CB6B1C(&StringLiteral_7231);
    sub_CB6B1C(&StringLiteral_13024);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8034);
    sub_CB6B1C(&StringLiteral_7601);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_13000);
    byte_207745A = 1;
  }
  if ( command == nullptr )
    goto LABEL_51;
  p_noviceSquadId = (System_String_o **)&StringLiteral_1;
  this = command->fields.text != nullptr
       ? (Cordon_Domain_GameWorld_o *)command->fields.text
       : (Cordon_Domain_GameWorld_o *)StringLiteral_1;
  if ( this == nullptr )
    goto LABEL_51;
  this = (Cordon_Domain_GameWorld_o *)System.String$$Trim((System_String_o *)this, nullptr);
  if ( this == nullptr )
    goto LABEL_51;
  v8 = this;
  if ( (unsigned int)(LODWORD(this->fields.flyingBolts) - 281) < 0xFFFFFEE8
    || (v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<char, bool>_TypeInfo),
        System.Func<char, bool>$$.ctor(v9, 0, Method$System.Char.IsControl(), 0),
        System.Linq.Enumerable$$Any<char>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v8,
          v9,
          (const MethodInfo_1300DC4 *)Method$System.Linq.Enumerable.Any<char>()))
    || (System.String$$IndexOf((System_String_o *)v8, 0x3Cu, nullptr) & 0x80000000) == 0
    || ((unsigned int)(this = (Cordon_Domain_GameWorld_o *)System.String$$IndexOf((System_String_o *)v8, 0x3Eu, nullptr))
      & 0x80000000) == 0 )
  {
    v10 = &StringLiteral_7232;
    v11 = &StringLiteral_15061;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  State = v6->fields.State;
  if ( State == nullptr || player == nullptr )
    goto LABEL_51;
  if ( State->fields.time - player->fields.lastChatAt < 1.5 )
  {
    v10 = &StringLiteral_7231;
    v11 = &StringLiteral_13979;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  option = command->fields.option;
  if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_9015, nullptr) )
  {
    v10 = &StringLiteral_7230;
    v11 = &StringLiteral_13024;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( this == nullptr )
LABEL_51:
    sub_CB6D80(this);
  v15 = this;
  sub_BBE6BC(this, 0, StringLiteral_8034);
  sub_BBE6BC(v15, 1, StringLiteral_10121);
  sub_BBE6BC(v15, 2, StringLiteral_9212);
  sub_BBE6BC(v15, 3, StringLiteral_7858);
  sub_BBE6BC(v15, 4, StringLiteral_7601);
  if ( !System.Linq.Enumerable$$Contains<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v15,
          (Il2CppObject *)option,
          (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>()) )
  {
    v10 = &StringLiteral_7230;
    v11 = &StringLiteral_13000;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_7601, nullptr)
    && !Cordon.Domain.GameWorld$$FactionManagement(v6, player, v16) )
  {
    v10 = &StringLiteral_8567;
    v11 = &StringLiteral_12300;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_9212, nullptr) )
  {
    v18 = Cordon.Domain.GameWorld$$FindPlayer(v6, command->fields.target, v17);
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          option,
                                          (System_String_o *)StringLiteral_9212,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_29;
    if ( v18 != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v18->fields.id, player->fields.id, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_29;
    }
LABEL_35:
    v10 = &StringLiteral_9331;
    v11 = &StringLiteral_11414;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v10, (System_String_o *)*v11, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(option, (System_String_o *)StringLiteral_9212, nullptr);
  v18 = nullptr;
  if ( ((unsigned __int8)this & 1) != 0 )
    goto LABEL_35;
LABEL_29:
  v19 = v6->fields.State;
  if ( v19 == nullptr )
    goto LABEL_51;
  chat = v19->fields.chat;
  v21 = sub_CB6D70(Cordon.Domain.ChatMessage_TypeInfo);
  Cordon.Domain.ChatMessage$$.ctor((Cordon_Domain_ChatMessage_o *)v21, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v22);
  if ( v21 == 0 )
    goto LABEL_51;
  *(_QWORD *)(v21 + 16) = this;
  sub_CB6AC8(v21 + 16, this);
  id = player->fields.id;
  *(_QWORD *)(v21 + 24) = id;
  sub_CB6AC8(v21 + 24, id);
  name = player->fields.name;
  *(_QWORD *)(v21 + 32) = name;
  sub_CB6AC8(v21 + 32, name);
  v25 = v18 != nullptr ? (__int64)v18->fields.id : 0LL;
  v26 = v25 != 0 ? v25 : StringLiteral_1;
  *(_QWORD *)(v21 + 40) = v26;
  sub_CB6AC8(v21 + 40, v26);
  faction = player->fields.faction;
  *(_QWORD *)(v21 + 48) = faction;
  sub_CB6AC8(v21 + 48, faction);
  if ( Cordon.Domain.GameWorld$$Novice(v28, player, v29)
    && System.String$$op_Equality(option, (System_String_o *)StringLiteral_7858, nullptr) )
  {
    p_noviceSquadId = &player->fields.noviceSquadId;
  }
  v30 = *p_noviceSquadId;
  *(_QWORD *)(v21 + 72) = *p_noviceSquadId;
  sub_CB6AC8(v21 + 72, v30);
  *(_QWORD *)(v21 + 56) = option;
  sub_CB6AC8(v21 + 56, option);
  *(_QWORD *)(v21 + 64) = v8;
  sub_CB6AC8(v21 + 64, v8);
  v31 = v6->fields.State;
  if ( v31 == nullptr )
    goto LABEL_51;
  *(double *)(v21 + 80) = v31->fields.time;
  if ( chat == nullptr )
    goto LABEL_51;
  this = (Cordon_Domain_GameWorld_o *)sub_BBEE88(chat, v21, Method$System.Collections.Generic.List<ChatMessage>.Add());
  v32 = v6->fields.State;
  if ( v32 == nullptr )
    goto LABEL_51;
  this = (Cordon_Domain_GameWorld_o *)v32->fields.chat;
  if ( this == nullptr )
    goto LABEL_51;
  combatFrames = (int)this->fields.combatFrames;
  if ( combatFrames >= 301 )
  {
    System.Collections.Generic.List<object>$$RemoveRange(
      (System_Collections_Generic_List_object__o *)this,
      0,
      combatFrames - 300,
      (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
    v32 = v6->fields.State;
    if ( v32 == nullptr )
      goto LABEL_51;
  }
  player->fields.lastChatAt = v32->fields.time;
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15060, nullptr);
}

