// Function: QuoteDirectWorkshop
// Signature: private Result QuoteDirectWorkshop(Player tech, Command c) { }
// Resolved:  0x010046AC (via va)
// Source:    RVA 0x10046AC, Offset 0x10006AC, VA 0x10046AC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$QuoteDirectWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1151_0_o *v7; // x23
  __int64 Player; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1151_0_Fields *p_fields; // x22
  Cordon_Domain_Player_o **p_tech; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x20
  System_Func_TSource__bool__o *v13; // x24
  Il2CppObject *v14; // x0
  const MethodInfo *v15; // x2
  Il2CppObject *v16; // x23
  Il2CppClass *klass; // x8
  Cordon_Domain_Player_o *v18; // x20
  const MethodInfo *v19; // x3
  Cordon_Domain_WorldState_o *v20; // x8
  __int64 v21; // x24
  int32_t v22; // w26
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Player_o *v24; // x25
  Il2CppObject *v25; // x0
  const MethodInfo *v26; // x4
  int32_t v27; // s0
  int32_t v28; // w9
  Cordon_Domain_Command_o *v29; // x8
  float v30; // s0
  __int64 v31; // x1
  Cordon_Domain_WorldState_o *v32; // x8
  Il2CppClass *v33; // x0
  System_String_array *v34; // x19
  System_String_o *v35; // x0
  const MethodInfo *v36; // x2
  System_String_o *v37; // x19
  long double v38; // q0
  __int64 *v40; // x8
  __int64 *v41; // x9
  const MethodInfo *v42; // [xsp+0h] [xbp-60h]
  int32_t seconds; // [xsp+Ch] [xbp-54h] BYREF
  int32_t parts[2]; // [xsp+18h] [xbp-48h] BYREF

  if ( (byte_2077261 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1151_0.<QuoteDirectWorkshop>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1151_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11928);
    sub_CB6B1C(&StringLiteral_9118);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_12892);
    sub_CB6B1C(&StringLiteral_15233);
    sub_CB6B1C(&StringLiteral_15594);
    sub_CB6B1C(&StringLiteral_11959);
    sub_CB6B1C(&StringLiteral_15592);
    sub_CB6B1C(&StringLiteral_554);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_689);
    byte_2077261 = 1;
  }
  *(_QWORD *)parts = 0;
  seconds = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1151_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1151_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1151_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_32;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  v7->fields.tech = tech;
  p_tech = &v7->fields.tech;
  sub_CB6AC8(&v7->fields.tech, tech);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_32;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.workshopOrders;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1151_0.<QuoteDirectWorkshop>b__0()`,
    0);
  v14 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          workshopOrders,
          v13,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<WorkshopOrder>());
  if ( v14 == nullptr )
  {
    v40 = &StringLiteral_9062;
    v41 = &StringLiteral_11928;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v40, (System_String_o *)*v41, nullptr);
  }
  v16 = v14;
  Player = (__int64)Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v14[1].monitor, v15);
  klass = v16[8].klass;
  if ( klass == nullptr )
    goto LABEL_32;
  v18 = (Cordon_Domain_Player_o *)Player;
  Player = (__int64)System.Linq.Enumerable$$SingleOrDefault<object>(
                      (System_Collections_Generic_IEnumerable_TSource__o *)klass->_1.name,
                      (const MethodInfo_131D2A4 *)Method$System.Linq.Enumerable.SingleOrDefault<Stack>());
  v20 = this->fields.State;
  if ( v20 == nullptr )
    goto LABEL_32;
  if ( *(double *)&v16[6].monitor <= v20->fields.time
    || v18 == nullptr
    || (v21 = Player, !Cordon.Domain.GameWorld$$WorkshopNear(this, *p_tech, v18, v19))
    || ((Player = Cordon.Domain.GameWorld$$WorkshopQuote(
                    this,
                    *p_tech,
                    (Cordon_Domain_Stack_o *)v21,
                    (System_String_o *)v16[3].monitor,
                    &parts[1],
                    parts,
                    &seconds,
                    true,
                    v42))
      & 1) == 0 )
  {
    v40 = &StringLiteral_10472;
    v41 = &StringLiteral_11959;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v40, (System_String_o *)*v41, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_32;
  if ( p_fields->c->fields.count >= 0xF4241u )
  {
    v40 = &StringLiteral_9209;
    v41 = &StringLiteral_15592;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v40, (System_String_o *)*v41, nullptr);
  }
  if ( *p_tech == nullptr )
    goto LABEL_32;
  Player = Cordon.Domain.Inventory$$Count((*p_tech)->fields.bag, (System_String_o *)StringLiteral_9570, nullptr);
  v22 = parts[0];
  if ( (int)Player < parts[0] )
    goto LABEL_31;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || v21 == 0 || (Player = (__int64)Catalog->fields.Items) == 0 )
LABEL_32:
    sub_CB6D80(Player);
  v24 = *p_tech;
  v25 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)Player,
          *(Il2CppObject **)(v21 + 24),
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  Player = Cordon.Domain.GameWorld$$HasWorkshopComponent(
             (Cordon_Domain_GameWorld_o *)v25,
             v24,
             (Cordon_Domain_ItemDef_o *)v25,
             (System_String_o *)v16[3].monitor,
             v26);
  if ( (Player & 1) == 0 )
  {
LABEL_31:
    v40 = &StringLiteral_9118;
    v41 = &StringLiteral_12892;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v40, (System_String_o *)*v41, nullptr);
  }
  v27 = seconds;
  v28 = parts[1];
  v29 = p_fields->c;
  HIDWORD(v16[5].monitor) = v22;
  v30 = (float)v27;
  HIDWORD(v16[5].klass) = v28;
  *((float *)&v16[7].klass + 1) = v30;
  *(float *)&v16[7].monitor = v30;
  if ( v29 == nullptr )
    goto LABEL_32;
  v31 = StringLiteral_9032;
  LODWORD(v16[5].monitor) = v29->fields.count;
  v16[4].klass = (Il2CppClass *)v31;
  sub_CB6AC8(&v16[4], v31);
  v32 = this->fields.State;
  if ( v32 == nullptr )
    goto LABEL_32;
  v33 = `string[]_TypeInfo`;
  *(double *)&v16[6].monitor = v32->fields.time + 120.0;
  Player = sub_CB6BC4(v33, 5);
  if ( Player == 0 )
    goto LABEL_32;
  v34 = (System_String_array *)Player;
  Player = sub_BBE6BC(Player, 0, StringLiteral_15233);
  if ( *p_tech == nullptr )
    goto LABEL_32;
  sub_BBE6BC(v34, 1, (*p_tech)->fields.name);
  sub_BBE6BC(v34, 2, StringLiteral_554);
  v35 = System.Int32$$ToString((int)v16 + 88, nullptr);
  sub_BBE6BC(v34, 3, v35);
  sub_BBE6BC(v34, 4, StringLiteral_689);
  v37 = System.String$$Concat_26014064(v34, nullptr);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v38);
  Cordon.Domain.GameWorld$$Log(v18, v37, v36);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15594, nullptr);
}

