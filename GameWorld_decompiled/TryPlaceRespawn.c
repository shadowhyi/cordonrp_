// Function: TryPlaceRespawn
// Signature: private bool TryPlaceRespawn(Player p, bool first = False) { }
// Resolved:  0x00FB819C (via va)
// Source:    RVA 0xFB819C, Offset 0xFB419C, VA 0xFB819C

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$TryPlaceRespawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool first,
        const MethodInfo *method)
{
  System_Func_Player__bool__Nullable_ValueTuple_Point__float____o *PreviewRespawn; // x8
  const char *v8; // x1
  const MethodInfo_15E4808 *v9; // x2
  const MethodInfo_15E4808 *v10; // x2
  const MethodInfo_15E4808 *v11; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x20
  Il2CppObject *id; // x21
  __int64 v15; // x22
  const MethodInfo_15E4808 *v16; // x2
  int32_t v17; // w8
  int32_t teleportSerial; // w8
  __int64 v20; // x1
  System_String_o **p_ladderId; // x19
  long double v22; // q0
  __int64 v23; // x0
  Cordon_Domain_Point_o Item1; // kr48_8
  float Item2; // s2
  MethodInfo v26; // [xsp+0h] [xbp-60h] BYREF
  Cordon_Domain_Point_o v27; // 0:kr40_8.8
  System_ValueTuple_Point__float__o v28; // 0:kr14_12.12
  System_Nullable_ValueTuple_Point__float___o v29; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v30; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v31; // 0:x0.16
  System_Nullable_ValueTuple_Point__float___o v32; // 0:x0.16

  if ( (byte_207746C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<ValueTuple<Point, float>>.get_Value());
    sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_207746C = 1;
  }
  PreviewRespawn = this->fields.PreviewRespawn;
  v26.invoker_method = nullptr;
  v26.name = nullptr;
  LODWORD(v26.virtualMethodPointer) = 0;
  v26.methodPointer = nullptr;
  if ( PreviewRespawn == nullptr )
  {
    v27 = Cordon.Domain.GameWorld$$RespawnPoint(this, p, (const MethodInfo *)first);
    if ( p != nullptr )
    {
      teleportSerial = p->fields.teleportSerial;
      p->fields.position = v27;
      p->fields.teleportSerial = teleportSerial + 1;
      goto LABEL_17;
    }
LABEL_18:
    sub_CB6D80(v23);
  }
  v26.invoker_method = (InvokerMethod)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, bool, intptr_t))PreviewRespawn->fields.invoke_impl)(
                                        PreviewRespawn->fields.method_code,
                                        p,
                                        first,
                                        PreviewRespawn->fields.method);
  v26.name = v8;
  if ( LOBYTE(v26.invoker_method) != 0 )
  {
    *(_QWORD *)&v29.fields.hasValue = &v26.invoker_method;
    *(_QWORD *)&v29.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
    *(System_ValueTuple_Point__float__o *)&v26.methodPointer = System.Nullable<ValueTuple<Point, float>>$$get_Value(
                                                                 v29,
                                                                 v9);
    if ( Cordon.Domain.Point$$get_Finite((Cordon_Domain_Point_o)v26.methodPointer, &v26) )
    {
      *(_QWORD *)&v30.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
      *(_QWORD *)&v30.fields.hasValue = &v26.invoker_method;
      v28 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v30, v10);
      *(float *)&v22 = v28.fields.Item1.fields.x;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v22);
      if ( (unsigned __int8)(LODWORD(v28.fields.Item2) >> 23) != 255 )
      {
        *(_QWORD *)&v31.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
        *(_QWORD *)&v31.fields.hasValue = &v26.invoker_method;
        Item1 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v31, v11).fields.Item1;
        if ( p == nullptr )
          goto LABEL_18;
        p->fields.position = Item1;
        State = this->fields.State;
        ++p->fields.teleportSerial;
        if ( State == nullptr )
          goto LABEL_18;
        surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.surfacePoses;
        id = (Il2CppObject *)p->fields.id;
        v15 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
        Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v15, nullptr);
        if ( v15 == 0 )
          goto LABEL_18;
        *(_QWORD *)&v32.fields.value.fields.Item1.fields.z = Method$System.Nullable<ValueTuple<Point, float>>.get_Value();
        *(_QWORD *)&v32.fields.hasValue = &v26.invoker_method;
        *(Cordon_Domain_Point_o *)(v15 + 16) = p->fields.position;
        Item2 = System.Nullable<ValueTuple<Point, float>>$$get_Value(v32, v16).fields.Item2;
        v17 = p->fields.teleportSerial;
        *(float *)(v15 + 24) = Item2;
        *(_DWORD *)(v15 + 28) = v17;
        if ( surfacePoses == nullptr )
          goto LABEL_18;
        System.Collections.Generic.Dictionary<object, object>$$set_Item(
          surfacePoses,
          id,
          (Il2CppObject *)v15,
          (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
LABEL_17:
        v20 = StringLiteral_1;
        p->fields.ladderId = (System_String_o *)StringLiteral_1;
        p_ladderId = &p->fields.ladderId;
        sub_CB6AC8(p_ladderId, v20);
        p_ladderId[1] = (System_String_o *)0xFFFFFFFF00000000LL;
        return true;
      }
    }
  }
  return false;
}

