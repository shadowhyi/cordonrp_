// Function: RadioWarning
// Signature: private void RadioWarning(string sender, string faction, string message) { }
// Resolved:  0x01039CEC (via va)
// Source:    RVA 0x1039CEC, Offset 0x1035CEC, VA 0x1039CEC

void Cordon.Domain.GameWorld$$RadioWarning(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *sender,
        System_String_o *faction,
        System_String_o *message,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v7; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *chat; // x21
  __int64 v10; // x22
  const MethodInfo *v11; // x1
  __int64 v12; // x1
  Cordon_Domain_WorldState_o *v13; // x8
  double time; // d0
  System_Object_array *items; // x8
  _QWORD *v16; // x9
  __int64 size; // x10
  Il2CppClass **v18; // x0
  const MethodInfo *v19; // x2
  Cordon_Domain_WorldState_o *v20; // x8
  int combatFrames; // w8

  v7 = this;
  if ( (byte_2077068 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ChatMessage_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8034);
    byte_2077068 = 1;
  }
  State = v7->fields.State;
  if ( State == nullptr )
    goto LABEL_16;
  chat = (System_Collections_Generic_List_object__o *)State->fields.chat;
  v10 = sub_CB6D70(Cordon.Domain.ChatMessage_TypeInfo);
  Cordon.Domain.ChatMessage$$.ctor((Cordon_Domain_ChatMessage_o *)v10, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v7, v11);
  if ( v10 == 0 )
    goto LABEL_16;
  *(_QWORD *)(v10 + 16) = this;
  sub_CB6AC8(v10 + 16, this);
  *(_QWORD *)(v10 + 32) = sender;
  sub_CB6AC8(v10 + 32, sender);
  v12 = StringLiteral_8034;
  *(_QWORD *)(v10 + 56) = StringLiteral_8034;
  sub_CB6AC8(v10 + 56, v12);
  *(_QWORD *)(v10 + 64) = message;
  sub_CB6AC8(v10 + 64, message);
  v13 = v7->fields.State;
  if ( v13 == nullptr )
    goto LABEL_16;
  time = v13->fields.time;
  *(_BYTE *)(v10 + 89) = 1;
  *(double *)(v10 + 80) = time;
  if ( chat == nullptr )
    goto LABEL_16;
  items = chat->fields._items;
  v16 = Method$System.Collections.Generic.List<ChatMessage>.Add();
  ++chat->fields._version;
  if ( items == nullptr )
    goto LABEL_16;
  size = chat->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      chat,
      (Il2CppObject *)v10,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v16[4] + 192LL) + 112LL));
  }
  else
  {
    v18 = &items->obj.klass + size;
    chat->fields._size = size + 1;
    v18[4] = (Il2CppClass *)v10;
    sub_CB6AC8(v18 + 4, v10);
  }
  v20 = v7->fields.State;
  if ( v20 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v20->fields.chat) == nullptr )
LABEL_16:
    sub_CB6D80(this);
  combatFrames = (int)this->fields.combatFrames;
  if ( combatFrames >= 301 )
    System.Collections.Generic.List<object>$$RemoveRange(
      (System_Collections_Generic_List_object__o *)this,
      0,
      combatFrames - 300,
      (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
  Cordon.Domain.GameWorld$$Broadcast(v7, message, v19);
}

