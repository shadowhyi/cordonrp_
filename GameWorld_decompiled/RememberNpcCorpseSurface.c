// Function: RememberNpcCorpseSurface
// Signature: private void RememberNpcCorpseSurface(string id, Npc n, Point at, Nullable<float> floor) { }
// Resolved:  0x01033098 (via va)
// Source:    RVA 0x1033098, Offset 0x102F098, VA 0x1033098

void Cordon.Domain.GameWorld$$RememberNpcCorpseSurface(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Point_o at,
        System_Nullable_float__o floor,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  bool hasValue; // w22
  Cordon_Domain_GameWorld_o *v11; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x20
  __int64 v14; // x21
  System_Action_string__string__Point__o *PreviewRememberSurface; // x8
  System_Nullable_float__o v16; // [xsp+8h] [xbp-48h] BYREF

  z = at.fields.z;
  x = at.fields.x;
  hasValue = floor.fields.hasValue;
  v11 = this;
  v16 = floor;
  if ( (byte_2076FFB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    byte_2076FFB = 1;
  }
  if ( hasValue )
  {
    State = v11->fields.State;
    if ( State != nullptr )
    {
      surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.surfacePoses;
      v14 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
      Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v14, nullptr);
      if ( v14 != 0 )
      {
        *(float *)(v14 + 16) = x;
        *(float *)(v14 + 20) = z;
        *(float *)(v14 + 24) = System.Nullable<float>$$get_Value(
                                 (System_Nullable_float__o)&v16,
                                 (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value());
        *(_DWORD *)(v14 + 28) = -1;
        if ( surfacePoses != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            surfacePoses,
            (Il2CppObject *)id,
            (Il2CppObject *)v14,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
          return;
        }
      }
    }
LABEL_12:
    sub_CB6D80(this);
  }
  if ( n == nullptr )
    goto LABEL_12;
  PreviewRememberSurface = v11->fields.PreviewRememberSurface;
  if ( PreviewRememberSurface != nullptr )
    ((void (__fastcall *)(intptr_t, System_String_o *, System_String_o *, intptr_t, float, float))PreviewRememberSurface->fields.invoke_impl)(
      PreviewRememberSurface->fields.method_code,
      id,
      n->fields.id,
      PreviewRememberSurface->fields.method,
      x,
      z);
}

