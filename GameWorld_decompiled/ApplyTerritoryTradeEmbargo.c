// Function: ApplyTerritoryTradeEmbargo
// Signature: private void ApplyTerritoryTradeEmbargo(Player attacker, Player victim) { }
// Resolved:  0x010895D8 (via va)
// Source:    RVA 0x10895D8, Offset 0x10855D8, VA 0x10895D8

void Cordon.Domain.GameWorld$$ApplyTerritoryTradeEmbargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *attacker,
        Cordon_Domain_Player_o *victim,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1058_0_o *v7; // x21
  Cordon_Domain_FactionBase_o *Factions; // x0
  const MethodInfo *v9; // x1
  Cordon_Domain_FactionBase_o *v10; // x22
  __int64 v11; // x1
  __int64 v12; // x1
  unsigned __int64 v13; // x27
  Cordon_Domain_GameWorld___c__DisplayClass1058_1_c **v14; // x28
  const MethodInfo_137D6EC **v15; // x29
  System_String_o **p_founder; // x19
  Cordon_Domain_GameWorld___c__DisplayClass1058_1_o *v17; // x23
  Cordon_Domain_GameWorld___c__DisplayClass1058_0_o **p_CS___8__locals1; // x25
  System_String_o *v19; // x1
  System_String_o **p_f; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v22; // x2
  Cordon_Domain_Point_o *v23; // x8
  const MethodInfo *v24; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1058_0_o *v26; // x25
  Cordon_Domain_FactionBase_o *v27; // x21
  System_String_o **v28; // x22
  const MethodInfo_137D6EC **v29; // x19
  Cordon_Domain_GameWorld___c__DisplayClass1058_1_c **v30; // x29
  Cordon_Domain_Player_o *v31; // x28
  System_Func_TSource__bool__o *v32; // x26
  bool v33; // w0
  System_Collections_Generic_IEnumerable_TSource__o *source; // [xsp+8h] [xbp-68h]

  if ( (byte_2077219 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Territory>());
    sub_CB6B1C(&System.Func<Territory, bool>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1058_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1058_1.<ApplyTerritoryTradeEmbargo>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1058_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077219 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1058_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1058_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1058_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_27;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.victim = victim;
  sub_CB6AC8(&v7->fields.victim, victim);
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v9)
    && attacker != nullptr
    && !this->fields._TesterMode_k__BackingField
    && v7->fields.victim != nullptr )
  {
    Factions = (Cordon_Domain_FactionBase_o *)sub_CB6BC4(`string[]_TypeInfo`, 2);
    if ( Factions == nullptr )
      goto LABEL_27;
    v10 = Factions;
    if ( LODWORD(Factions->fields.faction) == 0
      || (v11 = StringLiteral_10155,
          Factions->fields.founder = (System_String_o *)StringLiteral_10155,
          sub_CB6AC8(&Factions->fields.founder, v11),
          ((__int64)v10->fields.faction & 0xFFFFFFFE) == 0) )
    {
LABEL_28:
      sub_CB6D88(Factions);
    }
    v12 = StringLiteral_9566;
    v10->fields.position = (Cordon_Domain_Point_o)StringLiteral_9566;
    sub_CB6AC8(&v10->fields.position, v12);
    if ( SLODWORD(v10->fields.faction) >= 1 )
    {
      v13 = 0;
      v14 = &`Cordon.Domain.GameWorld.<>c__DisplayClass1058_1_TypeInfo`;
      v15 = (const MethodInfo_137D6EC **)&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey();
      p_founder = &v10->fields.founder;
      while ( 1 )
      {
        v17 = (Cordon_Domain_GameWorld___c__DisplayClass1058_1_o *)sub_CB6D70(*v14);
        `Cordon.Domain.GameWorld.<>c__DisplayClass1058_1$$.ctor`(v17, nullptr);
        if ( v17 == nullptr )
          break;
        v17->fields.CS___8__locals1 = v7;
        p_CS___8__locals1 = &v17->fields.CS___8__locals1;
        sub_CB6AC8(&v17->fields.CS___8__locals1, v7);
        if ( v13 >= LODWORD(v10->fields.faction) )
          goto LABEL_28;
        v19 = p_founder[v13];
        v17->fields.f = v19;
        p_f = &v17->fields.f;
        sub_CB6AC8(&v17->fields, v19);
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          break;
        Factions = (Cordon_Domain_FactionBase_o *)Catalog->fields.Factions;
        if ( Factions == nullptr )
          break;
        if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               (System_Collections_Generic_Dictionary_object__object__o *)Factions,
               (Il2CppObject *)*p_f,
               *v15) )
        {
          Factions = Cordon.Domain.GameWorld$$BaseFor(this, *p_f, v22);
          if ( Factions != nullptr )
          {
            if ( *p_CS___8__locals1 == nullptr )
              break;
            v23 = (Cordon_Domain_Point_o *)(*p_CS___8__locals1)->fields.victim;
            if ( v23 == nullptr )
              break;
            if ( Cordon.Domain.Point$$Distance(v23[19], Factions->fields.position, nullptr) <= 50.0 )
              goto LABEL_24;
          }
          State = this->fields.State;
          if ( State == nullptr )
            break;
          v26 = v7;
          v27 = v10;
          v28 = p_founder;
          v29 = v15;
          v30 = v14;
          source = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.territories;
          v31 = attacker;
          v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Territory, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v32,
            v17,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1058_1.<ApplyTerritoryTradeEmbargo>b__0()`,
            0);
          v33 = System.Linq.Enumerable$$Any<object>_19928772(
                  source,
                  v32,
                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Territory>());
          attacker = v31;
          v14 = v30;
          v15 = v29;
          p_founder = v28;
          v10 = v27;
          v7 = v26;
          if ( v33 )
LABEL_24:
            Cordon.Domain.GameWorld$$ApplyTradeEmbargo(this, attacker, *p_f, v24);
        }
        if ( (__int64)++v13 >= SLODWORD(v10->fields.faction) )
          return;
      }
LABEL_27:
      sub_CB6D80(Factions);
    }
  }
}

