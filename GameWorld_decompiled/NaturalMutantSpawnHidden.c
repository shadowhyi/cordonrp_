// Function: NaturalMutantSpawnHidden
// Signature: public bool NaturalMutantSpawnHidden(Point at) { }
// Resolved:  0x0105B2E4 (via va)
// Source:    RVA 0x105B2E4, Offset 0x10572E4, VA 0x105B2E4

bool Cordon.Domain.GameWorld$$NaturalMutantSpawnHidden(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  System_Collections_Generic_List_object__o *players; // x0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v8; // x2
  bool v9; // w21
  Cordon_Domain_Player_o *v10; // x22
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  float v13; // s0
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  int v15; // s0
  float v16; // s9
  System_String_o *id; // x1
  float v18; // s10
  float v19; // s11
  const MethodInfo *v20; // x2
  float v21; // s0
  float v22; // s3
  float v23; // s4
  float v24; // s5
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  unsigned int return_type; // s9
  int v29; // w10
  const MethodInfo *v30; // x3
  const MethodInfo *v31; // x3
  MethodInfo methoda; // [xsp+8h] [xbp-D8h] BYREF
  Cordon_Domain_GameWorld___c__DisplayClass510_0_o v34; // [xsp+60h] [xbp-80h] BYREF
  Cordon_Domain_ShotVector_o v35; // 0:kr00_12.12
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v37; // 0:s0.4,4:s1.4,8:s2.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_2077094 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2077094 = 1;
  }
  memset(&methoda.return_type, 0, 40);
  v34.fields.at.fields.x = x;
  v34.fields.at.fields.z = z;
  v34.fields.__4__this = this;
  sub_CB6AC8(&v34.fields.__4__this, this);
  State = this->fields.State;
  if ( State == nullptr || (players = (System_Collections_Generic_List_object__o *)State->fields.players) == nullptr )
    sub_CB6D80(players);
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
    players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  *(_OWORD *)&methoda.rgctx_data = *(_OWORD *)&methoda.invoker_method;
  *(_QWORD *)&methoda.token = methoda.klass;
  methoda.invoker_method = nullptr;
  methoda.name = (const char *)&methoda.rgctx_data;
  while ( 1 )
  {
    v9 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           (System_Collections_Generic_List_Enumerator_T__o *)&methoda.rgctx_data,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v9 )
      break;
    v10 = *(Cordon_Domain_Player_o **)&methoda.token;
    v11 = Cordon.Domain.GameWorld$$Present(this, *(Cordon_Domain_Player_o **)&methoda.token, v8);
    if ( v11 )
    {
      if ( v10 == nullptr )
        sub_CB6D80(v11);
      v13 = Cordon.Domain.Point$$Distance(v10->fields.position, v34.fields.at, nullptr);
      if ( v13 < 35.0 )
        break;
      if ( v13 < 165.0 )
      {
        if ( this->fields.PreviewShotDistance == nullptr )
          break;
        PreviewGroundHeight = this->fields.PreviewGroundHeight;
        if ( PreviewGroundHeight != nullptr )
          ((void (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
            PreviewGroundHeight->fields.method_code,
            PreviewGroundHeight->fields.method,
            v34.fields.at.fields.x,
            v34.fields.at.fields.z);
        else
          v15 = 0;
        v16 = v10->fields.position.fields.x;
        point.fields.z = v10->fields.position.fields.z;
        id = v10->fields.id;
        LODWORD(methoda.return_type) = v15;
        point.fields.x = v16;
        v18 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, id, v12);
        v19 = Cordon.Domain.CombatMath$$EyeHeight(v10->fields.crouched, nullptr);
        v21 = Cordon.Domain.GameWorld$$Jump(this, v10, v20);
        v37.fields.z = v10->fields.position.fields.z;
        LODWORD(methoda.virtualMethodPointer) = 0;
        methoda.methodPointer = nullptr;
        v37.fields.y = (float)(v18 + v19) + v21;
        v37.fields.x = v16;
        Cordon.Domain.ShotVector$$.ctor(v37, v22, v23, v24, &methoda);
        return_type = (unsigned int)methoda.return_type;
        v29 = *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1);
        *(const Il2CppType **)((char *)&methoda.return_type + 4) = (const Il2CppType *)methoda.methodPointer;
        HIDWORD(methoda.parameters) = methoda.virtualMethodPointer;
        if ( v29 == 0 )
          LODWORD(v25) = j_il2cpp_runtime_class_init(v25).n128_u32[0];
        if ( (unsigned __int8)(return_type >> 23) == 255 )
          break;
        v35.fields.x = *(float *)&v25;
        v35.fields.y = v26;
        v35.fields.z = v27;
        if ( !Cordon.Domain.ShotVector$$get_Finite(v35, (const MethodInfo *)((char *)&methoda.return_type + 4))
          || `Cordon.Domain.GameWorld$$<NaturalMutantSpawnHidden>g__Visible|510_0`(
               this,
               0.65f,
               &v34,
               (Cordon_Domain_GameWorld___c__DisplayClass510_1_o *)&methoda.return_type,
               v30)
          || `Cordon.Domain.GameWorld$$<NaturalMutantSpawnHidden>g__Visible|510_0`(
               this,
               1.25,
               &v34,
               (Cordon_Domain_GameWorld___c__DisplayClass510_1_o *)&methoda.return_type,
               v31) )
        {
          break;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.rgctx_data,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  return !v9;
}

