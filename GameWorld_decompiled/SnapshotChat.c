// Function: SnapshotChat
// Signature: private ChatMessage[] SnapshotChat(Player p) { }
// Resolved:  0x010B1BD8 (via va)
// Source:    RVA 0x10B1BD8, Offset 0x10ADBD8, VA 0x10B1BD8

Cordon_Domain_ChatMessage_array *Cordon.Domain.GameWorld$$SnapshotChat(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_ChatMessage__o *chat; // x8
  int32_t size; // w20
  Cordon_Domain_WorldState_o *v9; // x8
  System_Collections_Generic_List_ChatMessage__o *obituaries; // x8
  int v11; // w22
  int32_t v12; // w23
  System_Collections_Generic_List_object__o *v13; // x20
  Cordon_Domain_WorldState_o *v14; // x8
  System_Collections_Generic_List_ChatMessage__o *v15; // x8
  int v16; // w22
  Cordon_Domain_WorldState_o *v17; // x8
  Il2CppObject *v18; // x23
  const MethodInfo *v19; // x3
  System_Object_array *items; // x8
  _QWORD *v21; // x9
  __int64 v22; // x10
  Il2CppClass **v23; // x0
  long double v24; // q0
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_List_ChatMessage__o *v26; // x8
  int32_t v27; // w21
  __n128 v28; // q0
  Cordon_Domain_WorldState_o *v29; // x8
  int32_t v30; // w21
  System_Object_array *v31; // x8
  _QWORD *v32; // x9
  __int64 v33; // x10
  Cordon_Domain_GameWorld_o *v34; // x1
  Il2CppClass **v35; // x0
  Cordon_Domain_GameWorld___c_c *v36; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1662_0; // x19
  Cordon_Domain_GameWorld___c_o *v39; // x21
  System_Func_ChatMessage__double__o **p__9__1662_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v41; // x0

  v5 = this;
  if ( (byte_20773EC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<ChatMessage, double>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ChatMessage>());
    sub_CB6B1C(&System.Func<ChatMessage, double>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.Reverse());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>..ctor()_33187952);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.get_Item());
    sub_CB6B1C(&System.Collections.Generic.List<ChatMessage>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SnapshotChat>b__1662_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20773EC = 1;
  }
  State = v5->fields.State;
  if ( State == nullptr )
    goto LABEL_37;
  chat = State->fields.chat;
  if ( chat == nullptr )
    goto LABEL_37;
  size = chat->fields._size;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Min_27420944(80, size, nullptr);
  v9 = v5->fields.State;
  if ( v9 == nullptr )
    goto LABEL_37;
  obituaries = v9->fields.obituaries;
  if ( obituaries == nullptr )
    goto LABEL_37;
  v11 = (int)this;
  v12 = System.Math$$Min_27420944(40, obituaries->fields._size, nullptr);
  v13 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ChatMessage>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor_22494504(
    v13,
    v12 + v11,
    (const MethodInfo_1573D28 *)Method$System.Collections.Generic.List<ChatMessage>..ctor()_33187952);
  v14 = v5->fields.State;
  if ( v14 == nullptr )
    goto LABEL_37;
  v15 = v14->fields.chat;
  if ( v15 == nullptr )
    goto LABEL_37;
  v16 = v15->fields._size;
  if ( v16 - 1 < 0 )
  {
    if ( v13 == nullptr )
      goto LABEL_37;
  }
  else
  {
    if ( v13 == nullptr )
      goto LABEL_37;
    do
    {
      if ( v13->fields._size >= 80 )
        break;
      v17 = v5->fields.State;
      if ( v17 == nullptr )
        goto LABEL_37;
      this = (Cordon_Domain_GameWorld_o *)v17->fields.chat;
      if ( this == nullptr )
        goto LABEL_37;
      v18 = System.Collections.Generic.List<object>$$get_Item(
              (System_Collections_Generic_List_object__o *)this,
              --v16,
              (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<ChatMessage>.get_Item());
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CanReadChat(
                                            v5,
                                            p,
                                            (Cordon_Domain_ChatMessage_o *)v18,
                                            v19);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        items = v13->fields._items;
        v21 = Method$System.Collections.Generic.List<ChatMessage>.Add();
        ++v13->fields._version;
        if ( items == nullptr )
          goto LABEL_37;
        v22 = v13->fields._size;
        if ( (unsigned int)v22 >= LODWORD(items->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            v13,
            v18,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v21[4] + 192LL) + 112LL));
        }
        else
        {
          v23 = &items->obj.klass + v22;
          v13->fields._size = v22 + 1;
          v23[4] = (Il2CppClass *)v18;
          sub_CB6AC8(v23 + 4, v18);
        }
      }
    }
    while ( v16 >= 1 );
  }
  System.Collections.Generic.List<object>$$Reverse(
    v13,
    (const MethodInfo_15759A4 *)Method$System.Collections.Generic.List<ChatMessage>.Reverse());
  v25 = v5->fields.State;
  if ( v25 == nullptr )
    goto LABEL_37;
  v26 = v25->fields.obituaries;
  if ( v26 == nullptr )
    goto LABEL_37;
  v27 = v26->fields._size;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v24);
  this = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(0, v27 - 40, nullptr);
  v29 = v5->fields.State;
  if ( v29 == nullptr )
