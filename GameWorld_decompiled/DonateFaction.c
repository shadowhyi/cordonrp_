// Function: DonateFaction
// Signature: private Result DonateFaction(Player p, int amount) { }
// Resolved:  0x00FFF85C (via va)
// Source:    RVA 0xFFF85C, Offset 0xFFB85C, VA 0xFFF85C

// local variable allocation has failed, the output may be wrong!
Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$DonateFaction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t amount,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  const MethodInfo *v7; // x2
  System_Collections_Generic_Dictionary_string__int__o *treasuries; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int32_t v10; // w22
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v13; // x22
  Il2CppObject *faction; // x23
  int32_t v15; // w0
  System_String_o *name; // x20
  System_String_o *v17; // x21
  System_String_o **p_name; // t2
  System_String_o *v19; // x0
  System_String_o *v20; // x0
  const MethodInfo *v21; // x3
  int32_t v22; // [xsp+Ch] [xbp-34h] BYREF

  v6 = this;
  v22 = amount;
  if ( (byte_2077253 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&StringLiteral_653);
    sub_CB6B1C(&StringLiteral_11236);
    sub_CB6B1C(&StringLiteral_11237);
    sub_CB6B1C(&StringLiteral_418);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10173);
    byte_2077253 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$Structured(this, p, *(const MethodInfo **)&amount) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_10173,
             (System_String_o *)StringLiteral_11236,
             nullptr);
  treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$FactionService(
                                                                         v6,
                                                                         p,
                                                                         v7);
  if ( ((unsigned __int8)treasuries & 1) == 0 || amount < 1 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_10173,
             (System_String_o *)StringLiteral_11236,
             nullptr);
  if ( p != nullptr )
  {
    treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                                                                           p->fields.faction,
                                                                           nullptr);
    if ( (int)treasuries < amount || p->fields.money < amount )
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_10173,
               (System_String_o *)StringLiteral_11236,
               nullptr);
    State = v6->fields.State;
    if ( State != nullptr )
    {
      treasuries = State->fields.treasuries;
      if ( treasuries != nullptr )
      {
        v10 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                (Il2CppObject *)p->fields.faction,
                (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
        treasuries = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.FactionDevelopment$$TreasuryLimit(
                                                                               p->fields.faction,
                                                                               nullptr);
        if ( v10 > (int)treasuries - amount )
          return Cordon.Domain.Result$$Fail(
                   (System_String_o *)StringLiteral_10173,
                   (System_String_o *)StringLiteral_11236,
                   nullptr);
        v12 = v6->fields.State;
        p->fields.money -= amount;
        if ( v12 != nullptr )
        {
          v13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v12->fields.treasuries;
          if ( v13 != nullptr )
          {
            faction = (Il2CppObject *)p->fields.faction;
            v15 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)v12->fields.treasuries,
                    faction,
                    (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
            System.Collections.Generic.Dictionary<object, int>$$set_Item(
              v13,
              faction,
              v15 + amount,
              (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
            p_name = &p->fields.name;
            name = p->fields.name;
            v17 = p_name[1];
            v19 = System.Int32$$ToString((int32_t)&v22, nullptr);
            v20 = System.String$$Concat_26013800(
                    name,
                    (System_String_o *)StringLiteral_418,
                    v19,
                    (System_String_o *)StringLiteral_653,
                    nullptr);
            Cordon.Domain.GameWorld$$FactionHistory(v6, v17, v20, v21);
            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11237, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D80(treasuries);
}

