// Function: RefundBasePart
// Signature: private Result RefundBasePart(Player p, string kind) { }
// Resolved:  0x010C6AD0 (via va)
// Source:    RVA 0x10C6AD0, Offset 0x10C2AD0, VA 0x10C6AD0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RefundBasePart(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1794_0_o *v7; // x22
  Cordon_Domain_WorldState_o *State; // x8
  int32_t baseRefundPercent; // w8
  unsigned __int64 v10; // x9
  int v11; // w25
  System_String_o *Layout; // x0
  int v13; // w27
  int32_t v14; // w24
  int32_t v15; // w23
  Cordon_Domain_Bag_o *v16; // x21
  Cordon_Domain_Catalog_o *Catalog; // x25
  System_Func_string__o *v18; // x26
  Cordon_Domain_Catalog_o *v19; // x24
  System_Func_string__o *v20; // x25
  Cordon_Domain_Bag_o **p_bag; // x20
  _BOOL8 v22; // x0
  Il2CppClass *klass; // x0
  Il2CppObject *v24; // x22
  const MethodInfo *v25; // x1
  System_String_o *Id; // x0
  System_String_o *v28; // x20
  System_String_o *v29; // x19
  System_String_o *v30; // x0
  System_String_o *v31; // x2
  System_String_o *v32; // x0
  System_Collections_Generic_List_Enumerator_T__o v33; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v34; // [xsp+20h] [xbp-70h] BYREF
  __int64 v35; // [xsp+38h] [xbp-58h] BYREF
  unsigned __int64 bag; // 0:x0.8

  if ( (byte_207744D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Stack>.get_Current());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.GetEnumerator());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1794_0.<RefundBasePart>g__TempId|0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1794_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9225);
    sub_CB6B1C(&StringLiteral_1101);
    sub_CB6B1C(&StringLiteral_776);
    sub_CB6B1C(&StringLiteral_13511);
    sub_CB6B1C(&StringLiteral_11278);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_12596);
    sub_CB6B1C(&StringLiteral_1186);
    byte_207744D = 1;
  }
  v35 = 0;
  memset(&v34, 0, sizeof(v34));
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1794_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1794_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1794_0$$.ctor`(v7, nullptr);
  bag = (unsigned __int64)Cordon.Domain.BaseCraftRules$$Cost(kind, nullptr);
  State = this->fields.State;
  if ( State != nullptr )
  {
    baseRefundPercent = State->fields.baseRefundPercent;
    v10 = HIDWORD(bag);
    v11 = baseRefundPercent * bag;
    Layout = this->fields.Layout;
    v13 = baseRefundPercent * v10;
    v14 = v11 / 100;
    v15 = baseRefundPercent * (int)v10 / 100;
    LODWORD(v35) = v15;
    HIDWORD(v35) = v11 / 100;
    bag = System.String$$op_Inequality(Layout, (System_String_o *)StringLiteral_8464, nullptr);
    if ( (bag & 1) != 0 || v15 == v11 / -100 )
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12596, nullptr);
    if ( p != nullptr )
    {
      bag = (unsigned __int64)p->fields.bag;
      if ( bag != 0 )
      {
        bag = (unsigned __int64)Cordon.Domain.Bag$$Copy((Cordon_Domain_Bag_o *)bag, nullptr);
        if ( v7 != nullptr )
        {
          v16 = (Cordon_Domain_Bag_o *)bag;
          v7->fields.temporary = 0;
          if ( v11 >= 100 )
          {
            Catalog = this->fields.Catalog;
            v18 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
            System.Func<object>$$.ctor(
              v18,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1794_0.<RefundBasePart>g__TempId|0()`,
              0);
            bag = Cordon.Domain.Inventory$$Add(
                    v16,
                    Catalog,
                    (System_String_o *)StringLiteral_9570,
                    v14,
                    v18,
                    1.0,
                    0,
                    (System_String_o *)StringLiteral_1,
                    0,
                    nullptr);
            if ( (bag & 1) == 0 )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7133,
                       (System_String_o *)StringLiteral_13511,
                       nullptr);
          }
          if ( v13 >= 100 )
          {
            v19 = this->fields.Catalog;
            v20 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
            System.Func<object>$$.ctor(
              v20,
              v7,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1794_0.<RefundBasePart>g__TempId|0()`,
              0);
            bag = Cordon.Domain.Inventory$$Add(
                    v16,
                    v19,
                    (System_String_o *)StringLiteral_9225,
                    v15,
                    v20,
                    1.0,
                    0,
                    (System_String_o *)StringLiteral_1,
                    0,
                    nullptr);
            if ( (bag & 1) == 0 )
              return Cordon.Domain.Result$$Fail(
                       (System_String_o *)StringLiteral_7133,
                       (System_String_o *)StringLiteral_13511,
                       nullptr);
          }
          if ( v16 != nullptr )
          {
            bag = (unsigned __int64)v16->fields.items;
            if ( bag != 0 )
            {
              p_bag = &p->fields.bag;
              System.Collections.Generic.List<object>$$GetEnumerator(
                &v33,
                (System_Collections_Generic_List_object__o *)bag,
                (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Stack>.GetEnumerator());
              v34 = v33;
              v33.fields._list = nullptr;
              *(_QWORD *)&v33.fields._index = &v34;
              while ( 1 )
              {
                v22 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                        &v34,
                        (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Stack>.MoveNext());
                if ( !v22 )
                  break;
                if ( v34.fields._current == nullptr )
                  sub_CB6D80(v22);
                v24 = v34.fields._current + 1;
                klass = v34.fields._current[1].klass;
                if ( klass == nullptr )
                  sub_CB6D80(0);
                if ( System.String$$StartsWith_26007228(
                       (System_String_o *)klass,
                       (System_String_o *)StringLiteral_776,
                       4,
                       nullptr) )
                {
                  Id = Cordon.Domain.GameWorld$$NextId(this, v25);
                  v24->klass = (Il2CppClass *)Id;
                  sub_CB6AC8(v24, Id);
                }
              }
              System.Collections.Generic.List.Enumerator<object>$$Dispose(
                &v34,
                (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Stack>.Dispose());
              *p_bag = v16;
              sub_CB6AC8(p_bag, v16);
              v28 = System.Int32$$ToString((int32_t)&v35 + 4, nullptr);
              v29 = (System_String_o *)StringLiteral_11278;
              if ( (int)v35 <= 0 )
              {
                v31 = (System_String_o *)StringLiteral_1;
              }
              else
              {
                v30 = System.Int32$$ToString((int32_t)&v35, nullptr);
                v31 = System.String$$Concat((System_String_o *)StringLiteral_1101, v30, nullptr);
              }
              v32 = System.String$$Concat_26013800(v29, v28, v31, (System_String_o *)StringLiteral_1186, nullptr);
              return Cordon.Domain.Result$$Good(v32, nullptr);
            }
          }
        }
      }
    }
  }
  sub_CB6D80(bag);
}

