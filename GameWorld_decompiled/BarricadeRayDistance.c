// Function: BarricadeRayDistance
// Signature: public float BarricadeRayDistance(ShotVector o, ShotVector d, float distance) { }
// Resolved:  0x010C77FC (via va)
// Source:    RVA 0x10C77FC, Offset 0x10C37FC, VA 0x10C77FC

float Cordon.Domain.GameWorld$$BarricadeRayDistance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ShotVector_o o,
        Cordon_Domain_ShotVector_o d,
        float distance,
        const MethodInfo *method)
{
  float z; // s12
  float y; // s13
  float x; // s14
  System_Collections_Generic_List_object__o *factionBases; // x0
  float v11; // s0
  Cordon_Domain_WorldState_o *State; // x8
  float v13; // s8
  _BOOL8 v14; // x0
  float v15; // s2
  float v16; // s3
  const Il2CppRGCTXData *rgctx_data; // x19
  float v18; // s9
  float v19; // s10
  _BOOL8 v20; // x0
  Il2CppRGCTXData v21; // x27
  int v22; // w8
  int i; // w28
  Cordon_Domain_BaseFixtureView_o *v24; // x19
  float v25; // s3
  float v26; // s4
  float v27; // s5
  float floorHeight; // s0
  float v29; // s1
  const MethodInfo *v30; // x1
  long double v31; // q0
  const MethodInfo *v32; // x1
  long double v33; // q0
  float v34; // s9
  Cordon_Domain_ShotVector_o center; // [xsp+0h] [xbp-120h]
  MethodInfo methoda; // [xsp+38h] [xbp-E8h] BYREF
  Cordon_Domain_ShotVector_o v39; // 0:kr00_12.12
  Cordon_Domain_Point_o v40; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v42; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v43; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o direction; // 0:s3.4,4:s4.4,8:s5.4

  z = o.fields.z;
  y = o.fields.y;
  x = o.fields.x;
  if ( (byte_207743C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207743C = 1;
  }
  v42.fields.x = x;
  v42.fields.y = y;
  v42.fields.z = z;
  memset(&methoda.return_type, 0, 24);
  v11 = Cordon.Domain.GameWorld$$DoorRayDistance(this, v42, d, distance, method);
  State = this->fields.State;
  if ( State == nullptr
    || (factionBases = (System_Collections_Generic_List_object__o *)State->fields.factionBases) == nullptr )
  {
    sub_CB6D80(factionBases);
  }
  v13 = v11;
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
    factionBases,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  methoda.rgctx_data = (const Il2CppRGCTXData *)methoda.klass;
  *(_OWORD *)&methoda.return_type = *(_OWORD *)&methoda.invoker_method;
  methoda.invoker_method = nullptr;
  methoda.name = (const char *)&methoda.return_type;
  while ( 1 )
  {
    v14 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( !v14 )
      break;
    rgctx_data = methoda.rgctx_data;
    if ( methoda.rgctx_data == nullptr )
      sub_CB6D80(v14);
    v18 = *(float *)&methoda.rgctx_data[5].rgctxDataDummy;
    v19 = *((float *)&methoda.rgctx_data[5].klass + 1);
    methoda.methodPointer = nullptr;
    v40.fields.x = x;
    v40.fields.z = z;
    Cordon.Domain.Point$$.ctor(v40, v15, v16, &methoda);
    a.fields.x = v18;
    a.fields.z = v19;
    if ( Cordon.Domain.Point$$Distance(a, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) <= (float)((float)(v13 + 50.0) + 3.0) )
    {
      v21.rgctxDataDummy = rgctx_data[14].rgctxDataDummy;
      if ( v21.rgctxDataDummy == nullptr )
        sub_CB6D80(v20);
      v22 = *((_DWORD *)v21.rgctxDataDummy + 6);
      if ( v22 >= 1 )
      {
        for ( i = 0; i < v22; ++i )
        {
          if ( i >= (unsigned int)v22 )
            sub_CB6D88(v20);
          v24 = *((Cordon_Domain_BaseFixtureView_o **)v21.rgctxDataDummy + i + 4);
          if ( v24 == nullptr )
            sub_CB6D80(v20);
          v20 = Cordon.Domain.BaseFurnitureRules$$Sandbag(v24->fields.kind, nullptr);
          if ( v20 )
          {
            floorHeight = v24->fields.floorHeight;
            LODWORD(methoda.virtualMethodPointer) = 0;
            methoda.methodPointer = nullptr;
            v29 = y - floorHeight;
            v43.fields.x = x - v24->fields.position.fields.x;
            v43.fields.z = z - v24->fields.position.fields.z;
            v43.fields.y = v29 + -0.7225f;
            Cordon.Domain.ShotVector$$.ctor(v43, v25, v26, v27, &methoda);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v31);
            v39 = Cordon.Domain.GameWorld$$BarrierLocal(v24, *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer, v30);
            direction = Cordon.Domain.GameWorld$$BarrierLocal(v24, d, v32);
            center.fields.z = 0.0;
            *(_QWORD *)&center.fields.x = 0;
            *(float *)&v33 = Cordon.Domain.CombatMath$$Box(v39, direction, center, 1.67f, 0.7225f, 0.703f, nullptr);
            v34 = *(float *)&v33;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v33);
            v13 = System.Math$$Min_27420968(v13, v34, nullptr);
          }
          v22 = *((_DWORD *)v21.rgctxDataDummy + 6);
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  return v13;
}

