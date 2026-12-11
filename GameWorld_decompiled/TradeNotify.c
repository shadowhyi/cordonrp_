// Function: TradeNotify
// Signature: private void TradeNotify(Player p, string kind, string title, string message, string route, bool success = False) { }
// Resolved:  0x0106C794 (via va)
// Source:    RVA 0x106C794, Offset 0x1068794, VA 0x106C794

void Cordon.Domain.GameWorld$$TradeNotify(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        System_String_o *title,
        System_String_o *message,
        System_String_o *route,
        bool success,
        const MethodInfo *method)
{
  long double v8; // q0
  Cordon_Domain_GameWorld_c *v16; // x0
  System_Collections_Generic_List_TradeNotice__o *NoticeRoutes; // x0
  Cordon_Domain_TradeNotice_o *v18; // x24
  int64_t v19; // x9
  System_Func_long__o *merchantClock; // x8
  bool v21; // w26
  int64_t v22; // x25
  long double v23; // q0
  Cordon_Domain_TradeNotice_array *items; // x8
  _QWORD *v25; // x9
  __int64 size; // x10
  Il2CppClass **v27; // x8
  int v28; // w8
  const MethodInfo *v29; // x2
  System_String_o *v30; // x20
  long double v31; // q0

  if ( (byte_20771FE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeNotice>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.TradeNotice_TypeInfo);
    sub_CB6B1C(&StringLiteral_1572);
    byte_20771FE = 1;
  }
  if ( p != nullptr )
  {
    v16 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v8);
      v16 = Cordon.Domain.GameWorld_TypeInfo;
    }
    NoticeRoutes = (System_Collections_Generic_List_TradeNotice__o *)v16->static_fields->NoticeRoutes;
    if ( NoticeRoutes == nullptr )
      goto LABEL_24;
    if ( !System.Collections.Generic.HashSet<object>$$Contains(
            (System_Collections_Generic_HashSet_T__o *)NoticeRoutes,
            (Il2CppObject *)route,
            (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains()) )
      return;
    v18 = (Cordon_Domain_TradeNotice_o *)sub_CB6D70(Cordon.Domain.TradeNotice_TypeInfo);
    Cordon.Domain.TradeNotice$$.ctor(v18, nullptr);
    v19 = p->fields.tradeNoticeSequence + 1;
    p->fields.tradeNoticeSequence = v19;
    if ( v18 == nullptr )
      goto LABEL_24;
    merchantClock = this->fields.merchantClock;
    v18->fields.sequence = v19;
    if ( merchantClock == nullptr )
      goto LABEL_24;
    v21 = success;
    v22 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
            merchantClock->fields.method_code,
            merchantClock->fields.method);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v23);
    v18->fields.utc = System.Math$$Max_27420724(0, v22, nullptr);
    v18->fields.kind = kind;
    sub_CB6AC8(&v18->fields.kind, kind);
    v18->fields.title = title;
    sub_CB6AC8(&v18->fields.title, title);
    v18->fields.message = message;
    sub_CB6AC8(&v18->fields.message, message);
    v18->fields.route = route;
    sub_CB6AC8(&v18->fields.route, route);
    NoticeRoutes = p->fields.tradeNotices;
    v18->fields.success = v21;
    if ( NoticeRoutes == nullptr )
      goto LABEL_24;
    items = NoticeRoutes->fields._items;
    v25 = Method$System.Collections.Generic.List<TradeNotice>.Add();
    ++NoticeRoutes->fields._version;
    if ( items == nullptr )
      goto LABEL_24;
    size = NoticeRoutes->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        (System_Collections_Generic_List_object__o *)NoticeRoutes,
        (Il2CppObject *)v18,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v25[4] + 192LL) + 112LL));
    }
    else
    {
      v27 = &items->obj.klass + size;
      NoticeRoutes->fields._size = size + 1;
      v27[4] = (Il2CppClass *)v18;
      sub_CB6AC8(v27 + 4, v18);
    }
    NoticeRoutes = p->fields.tradeNotices;
    if ( NoticeRoutes == nullptr )
LABEL_24:
      sub_CB6D80(NoticeRoutes);
    v28 = NoticeRoutes->fields._size;
    if ( v28 >= 25 )
      System.Collections.Generic.List<object>$$RemoveRange(
        (System_Collections_Generic_List_object__o *)NoticeRoutes,
        0,
        v28 - 24,
        (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<TradeNotice>.RemoveRange());
    v30 = System.String$$Concat_26013608(title, (System_String_o *)StringLiteral_1572, message, nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v31);
    Cordon.Domain.GameWorld$$Log(p, v30, v29);
  }
}

