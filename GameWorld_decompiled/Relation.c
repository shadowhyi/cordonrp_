// Function: Relation
// Signature: public string Relation(string a, string b) { }
// Resolved:  0x00FAEB20 (via va)
// Source:    RVA 0xFAEB20, Offset 0xFAAB20, VA 0xFAEB20

System_String_o *Cordon.Domain.GameWorld$$Relation(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *a,
        System_String_o *b,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass151_0_o *v7; // x20
  __int64 v8; // x0
  System_String_o **p_a; // x21
  System_String_o **p_b; // x23
  __int64 *v11; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *relations; // x19
  System_Predicate_T__o *v15; // x21
  Il2CppObject *v16; // x0
  System_String_o *klass; // x8

  if ( (byte_2076FD8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<RelationDef>.Find());
    sub_CB6B1C(&System.Predicate<RelationDef>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass151_0.<Relation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass151_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_8941);
    sub_CB6B1C(&StringLiteral_10654);
    sub_CB6B1C(&StringLiteral_6680);
    byte_2076FD8 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass151_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass151_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass151_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.a = a;
    p_a = &v7->fields.a;
    sub_CB6AC8(&v7->fields, a);
    v7->fields.b = b;
    p_b = &v7->fields.b;
    sub_CB6AC8(&v7->fields.b, b);
    if ( System.String$$op_Equality(v7->fields.a, v7->fields.b, nullptr) )
    {
      v11 = &StringLiteral_6680;
      return (System_String_o *)*v11;
    }
    if ( System.String$$op_Equality(*p_a, (System_String_o *)StringLiteral_8901, nullptr)
      || System.String$$op_Equality(*p_b, (System_String_o *)StringLiteral_8901, nullptr)
      || System.String$$op_Equality(*p_a, (System_String_o *)StringLiteral_8995, nullptr)
      && System.String$$op_Equality(*p_b, (System_String_o *)StringLiteral_10654, nullptr)
      || ((v8 = System.String$$op_Equality(*p_b, (System_String_o *)StringLiteral_8995, nullptr)) & 1) != 0
      && ((v8 = System.String$$op_Equality(*p_a, (System_String_o *)StringLiteral_10654, nullptr)) & 1) != 0 )
    {
      v11 = &StringLiteral_10412;
      return (System_String_o *)*v11;
    }
    State = this->fields.State;
    if ( State != nullptr )
    {
      relations = (System_Collections_Generic_List_object__o *)State->fields.relations;
      v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<RelationDef>_TypeInfo);
      v8 = System.Predicate<object>$$.ctor(
             v15,
             v7,
             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass151_0.<Relation>b__0()`,
             0);
      if ( relations != nullptr )
      {
        v16 = System.Collections.Generic.List<object>$$Find(
                relations,
                v15,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<RelationDef>.Find());
        if ( v16 != nullptr )
          klass = (System_String_o *)v16[2].klass;
        else
          klass = nullptr;
        if ( klass != nullptr )
          return klass;
        else
          return (System_String_o *)StringLiteral_8941;
      }
    }
  }
  sub_CB6D80(v8);
}

