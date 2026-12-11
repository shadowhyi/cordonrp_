// Function: Respond
// Signature: private Result Respond(Player p, string treatyId, bool accept) { }
// Resolved:  0x010073A4 (via va)
// Source:    RVA 0x10073A4, Offset 0x10033A4, VA 0x10073A4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Respond(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *treatyId,
        bool accept,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1402_0_o *v9; // x23
  __int64 Factions; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *treaties; // x20
  System_Predicate_T__o *v13; // x24
  Il2CppObject *v14; // x0
  Cordon_Domain_Treaty_o *v15; // x20
  Il2CppObject *v16; // x23
  const MethodInfo *v17; // x2
  Cordon_Domain_WorldState_o *v18; // x8
  __int64 *v19; // x8
  __int64 *v20; // x9
  System_String_o **p_kind; // x22
  const MethodInfo *v23; // x3
  System_String_o *v24; // x0
  System_Func_long__o *merchantClock; // x8
  __int64 v26; // x1
  bool v27; // w0
  const MethodInfo *v28; // x4
  System_String_o *a; // x1
  System_String_o *b; // x2
  System_Func_long__o *v31; // x8
  __int64 v32; // x1
  const MethodInfo *v33; // x3
  __int64 *v34; // x21
  System_String_array *v35; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v37; // x8
  bool v38; // zf
  System_String_o **v39; // x8
  System_String_o *v40; // x0
  const MethodInfo *v41; // x2

  if ( (byte_2077327 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Treaty>.Find());
    sub_CB6B1C(&System.Predicate<Treaty>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1402_0.<Respond>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1402_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_15798);
    sub_CB6B1C(&StringLiteral_14218);
    sub_CB6B1C(&StringLiteral_13569);
    sub_CB6B1C(&StringLiteral_11736);
    sub_CB6B1C(&StringLiteral_9367);
    sub_CB6B1C(&StringLiteral_10183);
    sub_CB6B1C(&StringLiteral_14224);
    sub_CB6B1C(&StringLiteral_6579);
    sub_CB6B1C(&StringLiteral_9368);
    sub_CB6B1C(&StringLiteral_13883);
    sub_CB6B1C(&StringLiteral_10176);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_8941);
    sub_CB6B1C(&StringLiteral_14225);
    sub_CB6B1C(&StringLiteral_1002);
    sub_CB6B1C(&StringLiteral_120);
    sub_CB6B1C(&StringLiteral_9140);
    byte_2077327 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1402_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1402_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1402_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_39;
  v9->fields.treatyId = treatyId;
  sub_CB6AC8(&v9->fields, treatyId);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_39;
  treaties = (System_Collections_Generic_List_object__o *)State->fields.treaties;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Treaty>_TypeInfo);
  Factions = System.Predicate<object>$$.ctor(
               v13,
               v9,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1402_0.<Respond>b__0()`,
               0);
  if ( treaties == nullptr )
    goto LABEL_39;
  v14 = System.Collections.Generic.List<object>$$Find(
          treaties,
          v13,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Treaty>.Find());
  if ( v14 == nullptr )
    goto LABEL_14;
  v15 = (Cordon_Domain_Treaty_o *)v14;
  v16 = v14 + 3;
  Factions = System.String$$op_Inequality(
               (System_String_o *)v14[3].klass,
               (System_String_o *)StringLiteral_9140,
               nullptr);
  if ( (Factions & 1) != 0 )
    goto LABEL_14;
  v18 = this->fields.State;
  if ( v18 == nullptr )
    goto LABEL_39;
  if ( v15->fields.expiresAt <= v18->fields.time )
  {
LABEL_14:
    v19 = &StringLiteral_10176;
    v20 = &StringLiteral_14225;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v19, (System_String_o *)*v20, nullptr);
  }
  Factions = Cordon.Domain.GameWorld$$FactionManagement(this, p, v17);
  if ( (Factions & 1) == 0 )
  {
LABEL_13:
    v19 = &StringLiteral_6868;
    v20 = &StringLiteral_13569;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v19, (System_String_o *)*v20, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_39;
  if ( System.String$$op_Inequality(p->fields.faction, v15->fields.b, nullptr) )
    goto LABEL_13;
  if ( accept )
  {
    p_kind = &v15->fields.kind;
    if ( System.String$$op_Equality(v15->fields.kind, (System_String_o *)StringLiteral_10183, nullptr) )
    {
      v24 = Cordon.Domain.GameWorld$$Relation(this, v15->fields.a, v15->fields.b, v23);
      Factions = System.String$$op_Inequality(v24, (System_String_o *)StringLiteral_10412, nullptr);
      if ( (Factions & 1) != 0 )
        goto LABEL_25;
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_39;
      if ( ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method) <= 0 )
      {
LABEL_25:
        v19 = &StringLiteral_9368;
        v20 = &StringLiteral_13883;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v19, (System_String_o *)*v20, nullptr);
      }
    }
    v26 = StringLiteral_6579;
    v15->fields.status = (System_String_o *)StringLiteral_6579;
    sub_CB6AC8(v16, v26);
    v27 = System.String$$op_Equality(v15->fields.kind, (System_String_o *)StringLiteral_10183, nullptr);
    a = v15->fields.a;
    b = v15->fields.b;
    if ( v27 )
    {
      Cordon.Domain.GameWorld$$SetRelation(this, a, b, (System_String_o *)StringLiteral_8941, v28);
      v31 = this->fields.merchantClock;
      if ( v31 == nullptr )
        goto LABEL_39;
      v15->fields.ceasefireUntilUtc = ((__int64 (__fastcall *)(intptr_t, intptr_t))v31->fields.invoke_impl)(
                                        v31->fields.method_code,
                                        v31->fields.method)
                                    + 1800;
    }
    else
    {
      Cordon.Domain.GameWorld$$SetRelation(this, a, b, *p_kind, v28);
    }
    Factions = sub_CB6BC4(`string[]_TypeInfo`, 7);
    if ( Factions != 0 )
    {
      v35 = (System_String_array *)Factions;
      Factions = sub_BBE6BC(Factions, 0, StringLiteral_11736);
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Factions = (__int64)Catalog->fields.Factions;
        if ( Factions != 0 )
        {
          Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                (Il2CppObject *)v15->fields.a,
                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
          if ( Factions != 0 )
          {
            sub_BBE6BC(v35, 1, *(_QWORD *)(Factions + 24));
            Factions = sub_BBE6BC(v35, 2, StringLiteral_618);
            v37 = this->fields.Catalog;
            if ( v37 != nullptr )
            {
              Factions = (__int64)v37->fields.Factions;
              if ( Factions != 0 )
              {
                Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                      (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                      (Il2CppObject *)v15->fields.b,
                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                if ( Factions != 0 )
                {
                  sub_BBE6BC(v35, 3, *(_QWORD *)(Factions + 24));
                  sub_BBE6BC(v35, 4, StringLiteral_120);
                  v38 = !System.String$$op_Equality(*p_kind, (System_String_o *)StringLiteral_10183, nullptr);
                  v39 = (System_String_o **)&StringLiteral_15798;
                  if ( v38 )
                    v39 = &v15->fields.kind;
                  sub_BBE6BC(v35, 5, *v39);
                  sub_BBE6BC(v35, 6, StringLiteral_1002);
                  v40 = System.String$$Concat_26014064(v35, nullptr);
                  Cordon.Domain.GameWorld$$Broadcast(this, v40, v41);
                  v34 = &StringLiteral_14224;
                  goto LABEL_38;
                }
              }
            }
          }
        }
      }
    }
LABEL_39:
    sub_CB6D80(Factions);
  }
  v32 = StringLiteral_9367;
  v16->klass = (Il2CppClass *)StringLiteral_9367;
  sub_CB6AC8(v16, v32);
  v34 = &StringLiteral_14218;
LABEL_38:
  Cordon.Domain.GameWorld$$DiplomacyHistory(this, v15, (System_String_o *)*v34, v33);
  return Cordon.Domain.Result$$Good((System_String_o *)*v34, nullptr);
}