LABEL_37:
    sub_CB6D80(this);
  v30 = (int)this;
  while ( 1 )
  {
    this = (Cordon_Domain_GameWorld_o *)v29->fields.obituaries;
    if ( this == nullptr )
      goto LABEL_37;
    if ( v30 >= SLODWORD(this->fields.combatFrames) )
      break;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                          (System_Collections_Generic_List_object__o *)this,
                                          v30,
                                          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<ChatMessage>.get_Item());
    v31 = v13->fields._items;
    v32 = Method$System.Collections.Generic.List<ChatMessage>.Add();
    ++v13->fields._version;
    if ( v31 != nullptr )
    {
      v33 = v13->fields._size;
      v34 = this;
      if ( (unsigned int)v33 >= LODWORD(v31->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v13,
          (Il2CppObject *)this,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v32[4] + 192LL) + 112LL));
      }
      else
      {
        v35 = &v31->obj.klass + v33;
        v13->fields._size = v33 + 1;
        v35[4] = (Il2CppClass *)v34;
        v28 = sub_CB6AC8(v35 + 4, v34);
      }
      v29 = v5->fields.State;
      ++v30;
      if ( v29 != nullptr )
        continue;
    }
    goto LABEL_37;
  }
  v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v28 = j_il2cpp_runtime_class_init(*(long double *)&v28);
    v36 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v36->static_fields;
  _9__1662_0 = (System_Func_TSource__TKey__o *)static_fields->__9__1662_0;
  if ( _9__1662_0 == nullptr )
  {
    if ( *(&v36->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v28);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v39 = static_fields->__9;
    _9__1662_0 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ChatMessage, double>_TypeInfo);
    System.Func<object, double>$$.ctor(
      _9__1662_0,
      v39,
      `Method$Cordon.Domain.GameWorld.<>c.<SnapshotChat>b__1662_0()`,
      0);
    p__9__1662_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1662_0;
    *p__9__1662_0 = (System_Func_ChatMessage__double__o *)_9__1662_0;
    sub_CB6AC8(p__9__1662_0, _9__1662_0);
  }
  v41 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, double>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v13,
                                                               _9__1662_0,
                                                               (const MethodInfo_13129E4 *)Method$System.Linq.Enumerable.OrderBy<ChatMessage, double>());
  return (Cordon_Domain_ChatMessage_array *)System.Linq.Enumerable$$ToArray<object>(
                                              v41,
                                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ChatMessage>());
}

