// Function: GrowthCash
// Signature: private void GrowthCash(Player p, GrowthDay row) { }
// Resolved:  0x0103CFB0 (via va)
// Source:    RVA 0x103CFB0, Offset 0x1038FB0, VA 0x103CFB0

void Cordon.Domain.GameWorld$$GrowthCash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GrowthDay_o *row,
        const MethodInfo *method)
{
  Cordon_Domain_PersonalEconomyLedger_o *personalEconomy; // x8
  char v7; // w22
  int64_t v8; // x23
  _BOOL8 v9; // x0
  unsigned __int64 i; // x9
  _QWORD *monitor; // x10
  Il2CppClass *klass; // x11
  __int64 v13; // x10
  __int64 v14; // x11
  int64_t v15; // x10
  bool v16; // cc
  char v17; // w12
  System_Collections_Generic_List_Enumerator_T__o v18; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v19; // [xsp+20h] [xbp-70h] BYREF

  if ( (byte_2077012 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalEconomyWindow>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalEconomyWindow>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<PersonalEconomyWindow>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalEconomyWindow>.GetEnumerator());
    byte_2077012 = 1;
  }
  memset(&v19, 0, sizeof(v19));
  if ( p == nullptr )
    goto LABEL_35;
  personalEconomy = p->fields.personalEconomy;
  if ( personalEconomy == nullptr )
    goto LABEL_35;
  this = (Cordon_Domain_GameWorld_o *)personalEconomy->fields.windows;
  if ( this == nullptr )
    goto LABEL_35;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v18,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<PersonalEconomyWindow>.GetEnumerator());
  v7 = 0;
  v8 = 0;
  v19 = v18;
  v18.fields._list = nullptr;
  *(_QWORD *)&v18.fields._index = &v19;
  while ( 1 )
  {
    v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v19,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<PersonalEconomyWindow>.MoveNext());
    if ( !v9 )
      break;
    if ( v19.fields._current == nullptr )
      sub_CB6D80(v9);
    if ( row == nullptr )
      sub_CB6D80(v9);
    if ( 900 * (__int64)v19.fields._current[1].klass / 86400 == row->fields.day )
    {
      for ( i = 0; i != 8; ++i )
      {
        if ( (unsigned int)i > 7 || ((1 << i) & 0x98) == 0 )
        {
          monitor = v19.fields._current[1].monitor;
          if ( monitor == nullptr )
            sub_CB6D80(v9);
          if ( i >= *((unsigned int *)monitor + 6) )
            sub_CB6D88(v9);
          klass = v19.fields._current[2].klass;
          if ( klass == nullptr )
            sub_CB6D80(v9);
          if ( i >= LODWORD(klass->_1.namespaze) )
            sub_CB6D88(v9);
          v13 = monitor[i + 4];
          v14 = *((_QWORD *)&klass->_1.byval_arg.data + i);
          v16 = v13 <= 0;
          v15 = v13 + v8;
          v16 = v16 && v14 <= 0;
          v8 = v15 - v14;
          v17 = !v16;
          v7 |= v17;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v19,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<PersonalEconomyWindow>.Dispose());
  if ( row == nullptr )
LABEL_35:
    sub_CB6D80(this);
  row->fields.cashFlow = v8;
  row->fields.cashEvidence = v7 & 1;
}

