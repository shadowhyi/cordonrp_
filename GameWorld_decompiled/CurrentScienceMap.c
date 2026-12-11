// Function: CurrentScienceMap
// Signature: private bool CurrentScienceMap(Stack s, long now) { }
// Resolved:  0x01068EFC (via va)
// Source:    RVA 0x1068EFC, Offset 0x1064EFC, VA 0x1068EFC

bool Cordon.Domain.GameWorld$$CurrentScienceMap(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass710_0_o *v7; // x20
  _BOOL8 IsNullOrEmpty; // x0
  System_String_array *flashEntries; // x8
  System_Collections_Generic_IEnumerable_TSource__o *scienceEntries; // x19
  System_Func_TSource__bool__o *v12; // x21

  if ( (byte_207711F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<ScienceRecord>());
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass710_0.<CurrentScienceMap>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass710_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7591);
    byte_207711F = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass710_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass710_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass710_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.__4__this = this;
    v7->fields.now = now;
    sub_CB6AC8(&v7->fields.__4__this, this);
    if ( s == nullptr )
      return false;
    if ( !System.String$$op_Equality(s->fields.itemId, (System_String_o *)StringLiteral_7591, nullptr) )
      return false;
    if ( s->fields.count != 1 )
      return false;
    IsNullOrEmpty = System.String$$IsNullOrEmpty(s->fields.contractId, nullptr);
    if ( !IsNullOrEmpty )
      return false;
    flashEntries = s->fields.flashEntries;
    if ( flashEntries != nullptr )
    {
      if ( flashEntries->max_length != 0 || s->fields.sciencePassport != nullptr )
        return false;
      scienceEntries = (System_Collections_Generic_IEnumerable_TSource__o *)s->fields.scienceEntries;
      if ( scienceEntries != nullptr )
      {
        if ( scienceEntries[1].klass == nullptr )
          return false;
        v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v12,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass710_0.<CurrentScienceMap>b__0()`,
          0);
        return System.Linq.Enumerable$$All<object>(
                 scienceEntries,
                 v12,
                 (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<ScienceRecord>());
      }
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

