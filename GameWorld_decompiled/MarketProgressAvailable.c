// Function: MarketProgressAvailable
// Signature: private bool MarketProgressAvailable(Player p, QuestDef q, long now) { }
// Resolved:  0x01070EFC (via va)
// Source:    RVA 0x1070EFC, Offset 0x106CEFC, VA 0x1070EFC

bool Cordon.Domain.GameWorld$$MarketProgressAvailable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass763_0_o *v8; // x21
  Il2CppObject *v9; // x0
  Cordon_Domain_QuestDef_o **p_q; // x22
  System_Collections_Generic_List_object__o *quests; // x23
  System_Predicate_T__o *v12; // x24
  Il2CppObject *v13; // x23
  System_Collections_Generic_List_QuestProgress__o *v15; // x19
  System_Func_TSource__bool__o *v16; // x20

  if ( (byte_207714A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass763_0.<MarketProgressAvailable>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass763_0.<MarketProgressAvailable>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass763_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_7316);
    sub_CB6B1C(&StringLiteral_1);
    byte_207714A = 1;
  }
  v8 = (Cordon_Domain_GameWorld___c__DisplayClass763_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass763_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass763_0$$.ctor`(v8, nullptr);
  if ( v8 != nullptr )
  {
    v8->fields.q = q;
    p_q = &v8->fields.q;
    sub_CB6AC8(&v8->fields, q);
    if ( p != nullptr )
    {
      quests = (System_Collections_Generic_List_object__o *)p->fields.quests;
      v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
      v9 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                             v12,
                             v8,
                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass763_0.<MarketProgressAvailable>b__0()`,
                             0);
      if ( quests != nullptr )
      {
        v9 = System.Collections.Generic.List<object>$$Find(
               quests,
               v12,
               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
        if ( v9 != nullptr )
        {
          v13 = v9;
          v9 = (Il2CppObject *)System.String$$op_Equality(
                                 (System_String_o *)v9[1].monitor,
                                 (System_String_o *)StringLiteral_7129,
                                 nullptr);
          if ( ((unsigned __int8)v9 & 1) == 0 )
          {
            if ( !System.String$$op_Equality(
                    (System_String_o *)v13[1].monitor,
                    (System_String_o *)StringLiteral_7316,
                    nullptr) )
              return false;
            v9 = (Il2CppObject *)Cordon.Domain.RegularQuestExpansion$$Repeatable(*p_q, nullptr);
            if ( ((unsigned __int8)v9 & 1) == 0 )
              return false;
          }
          if ( (__int64)v13[2].monitor > now )
            return false;
        }
        if ( *p_q != nullptr )
        {
          if ( System.String$$op_Equality((*p_q)->fields.requires, (System_String_o *)StringLiteral_1, nullptr) )
            return true;
          v15 = p->fields.quests;
          v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v16,
            v8,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass763_0.<MarketProgressAvailable>b__1()`,
            0);
          return System.Linq.Enumerable$$Any<object>_19928772(
                   (System_Collections_Generic_IEnumerable_TSource__o *)v15,
                   v16,
                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>());
        }
      }
    }
  }
  sub_CB6D80(v9);
}

