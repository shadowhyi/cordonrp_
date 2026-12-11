// Function: LearnCodex
// Signature: private void LearnCodex(Player p, string id) { }
// Resolved:  0x00FB55D4 (via va)
// Source:    RVA 0xFB55D4, Offset 0xFB15D4, VA 0xFB55D4

void Cordon.Domain.GameWorld$$LearnCodex(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  System_Collections_Generic_List_string__o *codexKnown; // x0
  System_Collections_Generic_List_object__o *v9; // x8
  System_Object_array *items; // x9
  _QWORD *v11; // x10
  __int64 size; // x11
  Il2CppClass **v13; // x0

  if ( (byte_2076FC2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&StringLiteral_9923);
    byte_2076FC2 = 1;
  }
  if ( System.String$$op_Inequality(id, (System_String_o *)StringLiteral_9923, nullptr) )
  {
    codexKnown = (System_Collections_Generic_List_string__o *)Cordon.Domain.GameWorld$$CodexId(this, id, v7);
    if ( ((unsigned __int8)codexKnown & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_14;
      codexKnown = p->fields.codexKnown;
      if ( codexKnown == nullptr )
        goto LABEL_14;
      codexKnown = (System_Collections_Generic_List_string__o *)System.Collections.Generic.List<object>$$Contains(
                                                                  (System_Collections_Generic_List_object__o *)codexKnown,
                                                                  (Il2CppObject *)id,
                                                                  (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
      if ( ((unsigned __int8)codexKnown & 1) != 0 )
        return;
      v9 = (System_Collections_Generic_List_object__o *)p->fields.codexKnown;
      if ( v9 == nullptr
        || (items = v9->fields._items,
            v11 = Method$System.Collections.Generic.List<string>.Add(),
            ++v9->fields._version,
            items == nullptr) )
      {
LABEL_14:
        sub_CB6D80(codexKnown);
      }
      size = v9->fields._size;
      if ( (unsigned int)size >= LODWORD(items->max_length) )
      {
        System.Collections.Generic.List<object>$$AddWithResize(
          v9,
          (Il2CppObject *)id,
          *(const MethodInfo_1574508 **)(*(_QWORD *)(v11[4] + 192LL) + 112LL));
      }
      else
      {
        v13 = &items->obj.klass + size;
        v9->fields._size = size + 1;
        v13[4] = (Il2CppClass *)id;
        sub_CB6AC8(v13 + 4, id);
      }
    }
  }
}

