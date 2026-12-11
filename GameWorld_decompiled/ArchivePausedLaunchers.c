// Function: ArchivePausedLaunchers
// Signature: private void ArchivePausedLaunchers() { }
// Resolved:  0x00FBD2C0 (via va)
// Source:    RVA 0xFBD2C0, Offset 0xFB92C0, VA 0xFBD2C0

void Cordon.Domain.GameWorld$$ArchivePausedLaunchers(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o **p_pausedItems; // x20
  System_Collections_Generic_List_object__o *v5; // x21
  Cordon_Domain_GameWorld___c__DisplayClass134_0_o *v6; // x21
  __int64 v7; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass134_0_Fields *p_fields; // x20
  __int64 v10; // x0
  const MethodInfo *v11; // x4
  __int64 v12; // x0
  const MethodInfo *v13; // x4
  __int64 v14; // x0
  _BOOL8 v15; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x22
  System_Func_TSource__bool__o *v18; // x23
  Cordon_Domain_Player_o *player; // x0
  __int64 v20; // x1
  __int64 v21; // x0
  Cordon_Domain_Player_o *v22; // x8
  __int64 v23; // x1
  __int64 v24; // x0
  Cordon_Domain_WorldState_o *v25; // x8
  _BOOL8 v26; // x0
  const MethodInfo *v27; // x4
  Cordon_Domain_WorldState_o *v28; // x8
  const MethodInfo *v29; // x4
  System_Collections_Generic_List_Enumerator_T__o v30; // [xsp+28h] [xbp-E8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v31; // [xsp+40h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v32; // [xsp+70h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v33; // [xsp+90h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_2076FCF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.GetEnumerator());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, Bag>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, Bag>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PausedItem>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<PausedItem>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass134_0.<ArchivePausedLaunchers>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass134_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7337);
    sub_CB6B1C(&StringLiteral_6901);
    sub_CB6B1C(&StringLiteral_7877);
    sub_CB6B1C(&StringLiteral_9840);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FCF = 1;
  }
  State = v2->fields.State;
  memset(&v33, 0, sizeof(v33));
  memset(&v32, 0, sizeof(v32));
  memset(&v31, 0, sizeof(v31));
  if ( State == nullptr )
    goto LABEL_43;
  p_pausedItems = (System_Collections_Generic_List_object__o **)&State->fields.pausedItems;
  if ( State->fields.pausedItems == nullptr )
  {
    v5 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<PausedItem>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v5,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<PausedItem>..ctor());
    *p_pausedItems = v5;
    sub_CB6AC8(p_pausedItems, v5);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_43;
  }
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
    goto LABEL_43;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v30,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v33 = v30;
  v30.fields._list = nullptr;
  *(_QWORD *)&v30.fields._index = &v33;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v33,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    v6 = (Cordon_Domain_GameWorld___c__DisplayClass134_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass134_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass134_0$$.ctor`(v6, nullptr);
    if ( v6 == nullptr )
      sub_CB6D80(v7);
    current = v33.fields._current;
    v6->fields.player = (Cordon_Domain_Player_o *)v33.fields._current;
    p_fields = &v6->fields;
    sub_CB6AC8(&v6->fields, current);
    if ( v6->fields.player == nullptr )
      sub_CB6D80(v10);
    `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Archive|134_1`(
      v2,
      v6->fields.player->fields.bag,
      v6->fields.player->fields.id,
      (System_String_o *)StringLiteral_6901,
      v11);
    if ( p_fields->player == nullptr )
      sub_CB6D80(v12);
    `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Archive|134_1`(
      v2,
      p_fields->player->fields.stash,
      p_fields->player->fields.id,
      (System_String_o *)StringLiteral_9840,
      v13);
    if ( p_fields->player == nullptr )
      sub_CB6D80(v14);
    v15 = System.String$$op_Inequality(p_fields->player->fields.weapon, (System_String_o *)StringLiteral_1, nullptr);
    if ( v15 )
    {
      if ( p_fields->player == nullptr )
        sub_CB6D80(v15);
      bag = p_fields->player->fields.bag;
      if ( bag == nullptr )
        sub_CB6D80(v15);
      items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
      v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v18,
        v6,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass134_0.<ArchivePausedLaunchers>b__2()`,
        0);
      if ( !System.Linq.Enumerable$$Any<object>_19928772(
              items,
              v18,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>()) )
      {
        player = p_fields->player;
        if ( p_fields->player == nullptr )
          sub_CB6D80(0);
        v20 = StringLiteral_1;
        player->fields.weapon = (System_String_o *)StringLiteral_1;
        sub_CB6AC8(&player->fields.weapon, v20);
        v22 = p_fields->player;
        if ( p_fields->player == nullptr )
          sub_CB6D80(v21);
        v23 = StringLiteral_1;
        v22->fields.weaponHolstered = true;
        v22->fields.reloadWeapon = (System_String_o *)v23;
        sub_CB6AC8(&v22->fields.reloadWeapon, v23);
        if ( p_fields->player == nullptr )
          sub_CB6D80(v24);
        *(_OWORD *)&p_fields->player->fields.reloadUntil = xmmword_504D60;
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v33,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  v25 = v2->fields.State;
  if ( v25 == nullptr )
    goto LABEL_43;
  this = (Cordon_Domain_GameWorld_o *)v25->fields.containers;
  if ( this == nullptr )
    goto LABEL_43;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v30,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
  v32 = v30;
  v30.fields._list = nullptr;
  *(_QWORD *)&v30.fields._index = &v32;
  while ( 1 )
  {
    v26 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v32,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    if ( !v26 )
      break;
    if ( v32.fields._current == nullptr )
      sub_CB6D80(v26);
    `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Archive|134_1`(
      v2,
      (Cordon_Domain_Bag_o *)v32.fields._current[3].klass,
      (System_String_o *)v32.fields._current[1].klass,
      (System_String_o *)StringLiteral_7337,
      v27);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v32,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
  v28 = v2->fields.State;
  if ( v28 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v28->fields.factionWarehouses) == nullptr )
LABEL_43:
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v31,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, Bag>.GetEnumerator());
  v30.fields._list = nullptr;
  *(_QWORD *)&v30.fields._index = &v31;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v31,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.MoveNext()) )
    `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Archive|134_1`(
      v2,
      (Cordon_Domain_Bag_o *)v31.fields._current.fields.value,
      (System_String_o *)v31.fields._current.fields.key,
      (System_String_o *)StringLiteral_7877,
      v29);
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v31,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.Dispose());
}

