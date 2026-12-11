// Function: Log
// Signature: private static void Log(Player p, string message) { }
// Resolved:  0x00FB0C9C (via va)
// Source:    RVA 0xFB0C9C, Offset 0xFACC9C, VA 0xFB0C9C

void Cordon.Domain.GameWorld$$Log(Cordon_Domain_Player_o *p, System_String_o *message, const MethodInfo *method)
{
  Cordon_Domain_Player_o *v4; // x19
  System_String_o *id; // x8
  _QWORD *v6; // x9
  __int64 name_low; // x10
  System_String_c **v8; // x8

  v4 = p;
  if ( (byte_2076FDB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.RemoveAt());
    p = (Cordon_Domain_Player_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    byte_2076FDB = 1;
  }
  if ( v4 == nullptr )
    goto LABEL_12;
  p = (Cordon_Domain_Player_o *)v4->fields.journal;
  if ( p == nullptr )
    goto LABEL_12;
  id = p->fields.id;
  v6 = Method$System.Collections.Generic.List<string>.Add();
  ++HIDWORD(p->fields.name);
  if ( id == nullptr )
    goto LABEL_12;
  name_low = SLODWORD(p->fields.name);
  if ( (unsigned int)name_low >= LODWORD(id[1].klass) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)p,
      (Il2CppObject *)message,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v6[4] + 192LL) + 112LL));
  }
  else
  {
    v8 = &id->klass + name_low;
    LODWORD(p->fields.name) = name_low + 1;
    v8[4] = (System_String_c *)message;
    sub_CB6AC8(v8 + 4, message);
  }
  p = (Cordon_Domain_Player_o *)v4->fields.journal;
  if ( p == nullptr )
LABEL_12:
    sub_CB6D80(p);
  if ( SLODWORD(p->fields.name) >= 41 )
    System.Collections.Generic.List<object>$$RemoveAt(
      (System_Collections_Generic_List_object__o *)p,
      0,
      (const MethodInfo_157584C *)Method$System.Collections.Generic.List<string>.RemoveAt());
}

