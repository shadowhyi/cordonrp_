// Function: CanReadChat
// Signature: public bool CanReadChat(Player player, ChatMessage message) { }
// Resolved:  0x010B1FB4 (via va)
// Source:    RVA 0x10B1FB4, Offset 0x10ADFB4, VA 0x10B1FB4

bool Cordon.Domain.GameWorld$$CanReadChat(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *player,
        Cordon_Domain_ChatMessage_o *message,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  System_String_o *channel; // x22
  System_String_o *recipientId; // x0
  System_String_o *id; // x1
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2

  v6 = this;
  if ( (byte_2077459 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10121);
    sub_CB6B1C(&StringLiteral_9212);
    sub_CB6B1C(&StringLiteral_7858);
    sub_CB6B1C(&StringLiteral_8034);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7601);
    byte_2077459 = 1;
  }
  if ( message == nullptr )
    goto LABEL_21;
  channel = message->fields.channel;
  if ( System.String$$op_Equality(channel, (System_String_o *)StringLiteral_8034, nullptr)
    || System.String$$op_Equality(channel, (System_String_o *)StringLiteral_10121, nullptr) )
  {
    return true;
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        channel,
                                        (System_String_o *)StringLiteral_9212,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( player != nullptr )
    {
      if ( !System.String$$op_Equality(message->fields.senderId, player->fields.id, nullptr) )
      {
        recipientId = message->fields.recipientId;
        id = player->fields.id;
        return System.String$$op_Equality(recipientId, id, nullptr);
      }
      return true;
    }
LABEL_21:
    sub_CB6D80(this);
  }
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        channel,
                                        (System_String_o *)StringLiteral_7858,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( player == nullptr )
      goto LABEL_21;
    v11 = System.String$$op_Equality(message->fields.faction, player->fields.faction, nullptr);
    if ( v11 )
    {
      if ( !Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v11, player, v12) )
        return true;
      if ( !System.String$$IsNullOrEmpty(player->fields.noviceSquadId, nullptr) )
      {
        recipientId = player->fields.noviceSquadId;
        id = message->fields.noviceSquadId;
        return System.String$$op_Equality(recipientId, id, nullptr);
      }
    }
  }
  else if ( System.String$$op_Equality(channel, (System_String_o *)StringLiteral_7601, nullptr) )
  {
    return Cordon.Domain.GameWorld$$FactionManagement(v6, player, v13);
  }
  return false;
}

