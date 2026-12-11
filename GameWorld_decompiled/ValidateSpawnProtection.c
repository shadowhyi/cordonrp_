// Function: ValidateSpawnProtection
// Signature: private void ValidateSpawnProtection() { }
// Resolved:  0x00FB0F34 (via va)
// Source:    RVA 0xFB0F34, Offset 0xFACF34, VA 0xFB0F34

void Cordon.Domain.GameWorld$$ValidateSpawnProtection(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Il2CppObject *current; // x25
  _QWORD *v5; // x0
  __int64 v6; // x8
  double *v7; // x9
  double v8; // d0
  unsigned __int64 v9; // x10
  Cordon_Domain_WorldState_o *v10; // x10
  __int64 v11; // x0
  System_InvalidOperationException_o *v12; // x19
  System_String_o *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  System_InvalidOperationException_o *v16; // x19
  System_String_o *v17; // x0
  __int64 v18; // x0
  System_Collections_Generic_List_Enumerator_T__o v19; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v20; // [xsp+20h] [xbp-70h] BYREF

  v2 = this;
  if ( (byte_2076FAC & 1) == 0 )
  {
    sub_CB6B1C(&`double[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FAC = 1;
  }
  State = v2->fields.State;
  memset(&v20, 0, sizeof(v20));
  if ( State == nullptr )
    goto LABEL_33;
  if ( State->fields.loginProtectionSeconds > 0x78u
    || State->fields.campProtectionSeconds > 0x78u
    || State->fields.baseRefundPercent >= 0x65u )
  {
    v15 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v16 = (System_InvalidOperationException_o *)sub_CB6D70(v15);
    v17 = (System_String_o *)sub_CB6B30(&StringLiteral_3565);
    System.InvalidOperationException$$.ctor_27416484(v16, v17, nullptr);
    v18 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSpawnProtection());
    sub_CB6C44(v16, v18);
  }
  this = (Cordon_Domain_GameWorld_o *)State->fields.players;
  if ( this == nullptr )
LABEL_33:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v19,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v20 = v19;
  v19.fields._list = nullptr;
  *(_QWORD *)&v19.fields._index = &v20;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v20,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
  {
    current = v20.fields._current;
    v5 = (_QWORD *)sub_CB6BC4(`double[]_TypeInfo`, 3);
    if ( current == nullptr )
      sub_CB6D80(v5);
    if ( v5 == nullptr )
      sub_CB6D80(0);
    v6 = v5[3];
    if ( (_DWORD)v6 == 0 )
      sub_CB6D88(v5);
    v5[4] = current[33].klass;
    if ( (_DWORD)v6 == 1 )
      sub_CB6D88(v5);
    v5[5] = current[33].monitor;
    if ( (unsigned int)v6 <= 2 )
      sub_CB6D88(v5);
    v5[6] = current[34].klass;
    if ( (int)v6 >= 1 )
    {
      v6 = (unsigned int)v6;
      v7 = (double *)(v5 + 4);
      do
      {
        v8 = *v7;
        *(double *)&v9 = fabs(*v7);
        if ( v9 > 0x7FF0000000000000LL || v8 < 0.0 || v9 == 0x7FF0000000000000LL )
          goto LABEL_25;
        v10 = v2->fields.State;
        if ( v10 == nullptr )
          sub_CB6D80(v5);
        if ( v8 > v10->fields.preciseClock + 120.0 + 30.001 )
        {
LABEL_25:
          v11 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v12 = (System_InvalidOperationException_o *)sub_CB6D70(v11);
          v13 = (System_String_o *)sub_CB6B30(&StringLiteral_3619);
          System.InvalidOperationException$$.ctor_27416484(v12, v13, nullptr);
          v14 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSpawnProtection());
          sub_CB6C44(v12, v14);
        }
        --v6;
        ++v7;
      }
      while ( v6 != 0 );
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v20,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
}

