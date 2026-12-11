// Function: CollectProduction
// Signature: private Result CollectProduction(Player p, string id) { }
// Resolved:  0x00FD9B94 (via va)
// Source:    RVA 0xFD9B94, Offset 0xFD5B94, VA 0xFD9B94

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CollectProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_ProductionOrder_o *v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_ProductionOrder_o *v9; // x20
  void *Player; // x0
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x3
  System_String_o **p_status; // x23
  const MethodInfo *v14; // x2
  Cordon_Domain_Bag_o *equipment; // x8
  Cordon_Domain_Player_o *v16; // x22
  Il2CppObject *v17; // x0
  const MethodInfo *v18; // x3
  Il2CppObject *v19; // x24
  System_String_o *v20; // x25
  System_String_o *v21; // x1
  System_String_o *v22; // x0
  __int64 *v23; // x8
  __int64 *v24; // x9
  const MethodInfo *v26; // x2
  System_Collections_Generic_List_object__o *v27; // x23
  System_Object_array *v28; // x8
  Il2CppObject *v29; // x1
  _QWORD *v30; // x9
  __int64 size; // x10
  Il2CppClass **v32; // x0
  const MethodInfo *v33; // x3
  System_Object_array *v34; // x8
  Il2CppObject *v35; // x1
  _QWORD *v36; // x9
  __int64 v37; // x10
  Il2CppClass **v38; // x0
  System_Object_array *v39; // x8
  Il2CppObject *v40; // x1
  _QWORD *v41; // x9
  __int64 v42; // x10
  Cordon_Domain_Player_o *v43; // x22
  Il2CppClass **v44; // x0
  __int128 v45; // q0
  _BOOL8 v46; // x0
  Il2CppObject *current; // x23
  Il2CppClass *v48; // x0
  System_Object_array *v49; // x0
  System_Object_array *v50; // x24
  int max_length; // w8
  __int64 v52; // x21
  Il2CppObject *v53; // x8
  System_String_o *v54; // x27
  int32_t v55; // w28
  Cordon_Domain_Bag_o *v56; // x25
  Cordon_Domain_Catalog_o *v57; // x26
  System_Func_string__o *v58; // x29
  long double v59; // q0
  System_Collections_Generic_List_object__o *donations; // x21
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Predicate_T__o *_9__1221_0; // x23
  Cordon_Domain_GameWorld___c_o *v63; // x24
  System_Predicate_ProductionDonation__o **p__9__1221_0; // x0
  Cordon_Domain_GameWorld_o *v65; // x0
  const MethodInfo *v66; // x2
  long double v67; // q0
  Cordon_Domain_WorldState_o *v68; // x8
  Cordon_Domain_GameWorld___c_c *v69; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v70; // x8
  System_Func_TSource__bool__o *_9__1221_1; // x19
  Cordon_Domain_GameWorld___c_o *v72; // x20
  System_Func_Bag__bool__o **p__9__1221_1; // x0
  bool v74; // w0
  System_String_o **v75; // x8
  Cordon_Domain_Bag_o *v76; // x25
  Cordon_Domain_Bag_o *bag; // x21
  Cordon_Domain_Catalog_o *Catalog; // x26
  System_String_o *klass; // x24
  System_Func_string__o *v80; // x27
  _BOOL8 v81; // x0
  const MethodInfo *v82; // x3
  const MethodInfo *v83; // x2
  Cordon_Domain_Bag_o *materials; // x8
  System_Collections_Generic_List_Stack__o *items; // x8
  Cordon_Domain_Bag_o *warehouseMaterials; // x8
  System_Collections_Generic_List_Stack__o *v87; // x8
  __int64 v88; // x1
  System_String_o *v89; // x0
  System_String_o *v90; // x0
  const MethodInfo *v91; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+0h] [xbp-B0h]
  System_Collections_Generic_List_Enumerator_T__o v94; // [xsp+18h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v95; // [xsp+30h] [xbp-80h] BYREF

  if ( (byte_207729B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<Bag>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Bag>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Bag>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Bag>.get_Current());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&System.Func<Bag, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Bag>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Bag>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Bag>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<Bag>_TypeInfo);
    sub_CB6B1C(&System.Predicate<ProductionDonation>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CollectProduction>b__1221_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CollectProduction>b__1221_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13519);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_12143);
    sub_CB6B1C(&StringLiteral_14140);
    sub_CB6B1C(&StringLiteral_15610);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12145);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_11161);
    sub_CB6B1C(&StringLiteral_11943);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_14491);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    byte_207729B = 1;
  }
  memset(&v95, 0, sizeof(v95));
  v7 = Cordon.Domain.GameWorld$$ProductionFind(this, id, (const MethodInfo *)id);
  if ( v7 != nullptr )
  {
    v9 = v7;
    Player = (void *)Cordon.Domain.GameWorld$$ProductionFree(this, p, v8);
    if ( ((unsigned __int8)Player & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_92;
      if ( !System.String$$op_Inequality(p->fields.id, v9->fields.customer, nullptr)
        || !System.String$$op_Inequality(p->fields.id, v9->fields.technician, nullptr)
        || (v11 = System.String$$op_Equality(v9->fields.status, (System_String_o *)StringLiteral_7129, nullptr))
        && Cordon.Domain.GameWorld$$DonationFor((Cordon_Domain_GameWorld_o *)v11, v9, p, v12) != nullptr )
      {
        p_status = &v9->fields.status;
        if ( System.String$$op_Equality(v9->fields.status, (System_String_o *)StringLiteral_9324, nullptr)
          && System.String$$op_Equality(p->fields.id, v9->fields.customer, nullptr) )
        {
          Player = Cordon.Domain.GameWorld$$FindPlayer(this, v9->fields.technician, v14);
          equipment = v9->fields.equipment;
          if ( equipment == nullptr )
            goto LABEL_92;
          v16 = (Cordon_Domain_Player_o *)Player;
          v17 = System.Linq.Enumerable$$SingleOrDefault<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)equipment->fields.items,
                  (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
          if ( v17 != nullptr && v16 != nullptr )
          {
            v19 = v17;
            v20 = Cordon.Domain.GameWorld$$ProductionCollectBlock(this, p, v9, v18);
            if ( System.String$$op_Inequality(v20, (System_String_o *)StringLiteral_1, nullptr) )
            {
              v21 = v20;
              v22 = (System_String_o *)StringLiteral_7133;
              return Cordon.Domain.Result$$Fail(v22, v21, nullptr);
            }
            v76 = v9->fields.equipment;
            bag = p->fields.bag;
            Catalog = this->fields.Catalog;
            klass = (System_String_o *)v19[1].klass;
            v80 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
            System.Func<object>$$.ctor(v80, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
            v81 = Cordon.Domain.Inventory$$Transfer(v76, bag, Catalog, klass, 1, v80, 0, nullptr);
            if ( v81 )
            {
              Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)v81, v16, v9->fields.escrow, v82);
              v9->fields.escrow = 0;
              Cordon.Domain.GameWorld$$ReturnLegacyFrames(this, v9, v83);
              materials = v9->fields.materials;
              if ( materials != nullptr )
              {
                items = materials->fields.items;
                if ( items != nullptr )
                {
                  if ( items->fields._size != 0 )
                  {
LABEL_81:
                    v88 = StringLiteral_7129;
                    *p_status = (System_String_o *)StringLiteral_7129;
                    sub_CB6AC8(&v9->fields.status, v88);
LABEL_82:
                    v89 = System.Int32$$ToString((int)v9 + 72, nullptr);
                    v90 = System.String$$Concat_26013608(
                            (System_String_o *)StringLiteral_14491,
                            v89,
                            (System_String_o *)StringLiteral_683,
                            nullptr);
                    Cordon.Domain.GameWorld$$ProductionNotice((Cordon_Domain_GameWorld_o *)v90, v16, v90, v91);
                    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12145, nullptr);
                  }
                  warehouseMaterials = v9->fields.warehouseMaterials;
                  if ( warehouseMaterials != nullptr )
                  {
                    v87 = warehouseMaterials->fields.items;
                    if ( v87 != nullptr )
                    {
                      if ( v87->fields._size != 0 )
                        goto LABEL_81;
                      State = this->fields.State;
                      if ( State != nullptr )
                      {
                        Player = State->fields.productionOrders;
                        if ( Player != nullptr )
                        {
                          System.Collections.Generic.List<object>$$Remove(
                            (System_Collections_Generic_List_object__o *)Player,
                            (Il2CppObject *)v9,
                            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ProductionOrder>.Remove());
                          goto LABEL_82;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_92;
            }
            v23 = &StringLiteral_7133;
            v24 = &StringLiteral_13519;
          }
          else
          {
            v23 = &StringLiteral_8396;
            v24 = &StringLiteral_12143;
          }
LABEL_18:
          v22 = (System_String_o *)*v23;
          v21 = (System_String_o *)*v24;
          return Cordon.Domain.Result$$Fail(v22, v21, nullptr);
        }
        if ( System.String$$op_Inequality(*p_status, (System_String_o *)StringLiteral_7129, nullptr) )
        {
          v23 = &StringLiteral_9062;
          v24 = &StringLiteral_11943;
          goto LABEL_18;
        }
        Cordon.Domain.GameWorld$$SettleProductionCancel(this, v9, v26);
        v27 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<Bag>_TypeInfo);
        System.Collections.Generic.List<object>$$.ctor(
          v27,
          (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<Bag>..ctor());
        Player = (void *)System.String$$op_Equality(p->fields.id, v9->fields.customer, nullptr);
        if ( ((unsigned __int8)Player & 1) != 0 )
        {
          if ( v27 == nullptr )
            goto LABEL_92;
          v28 = v27->fields._items;
          v29 = (Il2CppObject *)v9->fields.equipment;
          v30 = Method$System.Collections.Generic.List<Bag>.Add();
          ++v27->fields._version;
          if ( v28 == nullptr )
            goto LABEL_92;
          size = v27->fields._size;
          if ( (unsigned int)size >= LODWORD(v28->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v27,
              v29,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v30[4] + 192LL) + 112LL));
          }
          else
          {
            v32 = &v28->obj.klass + size;
            v27->fields._size = size + 1;
            v32[4] = (Il2CppClass *)v29;
            sub_CB6AC8(v32 + 4, v29);
          }
        }
        Player = (void *)System.String$$op_Equality(p->fields.id, v9->fields.technician, nullptr);
        if ( ((unsigned __int8)Player & 1) != 0 )
        {
          if ( v27 == nullptr )
            goto LABEL_92;
          v34 = v27->fields._items;
          v35 = (Il2CppObject *)v9->fields.materials;
          v36 = Method$System.Collections.Generic.List<Bag>.Add();
          ++v27->fields._version;
          if ( v34 == nullptr )
            goto LABEL_92;
          v37 = v27->fields._size;
          if ( (unsigned int)v37 >= LODWORD(v34->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v27,
              v35,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v36[4] + 192LL) + 112LL));
          }
          else
          {
            v38 = &v34->obj.klass + v37;
            v27->fields._size = v37 + 1;
            v38[4] = (Il2CppClass *)v35;
            sub_CB6AC8(v38 + 4, v35);
          }
        }
        Player = Cordon.Domain.GameWorld$$DonationFor((Cordon_Domain_GameWorld_o *)Player, v9, p, v33);
        if ( Player != nullptr )
        {
          if ( v27 == nullptr )
            goto LABEL_92;
          v39 = v27->fields._items;
          v40 = *((Il2CppObject **)Player + 3);
          v41 = Method$System.Collections.Generic.List<Bag>.Add();
          ++v27->fields._version;
          if ( v39 == nullptr )
            goto LABEL_92;
          v42 = v27->fields._size;
          v43 = p;
          if ( (unsigned int)v42 >= LODWORD(v39->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v27,
              v40,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v41[4] + 192LL) + 112LL));
          }
          else
          {
            v44 = &v39->obj.klass + v42;
            v27->fields._size = v42 + 1;
            v44[4] = (Il2CppClass *)v40;
            sub_CB6AC8(v44 + 4, v40);
          }
        }
        else
        {
          v43 = p;
          if ( v27 == nullptr )
            goto LABEL_92;
        }
        source = (System_Collections_Generic_IEnumerable_TSource__o *)v27;
        System.Collections.Generic.List<object>$$GetEnumerator(
          &v94,
          v27,
          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Bag>.GetEnumerator());
        v45 = *(_OWORD *)&v94.fields._list;
        v94.fields._list = nullptr;
        *(_QWORD *)&v94.fields._index = &v95;
        *(_OWORD *)&v95.fields._list = v45;
        v95.fields._current = v94.fields._current;
        while ( 1 )
        {
          v46 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                  &v95,
                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Bag>.MoveNext());
          if ( !v46 )
            break;
          current = v95.fields._current;
          if ( v95.fields._current == nullptr )
            sub_CB6D80(v46);
          v48 = v95.fields._current[1].klass;
          if ( v48 == nullptr )
            sub_CB6D80(0);
          v49 = System.Collections.Generic.List<object>$$ToArray(
                  (System_Collections_Generic_List_object__o *)v48,
                  (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
          v50 = v49;
          if ( v49 == nullptr )
            sub_CB6D80(0);
          max_length = v49->max_length;
          if ( max_length >= 1 )
          {
            v52 = 0;
            do
            {
              if ( (unsigned int)v52 >= max_length )
                sub_CB6D88(v49);
              v53 = v50->m_Items[v52];
              if ( v53 == nullptr )
                sub_CB6D80(v49);
              v54 = (System_String_o *)v53[1].klass;
              v55 = (int32_t)v53[2].klass;
              v56 = v43->fields.bag;
              v57 = this->fields.Catalog;
              v58 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
              System.Func<object>$$.ctor(v58, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
              v49 = (System_Object_array *)Cordon.Domain.Inventory$$Transfer(
                                             (Cordon_Domain_Bag_o *)current,
                                             v56,
                                             v57,
                                             v54,
                                             v55,
                                             v58,
                                             0,
                                             nullptr);
              max_length = v50->max_length;
              ++v52;
            }
            while ( (int)v52 < max_length );
          }
        }
        System.Collections.Generic.List.Enumerator<object>$$Dispose(
          &v95,
          (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Bag>.Dispose());
        donations = (System_Collections_Generic_List_object__o *)v9->fields.donations;
        Player = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v59 = j_il2cpp_runtime_class_init(v59);
          Player = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = *((Cordon_Domain_GameWorld___c_StaticFields **)Player + 23);
        _9__1221_0 = (System_Predicate_T__o *)static_fields->__9__1221_0;
        if ( _9__1221_0 == nullptr )
        {
          if ( *((_DWORD *)Player + 57) == 0 )
          {
            j_il2cpp_runtime_class_init(v59);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v63 = static_fields->__9;
          _9__1221_0 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ProductionDonation>_TypeInfo);
          System.Predicate<object>$$.ctor(
            _9__1221_0,
            v63,
            `Method$Cordon.Domain.GameWorld.<>c.<CollectProduction>b__1221_0()`,
            0);
          p__9__1221_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1221_0;
          *p__9__1221_0 = (System_Predicate_ProductionDonation__o *)_9__1221_0;
          sub_CB6AC8(p__9__1221_0, _9__1221_0);
        }
        if ( donations == nullptr )
LABEL_92:
          sub_CB6D80(Player);
        v65 = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$RemoveAll(
                                             donations,
                                             _9__1221_0,
                                             (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ProductionDonation>.RemoveAll());
        Player = (void *)Cordon.Domain.GameWorld$$ProductionEmpty(v65, v9, v66);
        if ( ((unsigned __int8)Player & 1) != 0 )
        {
          v68 = this->fields.State;
          if ( v68 == nullptr )
            goto LABEL_92;
          Player = v68->fields.productionOrders;
          if ( Player == nullptr )
            goto LABEL_92;
          System.Collections.Generic.List<object>$$Remove(
            (System_Collections_Generic_List_object__o *)Player,
            (Il2CppObject *)v9,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<ProductionOrder>.Remove());
        }
        v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v67 = j_il2cpp_runtime_class_init(v67);
          v69 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v70 = v69->static_fields;
        _9__1221_1 = (System_Func_TSource__bool__o *)v70->__9__1221_1;
        if ( _9__1221_1 == nullptr )
        {
          if ( *(&v69->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v67);
            v70 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v72 = v70->__9;
          _9__1221_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Bag, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__1221_1,
            v72,
            `Method$Cordon.Domain.GameWorld.<>c.<CollectProduction>b__1221_1()`,
            0);
          p__9__1221_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1221_1;
          *p__9__1221_1 = (System_Func_Bag__bool__o *)_9__1221_1;
          sub_CB6AC8(p__9__1221_1, _9__1221_1);
        }
        v74 = System.Linq.Enumerable$$All<object>(
                source,
                _9__1221_1,
                (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<Bag>());
        v75 = (System_String_o **)&StringLiteral_11161;
        if ( !v74 )
          v75 = (System_String_o **)&StringLiteral_15610;
        return Cordon.Domain.Result$$Good(*v75, nullptr);
      }
    }
  }
  v23 = &StringLiteral_9310;
  v24 = &StringLiteral_14140;
  goto LABEL_18;
}

