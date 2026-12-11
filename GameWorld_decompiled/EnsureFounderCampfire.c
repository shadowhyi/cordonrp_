// Function: EnsureFounderCampfire
// Signature: private void EnsureFounderCampfire(Player p) { }
// Resolved:  0x00FD45CC (via va)
// Source:    RVA 0xFD45CC, Offset 0xFD05CC, VA 0xFD45CC

void Cordon.Domain.GameWorld$$EnsureFounderCampfire(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  long double v10; // q0
  int32_t v11; // w21
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *v13; // x20
  Cordon_Domain_GameWorld___c_StaticFields *entries; // x8
  System_Predicate_T__o *_9__1840_0; // x21
  Cordon_Domain_GameWorld___c_o *v16; // x22
  System_Predicate_Stack__o **p__9__1840_0; // x0
  long double v18; // q0
  Cordon_Domain_Bag_o *stash; // x8
  System_Collections_Generic_List_object__o *v20; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Predicate_T__o *_9__1840_1; // x20
  Cordon_Domain_GameWorld___c_o *v23; // x21
  System_Predicate_Stack__o **p__9__1840_1; // x0
  Cordon_Domain_Bag_o *v25; // x21
  Cordon_Domain_Catalog_o *v26; // x22
  System_Func_string__o *v27; // x23
  const MethodInfo *v28; // x1
  const MethodInfo *v29; // x2
  long double v30; // q0
  __int64 *v31; // x8
  _BOOL8 v32; // x0
  const MethodInfo *v33; // x2
  Cordon_Domain_Bag_o *v34; // x21
  Cordon_Domain_Catalog_o *v35; // x22
  System_Func_string__o *v36; // x23
  long double v37; // q0

  if ( (byte_2077466 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAll());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<EnsureFounderCampfire>b__1840_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<EnsureFounderCampfire>b__1840_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12418);
    sub_CB6B1C(&StringLiteral_11385);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7880);
    byte_2077466 = 1;
  }
  if ( this->fields.deferFounderCampfires )
    return;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_UsesCampfireItem(
                                                                       this,
                                                                       (const MethodInfo *)p);
  if ( ((unsigned __int8)Items & 1) == 0 )
    return;
  if ( p == nullptr )
    goto LABEL_45;
  if ( p->fields.starterSelectionPending )
    return;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items) == nullptr )
  {
LABEL_45:
    sub_CB6D80(Items);
  }
  v7 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
         Items,
         (Il2CppObject *)StringLiteral_7880,
         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
  if ( !v7 )
    return;
  if ( !Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v7, p, v8)
    || !Cordon.Domain.GameWorld$$FactionManagement(this, p, v9)
    || Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v9) != nullptr )
  {
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$NoviceKitEligible(
                                                                         this,
                                                                         p,
                                                                         v9);
    if ( ((unsigned __int8)Items & 1) == 0 )
    {
      bag = p->fields.bag;
      if ( bag != nullptr )
      {
        v13 = (System_Collections_Generic_List_object__o *)bag->fields.items;
        Items = (System_Collections_Generic_Dictionary_object__object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
          Items = (System_Collections_Generic_Dictionary_object__object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        entries = (Cordon_Domain_GameWorld___c_StaticFields *)Items[2].fields._entries;
        _9__1840_0 = (System_Predicate_T__o *)entries->__9__1840_0;
        if ( _9__1840_0 == nullptr )
        {
          if ( HIDWORD(Items[2].fields._values) == 0 )
          {
            j_il2cpp_runtime_class_init(v10);
            entries = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v16 = entries->__9;
          _9__1840_0 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
          System.Predicate<object>$$.ctor(
            _9__1840_0,
            v16,
            `Method$Cordon.Domain.GameWorld.<>c.<EnsureFounderCampfire>b__1840_0()`,
            0);
          p__9__1840_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1840_0;
          *p__9__1840_0 = (System_Predicate_Stack__o *)_9__1840_0;
          sub_CB6AC8(p__9__1840_0, _9__1840_0);
        }
        if ( v13 != nullptr )
        {
          Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$RemoveAll(
                                                                               v13,
                                                                               _9__1840_0,
                                                                               (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
          stash = p->fields.stash;
          if ( stash != nullptr )
          {
            Items = (System_Collections_Generic_Dictionary_object__object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
            v20 = (System_Collections_Generic_List_object__o *)stash->fields.items;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
              Items = (System_Collections_Generic_Dictionary_object__object__o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = (Cordon_Domain_GameWorld___c_StaticFields *)Items[2].fields._entries;
            _9__1840_1 = (System_Predicate_T__o *)static_fields->__9__1840_1;
            if ( _9__1840_1 == nullptr )
            {
              if ( HIDWORD(Items[2].fields._values) == 0 )
              {
                j_il2cpp_runtime_class_init(v18);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v23 = static_fields->__9;
              _9__1840_1 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
              System.Predicate<object>$$.ctor(
                _9__1840_1,
                v23,
                `Method$Cordon.Domain.GameWorld.<>c.<EnsureFounderCampfire>b__1840_1()`,
                0);
              p__9__1840_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1840_1;
              *p__9__1840_1 = (System_Predicate_Stack__o *)_9__1840_1;
              sub_CB6AC8(p__9__1840_1, _9__1840_1);
            }
            if ( v20 != nullptr )
            {
              System.Collections.Generic.List<object>$$RemoveAll(
                v20,
                _9__1840_1,
                (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Stack>.RemoveAll());
              return;
            }
          }
        }
      }
      goto LABEL_45;
    }
  }
  if ( p->fields.health > 0.0 )
  {
    v11 = Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_7880, nullptr);
    if ( Cordon.Domain.Inventory$$Count(p->fields.stash, (System_String_o *)StringLiteral_7880, nullptr) + v11 <= 0 )
    {
      v25 = p->fields.bag;
      v26 = this->fields.Catalog;
      v27 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
      System.Func<object>$$.ctor(v27, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
      if ( Cordon.Domain.Inventory$$Add(
             v25,
             v26,
             (System_String_o *)StringLiteral_7880,
             1,
             v27,
             1.0,
             0,
             (System_String_o *)StringLiteral_1,
             0,
             nullptr) )
      {
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v30);
        v31 = &StringLiteral_11385;
      }
      else
      {
        v32 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v28);
        if ( v32 )
          return;
        if ( Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v32, p, v33) )
          return;
        v34 = p->fields.stash;
        v35 = this->fields.Catalog;
        v36 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
        System.Func<object>$$.ctor(v36, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
        if ( !Cordon.Domain.Inventory$$Add(
                v34,
                v35,
                (System_String_o *)StringLiteral_7880,
                1,
                v36,
                1.0,
                0,
                (System_String_o *)StringLiteral_1,
                0,
                nullptr) )
          return;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v37);
        v31 = &StringLiteral_12418;
      }
      Cordon.Domain.GameWorld$$Log(p, (System_String_o *)*v31, v29);
    }
  }
}

