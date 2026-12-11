// Function: CreditPersonalHunt
// Signature: private void CreditPersonalHunt(Player p, Npc n) { }
// Resolved:  0x010323E0 (via va)
// Source:    RVA 0x10323E0, Offset 0x102E3E0, VA 0x10323E0

void Cordon.Domain.GameWorld$$CreditPersonalHunt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass275_0_o *v7; // x19
  const MethodInfo *v8; // x1
  __int64 v9; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t v11; // x21
  System_Collections_Generic_List_long__o *personalHuntUtc; // x20
  int size; // w8
  int64_t v14; // x22
  long double v15; // q0
  System_Predicate_T__o *v16; // x21
  System_Int64_array *items; // x8
  int64_t now; // x1
  _QWORD *v19; // x9
  __int64 v20; // x10
  int v21; // w9

  if ( (byte_2077021 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<long>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass275_0.<CreditPersonalHunt>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass275_0_TypeInfo`);
    byte_2077021 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass275_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass275_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass275_0$$.ctor`(v7, nullptr);
  v9 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v8);
  if ( (v9 & 1) != 0 && !this->fields._TesterMode_k__BackingField && p != nullptr )
  {
    if ( n == nullptr )
      goto LABEL_23;
    if ( n->fields.eventNpc )
      return;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_23;
    v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( v7 == nullptr )
      goto LABEL_23;
    v11 = v9;
    v7->fields.now = v9;
    if ( v9 < 1 )
      return;
    personalHuntUtc = p->fields.personalHuntUtc;
    if ( personalHuntUtc == nullptr )
      goto LABEL_23;
    size = personalHuntUtc->fields._size;
    if ( size >= 1 )
    {
      v14 = System.Collections.Generic.List<long>$$get_Item(
              personalHuntUtc,
              size - 1,
              (const MethodInfo_1539218 *)Method$System.Collections.Generic.List<long>.get_Item());
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v15);
      v7->fields.now = System.Math$$Max_27420724(v11, v14, nullptr);
    }
    v16 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<long>_TypeInfo);
    System.Predicate<long>$$.ctor(
      v16,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass275_0.<CreditPersonalHunt>b__0()`,
      0);
    v9 = System.Collections.Generic.List<long>$$RemoveAll(
           personalHuntUtc,
           v16,
           (const MethodInfo_153A6B0 *)Method$System.Collections.Generic.List<long>.RemoveAll());
    items = personalHuntUtc->fields._items;
    now = v7->fields.now;
    v19 = Method$System.Collections.Generic.List<long>.Add();
    ++personalHuntUtc->fields._version;
    if ( items == nullptr )
LABEL_23:
      sub_CB6D80(v9);
    v20 = personalHuntUtc->fields._size;
    if ( (unsigned int)v20 >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<long>$$AddWithResize(
        personalHuntUtc,
        now,
        *(const MethodInfo_153950C **)(*(_QWORD *)(v19[4] + 192LL) + 112LL));
      v21 = personalHuntUtc->fields._size;
    }
    else
    {
      v21 = v20 + 1;
      personalHuntUtc->fields._size = v20 + 1;
      items->m_Items[v20] = now;
    }
    if ( v21 >= 241 )
      System.Collections.Generic.List<long>$$RemoveRange(
        personalHuntUtc,
        0,
        v21 - 240,
        (const MethodInfo_153A868 *)Method$System.Collections.Generic.List<long>.RemoveRange());
  }
}

