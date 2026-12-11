// Function: ExpandFaction
// Signature: private Result ExpandFaction(Player p) { }
// Resolved:  0x00FFFA60 (via va)
// Source:    RVA 0xFFFA60, Offset 0xFFBA60, VA 0xFFFA60

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ExpandFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2
  __int64 factionWarehouses; // x0
  const MethodInfo *v8; // x2
  int32_t v9; // w21
  int32_t v10; // w22
  int32_t v11; // w25
  int32_t v12; // w24
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v14; // w23
  Cordon_Domain_WorldState_o *v15; // x8
  Cordon_Domain_Bag_o *v16; // x26
  __int64 *v17; // x8
  __int64 *v18; // x9
  System_String_array *v20; // x0
  System_String_array *v21; // x0
  System_String_array *v22; // x0
  Cordon_Domain_WorldState_o *v23; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x23
  Il2CppObject *faction; // x24
  int32_t v26; // w0
  Cordon_Domain_WorldState_o *v27; // x8
  System_String_o *v28; // x21
  System_String_array *v29; // x22
  System_String_o *v30; // x0
  System_String_o *v31; // x0
  System_String_o *v32; // x0
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  System_String_o *v35; // x0
  const MethodInfo *v36; // x3
  const MethodInfo *v37; // x2
  __int64 v38; // x8
  System_String_o *v39; // x0
  System_String_o *v40; // x0
  int v41; // [xsp+Ch] [xbp-74h] BYREF
  unsigned __int64 v42; // [xsp+10h] [xbp-70h] BYREF
  unsigned __int64 v43; // [xsp+18h] [xbp-68h] BYREF

  v4 = this;
  if ( (byte_2077254 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9427);
    sub_CB6B1C(&StringLiteral_14590);
    sub_CB6B1C(&StringLiteral_13239);
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_606);
    sub_CB6B1C(&StringLiteral_15643);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_494);
    sub_CB6B1C(&StringLiteral_495);
    sub_CB6B1C(&StringLiteral_575);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_678);
    sub_CB6B1C(&StringLiteral_441);
    sub_CB6B1C(&StringLiteral_420);
    sub_CB6B1C(&StringLiteral_15642);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7075);
    byte_2077254 = 1;
  }
  v42 = 0;
  v43 = 0;
  v41 = 0;
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, method)
    || !Cordon.Domain.GameWorld$$FactionManagement(v4, p, v5)
    || ((factionWarehouses = Cordon.Domain.GameWorld$$FactionService(v4, p, v6)) & 1) == 0 )
  {
    v17 = &StringLiteral_6868;
    v18 = &StringLiteral_14590;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p != nullptr )
  {
    v9 = Cordon.Domain.GameWorld$$Expansion(v4, p->fields.faction, v8) + 1;
    if ( v9 >= 5 )
    {
      v17 = &StringLiteral_8595;
      v18 = &StringLiteral_15642;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
    }
    v10 = Cordon.Domain.FactionDevelopment$$Cash(v9, nullptr);
    v11 = Cordon.Domain.FactionDevelopment$$Scrap(v9, nullptr);
    v43 = __PAIR64__(v10, v11);
    v12 = Cordon.Domain.FactionDevelopment$$Food(v9, nullptr);
    factionWarehouses = Cordon.Domain.FactionDevelopment$$Water(v9, nullptr);
    State = v4->fields.State;
    v42 = __PAIR64__(v12, factionWarehouses);
    if ( State != nullptr )
    {
      v14 = factionWarehouses;
      factionWarehouses = (__int64)State->fields.factionWarehouses;
      if ( factionWarehouses != 0 )
      {
        factionWarehouses = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       (System_Collections_Generic_Dictionary_object__object__o *)factionWarehouses,
                                       (Il2CppObject *)p->fields.faction,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
        v15 = v4->fields.State;
        if ( v15 != nullptr )
        {
          v16 = (Cordon_Domain_Bag_o *)factionWarehouses;
          factionWarehouses = (__int64)v15->fields.treasuries;
          if ( factionWarehouses != 0 )
          {
            if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
                   (Il2CppObject *)p->fields.faction,
                   (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < v10
              || Cordon.Domain.Inventory$$Count(v16, (System_String_o *)StringLiteral_9570, nullptr) < v11
              || Cordon.Domain.Inventory$$Count(v16, (System_String_o *)StringLiteral_7075, nullptr) < v12
              || Cordon.Domain.Inventory$$Count(v16, (System_String_o *)StringLiteral_10424, nullptr) < v14 )
            {
              v17 = &StringLiteral_9427;
              v18 = &StringLiteral_13239;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
            }
            v20 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
            Cordon.Domain.Inventory$$Remove(v16, (System_String_o *)StringLiteral_9570, v11, v20, nullptr);
            v21 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
            Cordon.Domain.Inventory$$Remove(v16, (System_String_o *)StringLiteral_7075, v12, v21, nullptr);
            v22 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
            factionWarehouses = Cordon.Domain.Inventory$$Remove(
                                  v16,
                                  (System_String_o *)StringLiteral_10424,
                                  v14,
                                  v22,
                                  nullptr);
            v23 = v4->fields.State;
            if ( v23 != nullptr )
            {
              treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v23->fields.treasuries;
              if ( treasuries != nullptr )
              {
                faction = (Il2CppObject *)p->fields.faction;
                v26 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)v23->fields.treasuries,
                        faction,
                        (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
                System.Collections.Generic.Dictionary<object, int>$$set_Item(
                  treasuries,
                  faction,
                  v26 - v10,
                  (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                v27 = v4->fields.State;
                if ( v27 != nullptr )
                {
                  factionWarehouses = (__int64)v27->fields.factionExpansions;
                  if ( factionWarehouses != 0 )
                  {
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      (System_Collections_Generic_Dictionary_TKey__TValue__o *)factionWarehouses,
                      (Il2CppObject *)p->fields.faction,
                      v9,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                    v28 = p->fields.faction;
                    factionWarehouses = sub_CB6BC4(`string[]_TypeInfo`, 12);
                    if ( factionWarehouses != 0 )
                    {
                      v29 = (System_String_array *)factionWarehouses;
                      sub_BBE6BC(factionWarehouses, 0, p->fields.name);
                      sub_BBE6BC(v29, 1, StringLiteral_575);
                      v41 = 4;
                      v30 = System.Int32$$ToString((int32_t)&v41, nullptr);
                      sub_BBE6BC(v29, 2, v30);
                      sub_BBE6BC(v29, 3, StringLiteral_495);
                      v31 = System.Int32$$ToString((int32_t)&v43 + 4, nullptr);
                      sub_BBE6BC(v29, 4, v31);
                      sub_BBE6BC(v29, 5, StringLiteral_678);
                      v32 = System.Int32$$ToString((int32_t)&v43, nullptr);
                      sub_BBE6BC(v29, 6, v32);
                      sub_BBE6BC(v29, 7, StringLiteral_441);
                      v33 = System.Int32$$ToString((int32_t)&v42 + 4, nullptr);
                      sub_BBE6BC(v29, 8, v33);
                      sub_BBE6BC(v29, 9, StringLiteral_606);
                      v34 = System.Int32$$ToString((int32_t)&v42, nullptr);
                      sub_BBE6BC(v29, 10, v34);
                      sub_BBE6BC(v29, 11, StringLiteral_420);
                      v35 = System.String$$Concat_26014064(v29, nullptr);
                      Cordon.Domain.GameWorld$$FactionHistory(v4, v28, v35, v36);
                      factionWarehouses = (__int64)Cordon.Domain.GameWorld$$LiveStructure(v4, p->fields.faction, v37);
                      if ( factionWarehouses != 0 )
                      {
                        v38 = *(_QWORD *)(factionWarehouses + 32);
                        if ( v38 != 0 )
                        {
                          v41 = *(_QWORD *)(v38 + 24);
                          v39 = System.Int32$$ToString((int32_t)&v41, nullptr);
                          v40 = System.String$$Concat_26013608(
                                  (System_String_o *)StringLiteral_15643,
                                  v39,
                                  (System_String_o *)StringLiteral_494,
                                  nullptr);
                          return Cordon.Domain.Result$$Good(v40, nullptr);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(factionWarehouses);
}

