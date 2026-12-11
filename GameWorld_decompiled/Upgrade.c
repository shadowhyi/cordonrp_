// Function: Upgrade
// Signature: private Result Upgrade(Player p, string territoryId) { }
// Resolved:  0x01007BFC (via va)
// Source:    RVA 0x1007BFC, Offset 0x1003BFC, VA 0x1007BFC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Upgrade(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *territoryId,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1403_0_o *v7; // x23
  System_Collections_Generic_Dictionary_object__object__o *treasuries; // x0
  Il2CppObject **p_fields; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *territories; // x21
  System_Predicate_T__o *v12; // x24
  System_Collections_Generic_Dictionary_object__object__o *v13; // x21
  const MethodInfo *v14; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  float x; // s8
  float z; // s9
  float v18; // s0
  Cordon_Domain_Catalog_o *v19; // x8
  float v20; // s8
  __int64 *v21; // x8
  __int64 *v22; // x9
  int v24; // w8
  System_Collections_Generic_IEqualityComparer_TKey__o **p_comparer; // x21
  int comparer; // t1
  Cordon_Domain_WorldState_o *v27; // x9
  int v28; // w22
  Cordon_Domain_WorldState_o *v29; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v30; // x20
  Il2CppObject *faction; // x19
  int32_t v32; // w0
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  if ( (byte_2077328 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Territory>.Find());
    sub_CB6B1C(&System.Predicate<Territory>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1403_0.<Upgrade>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1403_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12963);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_11794);
    sub_CB6B1C(&StringLiteral_15418);
    sub_CB6B1C(&StringLiteral_13220);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_8586);
    sub_CB6B1C(&StringLiteral_15468);
    sub_CB6B1C(&StringLiteral_10173);
    byte_2077328 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1403_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1403_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1403_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_29;
  v7->fields.territoryId = territoryId;
  p_fields = (Il2CppObject **)&v7->fields;
  sub_CB6AC8(&v7->fields, territoryId);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  territories = (System_Collections_Generic_List_object__o *)State->fields.territories;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Territory>_TypeInfo);
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                            v12,
                                                                            v7,
                                                                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1403_0.<Upgrade>b__0()`,
                                                                            0);
  if ( territories == nullptr )
    goto LABEL_29;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                            territories,
                                                                            v12,
                                                                            (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Territory>.Find());
  if ( treasuries == nullptr )
    goto LABEL_18;
  if ( p == nullptr )
    goto LABEL_29;
  v13 = treasuries;
  if ( System.String$$op_Inequality((System_String_o *)treasuries->fields._entries, p->fields.faction, nullptr)
    || ((unsigned __int8)(treasuries = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FactionManagement(
                                                                                                    this,
                                                                                                    p,
                                                                                                    v14))
      & 1) == 0 )
  {
LABEL_18:
    v21 = &StringLiteral_6868;
    v22 = &StringLiteral_15418;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_29;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Territories;
  if ( treasuries == nullptr )
    goto LABEL_29;
  x = p->fields.position.fields.x;
  z = p->fields.position.fields.z;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                            treasuries,
                                                                            *p_fields,
                                                                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
  if ( treasuries == nullptr )
    goto LABEL_29;
  a.fields.x = x;
  a.fields.z = z;
  v18 = Cordon.Domain.Point$$Distance(a, (Cordon_Domain_Point_o)treasuries->fields._comparer, nullptr);
  v19 = this->fields.Catalog;
  if ( v19 == nullptr )
    goto LABEL_29;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)v19->fields.Territories;
  if ( treasuries == nullptr )
    goto LABEL_29;
  v20 = v18;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                            treasuries,
                                                                            *p_fields,
                                                                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
  if ( treasuries == nullptr )
    goto LABEL_29;
  if ( v20 > *(float *)&treasuries->fields._keys )
  {
    v21 = &StringLiteral_9310;
    v22 = &StringLiteral_13220;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  comparer = (int)v13->fields._comparer;
  p_comparer = &v13->fields._comparer;
  v24 = comparer;
  if ( comparer >= 3 )
  {
    v21 = &StringLiteral_8586;
    v22 = &StringLiteral_11794;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v27 = this->fields.State;
  if ( v27 == nullptr )
    goto LABEL_29;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)v27->fields.treasuries;
  if ( treasuries == nullptr )
    goto LABEL_29;
  v28 = 300 * v24;
  treasuries = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                                                            (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                                                                            (Il2CppObject *)p->fields.faction,
                                                                            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  if ( (int)treasuries < v28 )
  {
    v21 = &StringLiteral_10173;
    v22 = &StringLiteral_12963;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v21, (System_String_o *)*v22, nullptr);
  }
  v29 = this->fields.State;
  if ( v29 == nullptr
    || (v30 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v29->fields.treasuries) == nullptr )
  {
LABEL_29:
    sub_CB6D80(treasuries);
  }
  faction = (Il2CppObject *)p->fields.faction;
  v32 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)v29->fields.treasuries,
          faction,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  System.Collections.Generic.Dictionary<object, int>$$set_Item(
    v30,
    faction,
    v32 - v28,
    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
  ++*(_DWORD *)p_comparer;
  v33 = System.Int32$$ToString((int32_t)p_comparer, nullptr);
  v34 = System.String$$Concat((System_String_o *)StringLiteral_15468, v33, nullptr);
  return Cordon.Domain.Result$$Good(v34, nullptr);
}

