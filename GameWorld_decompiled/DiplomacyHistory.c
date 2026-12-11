// Function: DiplomacyHistory
// Signature: private void DiplomacyHistory(Treaty t, string message) { }
// Resolved:  0x010A3E40 (via va)
// Source:    RVA 0x10A3E40, Offset 0x109FE40, VA 0x10A3E40

void Cordon.Domain.GameWorld$$DiplomacyHistory(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Treaty_o *t,
        System_String_o *message,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v9; // x22
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *entries; // x1
  __int64 v11; // x1
  Cordon_Domain_Catalog_o *v12; // x8
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *v13; // x1
  __int64 v14; // x1
  System_String_o *v15; // x21
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3

  if ( (byte_2077324 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_618);
    byte_2077324 = 1;
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_17;
  if ( t == nullptr )
    goto LABEL_17;
  v9 = Factions;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
  if ( Factions == nullptr )
    goto LABEL_17;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                          Factions,
                                                                          (Il2CppObject *)t->fields.a,
                                                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( Factions == nullptr || v9 == nullptr )
    goto LABEL_17;
  if ( LODWORD(v9->fields._entries) == 0
    || (entries = Factions->fields._entries,
        *(_QWORD *)&v9->fields._count = entries,
        sub_CB6AC8(&v9->fields._count, entries),
        ((__int64)v9->fields._entries & 0xFFFFFFFE) == 0) )
  {
LABEL_18:
    sub_CB6D88(Factions);
  }
  v11 = StringLiteral_618;
  *(_QWORD *)&v9->fields._freeCount = StringLiteral_618;
  sub_CB6AC8(&v9->fields._freeCount, v11);
  v12 = this->fields.Catalog;
  if ( v12 == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)v12->fields.Factions) == nullptr
    || (Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                Factions,
                                                                                (Il2CppObject *)t->fields.b,
                                                                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == nullptr )
  {
LABEL_17:
    sub_CB6D80(Factions);
  }
  if ( LODWORD(v9->fields._entries) <= 2 )
    goto LABEL_18;
  v13 = Factions->fields._entries;
  v9->fields._comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)v13;
  sub_CB6AC8(&v9->fields._comparer, v13);
  if ( ((__int64)v9->fields._entries & 0xFFFFFFFC) == 0 )
    goto LABEL_18;
  v14 = StringLiteral_1572;
  v9->fields._keys = (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)StringLiteral_1572;
  sub_CB6AC8(&v9->fields._keys, v14);
  if ( LODWORD(v9->fields._entries) <= 4 )
    goto LABEL_18;
  v9->fields._values = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)message;
  sub_CB6AC8(&v9->fields._values, message);
  v15 = System.String$$Concat_26014064((System_String_array *)v9, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, t->fields.a, v15, v16);
  Cordon.Domain.GameWorld$$FactionHistory(this, t->fields.b, v15, v17);
}

