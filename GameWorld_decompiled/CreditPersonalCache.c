// Function: CreditPersonalCache
// Signature: private void CreditPersonalCache(Player p, Container box, ItemDef item, int count) { }
// Resolved:  0x0103F9C8 (via va)
// Source:    RVA 0x103F9C8, Offset 0x103B9C8, VA 0x103F9C8

void Cordon.Domain.GameWorld$$CreditPersonalCache(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *box,
        Cordon_Domain_ItemDef_o *item,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass279_0_o *v11; // x22
  const MethodInfo *v12; // x1
  __int64 v13; // x0
  System_Func_long__o *merchantClock; // x8
  signed __int64 v15; // x24
  System_Collections_Generic_List_object__o *personalCacheHistory; // x23
  int size; // w8
  System_Predicate_T__o *v18; // x24
  System_Predicate_T__o *v19; // x24
  Cordon_Domain_PersonalCacheWindow_o *v20; // x24
  long double v21; // q0
  __int64 v22; // x2
  int64_t value; // x22
  int32_t price; // w21
  int32_t v25; // w0
  System_Collections_Generic_List_object__o *sources; // x8

  if ( (byte_2077025 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalCacheWindow_TypeInfo);
    sub_CB6B1C(&System.Predicate<PersonalCacheWindow>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass279_0.<CreditPersonalCache>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass279_0.<CreditPersonalCache>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass279_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9281);
    byte_2077025 = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass279_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass279_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass279_0$$.ctor`(v11, nullptr);
  v13 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v12);
  if ( (v13 & 1) != 0 && count >= 1 && !this->fields._TesterMode_k__BackingField )
  {
    if ( item != nullptr )
    {
      v13 = System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_9281, nullptr);
      if ( (v13 & 1) != 0 )
        return;
      merchantClock = this->fields.merchantClock;
      if ( merchantClock != nullptr )
      {
        v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        if ( v13 < 1 )
          return;
        if ( v11 != nullptr )
        {
          v15 = v13 / 0x384uLL;
          v11->fields.slot = v13 / 0x384uLL;
          if ( p != nullptr )
          {
            personalCacheHistory = (System_Collections_Generic_List_object__o *)p->fields.personalCacheHistory;
            if ( personalCacheHistory != nullptr )
            {
              size = personalCacheHistory->fields._size;
              if ( size >= 1 )
              {
                v13 = (__int64)System.Collections.Generic.List<object>$$get_Item(
                                 personalCacheHistory,
                                 size - 1,
                                 (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<PersonalCacheWindow>.get_Item());
                if ( v13 == 0 )
                  goto LABEL_28;
                if ( v15 < *(_QWORD *)(v13 + 16) )
                  return;
              }
              v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<PersonalCacheWindow>_TypeInfo);
              System.Predicate<object>$$.ctor(
                v18,
                v11,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass279_0.<CreditPersonalCache>b__0()`,
                0);
              System.Collections.Generic.List<object>$$RemoveAll(
                personalCacheHistory,
                v18,
                (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<PersonalCacheWindow>.RemoveAll());
              v19 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<PersonalCacheWindow>_TypeInfo);
              System.Predicate<object>$$.ctor(
                v19,
                v11,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass279_0.<CreditPersonalCache>b__1()`,
                0);
              v20 = (Cordon_Domain_PersonalCacheWindow_o *)System.Collections.Generic.List<object>$$Find(
                                                             personalCacheHistory,
                                                             v19,
                                                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<PersonalCacheWindow>.Find());
              if ( v20 == nullptr )
              {
                v20 = (Cordon_Domain_PersonalCacheWindow_o *)sub_CB6D70(Cordon.Domain.PersonalCacheWindow_TypeInfo);
                Cordon.Domain.PersonalCacheWindow$$.ctor(v20, nullptr);
                if ( v20 == nullptr )
                  goto LABEL_28;
                v22 = Method$System.Collections.Generic.List<PersonalCacheWindow>.Add();
                v20->fields.slot = v11->fields.slot;
                sub_BBEE88(personalCacheHistory, v20, v22);
              }
              value = v20->fields.value;
              price = item->fields.price;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v21);
              v25 = System.Math$$Max_27420712(0, price, nullptr);
              v13 = System.Math$$Min_27420956(10000000, value + v25 * (unsigned __int64)(unsigned int)count, nullptr);
              sources = (System_Collections_Generic_List_object__o *)v20->fields.sources;
              v20->fields.value = v13;
              if ( sources != nullptr )
              {
                if ( sources->fields._size > 127 )
                  return;
                if ( box != nullptr )
                {
                  if ( System.Collections.Generic.List<object>$$Contains(
                         sources,
                         (Il2CppObject *)box->fields.id,
                         (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
                  {
                    return;
                  }
                  v13 = (__int64)v20->fields.sources;
                  if ( v13 != 0 )
                  {
                    sub_BBEE88(v13, box->fields.id, Method$System.Collections.Generic.List<string>.Add());
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_28:
    sub_CB6D80(v13);
  }
}

