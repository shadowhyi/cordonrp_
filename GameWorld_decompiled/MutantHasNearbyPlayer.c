// Function: MutantHasNearbyPlayer
// Signature: private bool MutantHasNearbyPlayer(Npc n, NpcDef d, List<Player> active) { }
// Resolved:  0x010351A8 (via va)
// Source:    RVA 0x10351A8, Offset 0x10311A8, VA 0x10351A8

bool Cordon.Domain.GameWorld$$MutantHasNearbyPlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        System_Collections_Generic_List_Player__o *active,
        const MethodInfo *method)
{
  long double v9; // q0
  float v10; // s8
  __int64 v11; // x0
  float v12; // s0
  float v13; // s8
  _BOOL8 v14; // x0
  bool v15; // w20
  float32x2_t v16; // d0
  System_Collections_Generic_List_Enumerator_T__o v18; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_20773D4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20773D4 = 1;
  }
  memset(&v18, 0, sizeof(v18));
  *(float *)&v9 = Cordon.Domain.GameWorld$$MutantSight(this, d, (const MethodInfo *)d);
  v10 = *(float *)&v9;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v12 = System.Math$$Max_27420736(100.0, (float)(v10 * 1.8f) + 35.0, nullptr);
  if ( active == nullptr )
    sub_CB6D80(v11);
  v13 = v12 * v12;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v18,
    (System_Collections_Generic_List_object__o *)active,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  do
  {
    v14 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v18,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    v15 = v14;
    if ( !v14 )
      break;
    if ( v18.fields._current == nullptr )
      sub_CB6D80(v14);
    if ( n == nullptr )
      sub_CB6D80(v14);
    v16.n64_u64[0] = vsub_f32(
                       *(float32x2_t *)((char *)&v18.fields._current->klass + (unsigned __int64)&qword_98),
                       (float32x2_t)n->fields.position).n64_u64[0];
  }
  while ( vaddv_f32(vmul_f32(v16, v16)) > v13 );
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v18,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return v15;
}

