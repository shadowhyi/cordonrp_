// Function: RecordObituary
// Signature: private void RecordObituary(Player p, string cause) { }
// Resolved:  0x010306E4 (via va)
// Source:    RVA 0x10306E4, Offset 0x102C6E4, VA 0x10306E4

void Cordon.Domain.GameWorld$$RecordObituary(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *cause,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_GameWorld_o *v7; // x22
  System_String_o *v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *obituaries; // x20
  __int64 v11; // x21
  const MethodInfo *v12; // x1
  __int64 v13; // x1
  __int64 v14; // x1
  Cordon_Domain_WorldState_o *v15; // x8
  System_Object_array *items; // x8
  _QWORD *v17; // x9
  __int64 size; // x10
  Il2CppClass **v19; // x0
  Cordon_Domain_WorldState_o *v20; // x8
  int combatFrames; // w8

  v6 = this;
  if ( (byte_2077414 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ChatMessage_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    sub_CB6B1C(&StringLiteral_15916);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_13023);
    sub_CB6B1C(&StringLiteral_8034);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_2077414 = 1;
  }
  if ( p == nullptr )
    goto LABEL_20;
  this = (Cordon_Domain_GameWorld_o *)System.String$$Concat_26013800(
                                        p->fields.name,
                                        (System_String_o *)StringLiteral_618,
                                        cause,
                                        (System_String_o *)StringLiteral_1186,
                                        nullptr);
  if ( this == nullptr )
    goto LABEL_20;
  v7 = this;
  if ( SLODWORD(this->fields.flyingBolts) >= 281 )
  {
    v8 = System.String$$Substring_26019736((System_String_o *)this, 0, 279, nullptr);
    this = (Cordon_Domain_GameWorld_o *)System.String$$Concat(v8, (System_String_o *)StringLiteral_15916, nullptr);
    v7 = this;
  }
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_20;
  obituaries = (System_Collections_Generic_List_object__o *)State->fields.obituaries;
  v11 = sub_CB6D70(Cordon.Domain.ChatMessage_TypeInfo);
  Cordon.Domain.ChatMessage$$.ctor((Cordon_Domain_ChatMessage_o *)v11, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v12);
  if ( v11 == 0 )
    goto LABEL_20;
  *(_QWORD *)(v11 + 16) = this;
  sub_CB6AC8(v11 + 16, this);
  v13 = StringLiteral_13023;
  *(_QWORD *)(v11 + 32) = StringLiteral_13023;
  sub_CB6AC8(v11 + 32, v13);
  v14 = StringLiteral_8034;
  *(_QWORD *)(v11 + 56) = StringLiteral_8034;
  sub_CB6AC8(v11 + 56, v14);
  *(_QWORD *)(v11 + 64) = v7;
  *(_BYTE *)(v11 + 88) = 1;
  sub_CB6AC8(v11 + 64, v7);
  v15 = v6->fields.State;
  if ( v15 == nullptr )
    goto LABEL_20;
  *(double *)(v11 + 80) = v15->fields.time;
  if ( obituaries == nullptr )
    goto LABEL_20;
  items = obituaries->fields._items;
  v17 = Method$System.Collections.Generic.List<ChatMessage>.Add();
  ++obituaries->fields._version;
  if ( items == nullptr )
    goto LABEL_20;
  size = obituaries->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      obituaries,
      (Il2CppObject *)v11,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v17[4] + 192LL) + 112LL));
  }
  else
  {
    v19 = &items->obj.klass + size;
    obituaries->fields._size = size + 1;
    v19[4] = (Il2CppClass *)v11;
    sub_CB6AC8(v19 + 4, v11);
  }
  v20 = v6->fields.State;
  if ( v20 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v20->fields.obituaries) == nullptr )
LABEL_20:
    sub_CB6D80(this);
  combatFrames = (int)this->fields.combatFrames;
  if ( combatFrames >= 101 )
    System.Collections.Generic.List<object>$$RemoveRange(
      (System_Collections_Generic_List_object__o *)this,
      0,
      combatFrames - 100,
      (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<ChatMessage>.RemoveRange());
}

