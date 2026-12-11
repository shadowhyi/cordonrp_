// Function: ReadFlash
// Signature: private Result ReadFlash(Player p, string instance) { }
// Resolved:  0x00FB6A1C (via va)
// Source:    RVA 0xFB6A1C, Offset 0xFB2A1C, VA 0xFB6A1C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ReadFlash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass73_0_o *v7; // x22
  Il2CppObject *IsFlash; // x0
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x21
  System_Predicate_T__o *v11; // x23
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x3
  long double v14; // q0
  Cordon_Domain_Stack_o *v15; // x21
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  const MethodInfo *v18; // x3
  System_String_array *flashEntries; // x22
  il2cpp_array_size_t max_length; // x8
  System_Collections_Generic_List_string__o *codexKnown; // x9
  int32_t size; // w21
  unsigned __int64 v23; // x23
  System_String_o *v24; // x0
  System_String_o *v25; // x0
  int v26; // [xsp+Ch] [xbp-34h] BYREF

  if ( (byte_2076FC9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass73_0.<ReadFlash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass73_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12700);
    sub_CB6B1C(&StringLiteral_13155);
    sub_CB6B1C(&StringLiteral_7924);
    byte_2076FC9 = 1;
  }
  v26 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass73_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass73_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass73_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.instance = instance, sub_CB6AC8(&v7->fields, instance), p == nullptr)
    || (bag = p->fields.bag) == nullptr
    || (items = (System_Collections_Generic_List_object__o *)bag->fields.items,
        v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo),
        IsFlash = (Il2CppObject *)System.Predicate<object>$$.ctor(
                                    v11,
                                    v7,
                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass73_0.<ReadFlash>b__0()`,
                                    0),
        items == nullptr) )
  {
LABEL_27:
    sub_CB6D80(IsFlash);
  }
  IsFlash = System.Collections.Generic.List<object>$$Find(
              items,
              v11,
              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  v15 = (Cordon_Domain_Stack_o *)IsFlash;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) != 0 )
  {
    if ( IsFlash == nullptr )
      goto LABEL_15;
  }
  else
  {
    *(__n128 *)&v14 = j_il2cpp_runtime_class_init(v14);
    if ( v15 == nullptr )
      goto LABEL_15;
  }
  scienceEntries = v15->fields.scienceEntries;
  if ( scienceEntries == nullptr )
    goto LABEL_27;
  if ( scienceEntries->max_length != 0 || v15->fields.sciencePassport != nullptr )
    return Cordon.Domain.GameWorld$$ScienceRead(this, p, v15, v13);
LABEL_15:
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  IsFlash = (Il2CppObject *)Cordon.Domain.GameWorld$$IsFlash(v15, v12);
  if ( ((unsigned __int8)IsFlash & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7924,
             (System_String_o *)StringLiteral_12700,
             nullptr);
  if ( v15 == nullptr )
    goto LABEL_27;
  flashEntries = v15->fields.flashEntries;
  if ( flashEntries == nullptr )
    goto LABEL_27;
  max_length = flashEntries->max_length;
  if ( max_length == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7924,
             (System_String_o *)StringLiteral_12700,
             nullptr);
  codexKnown = p->fields.codexKnown;
  if ( codexKnown == nullptr )
    goto LABEL_27;
  size = codexKnown->fields._size;
  if ( (int)max_length < 1 )
  {
    v26 = 0;
  }
  else
  {
    v23 = 0;
    do
    {
      if ( v23 >= (unsigned int)max_length )
      {
        v26 = v23;
        sub_CB6D88(IsFlash);
      }
      Cordon.Domain.GameWorld$$LearnCodex(this, p, flashEntries->m_Items[v23], v18);
      LODWORD(max_length) = flashEntries->max_length;
      ++v23;
    }
    while ( (__int64)v23 < (int)max_length );
    codexKnown = p->fields.codexKnown;
    v26 = v23;
    if ( codexKnown == nullptr )
      goto LABEL_27;
  }
  v26 = codexKnown->fields._size - size;
  v24 = System.Int32$$ToString((int32_t)&v26, nullptr);
  v25 = System.String$$Concat((System_String_o *)StringLiteral_13155, v24, nullptr);
  return Cordon.Domain.Result$$Good(v25, nullptr);
}

