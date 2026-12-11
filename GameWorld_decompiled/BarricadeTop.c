// Function: BarricadeTop
// Signature: public Nullable<float> BarricadeTop(Point p, float y) { }
// Resolved:  0x010C747C (via va)
// Source:    RVA 0x10C747C, Offset 0x10C347C, VA 0x10C747C

System_Nullable_float__o Cordon.Domain.GameWorld$$BarricadeTop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        float y,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v7; // x19
  Cordon_Domain_WorldState_o *State; // x8
  float v9; // s13
  _BOOL8 v10; // x0
  const Il2CppRGCTXData *rgctx_data; // x19
  System_Math_c *v12; // x0
  Il2CppRGCTXData v13; // x27
  int v14; // w8
  int i; // w28
  Cordon_Domain_BaseFixtureView_o *v16; // x19
  float v17; // s3
  float v18; // s4
  float v19; // s5
  float v20; // s0
  float v21; // s1
  float floorHeight; // s10
  const MethodInfo *v23; // x1
  long double v24; // q0
  float v25; // s10
  long double v26; // q0
  MethodInfo methoda; // [xsp+8h] [xbp-E8h] BYREF
  Il2CppMethodPointer methodPointer; // [xsp+98h] [xbp-58h] BYREF
  Cordon_Domain_ShotVector_o v30; // 0:kr00_12.12
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_ShotVector_o v32; // 0:s0.4,4:s1.4,8:s2.4

  z = p.fields.z;
  x = p.fields.x;
  v7 = this;
  if ( (byte_207743B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>..ctor());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    byte_207743B = 1;
  }
  State = v7->fields.State;
  methodPointer = nullptr;
  memset(&methoda.return_type, 0, 24);
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionBases) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.invoker_method,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  methoda.rgctx_data = (const Il2CppRGCTXData *)methoda.klass;
  v9 = y + 0.035f;
  *(_OWORD *)&methoda.return_type = *(_OWORD *)&methoda.invoker_method;
  methoda.invoker_method = nullptr;
  methoda.name = (const char *)&methoda.return_type;
  while ( 1 )
  {
    v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( !v10 )
      break;
    rgctx_data = methoda.rgctx_data;
    if ( methoda.rgctx_data == nullptr )
      sub_CB6D80(v10);
    b.fields.x = x;
    b.fields.z = z;
    if ( Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)methoda.rgctx_data[5].rgctxDataDummy, b, nullptr) < 53.0 )
    {
      v13.rgctxDataDummy = rgctx_data[14].rgctxDataDummy;
      if ( v13.rgctxDataDummy == nullptr )
        sub_CB6D80(v12);
      v14 = *((_DWORD *)v13.rgctxDataDummy + 6);
      if ( v14 >= 1 )
      {
        for ( i = 0; i < v14; ++i )
        {
          if ( i >= (unsigned int)v14 )
            sub_CB6D88(v12);
          v16 = *((Cordon_Domain_BaseFixtureView_o **)v13.rgctxDataDummy + i + 4);
          if ( v16 == nullptr )
            sub_CB6D80(v12);
          v12 = (System_Math_c *)Cordon.Domain.BaseFurnitureRules$$Sandbag(v16->fields.kind, nullptr);
          if ( ((unsigned __int8)v12 & 1) != 0 )
          {
            v20 = v16->fields.position.fields.x;
            v21 = v16->fields.position.fields.z;
            floorHeight = v16->fields.floorHeight;
            LODWORD(methoda.virtualMethodPointer) = 0;
            methoda.methodPointer = nullptr;
            v32.fields.x = x - v20;
            v32.fields.z = z - v21;
            v32.fields.y = 0.0;
            Cordon.Domain.ShotVector$$.ctor(v32, v17, v18, v19, &methoda);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v24);
            v30 = Cordon.Domain.GameWorld$$BarrierLocal(v16, *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer, v23);
            *(float *)&v26 = v30.fields.x;
            v25 = floorHeight + 1.445f;
            if ( v25 <= v9 )
            {
              v12 = System.Math_TypeInfo;
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
              *(float *)&v26 = fabsf(v30.fields.x);
              if ( *(float *)&v26 <= 1.67f )
              {
                v12 = System.Math_TypeInfo;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v26);
                if ( fabsf(v30.fields.z) <= 0.703f
                  && ((_BYTE)methodPointer == 0
                   || v25 > System.Nullable<float>$$get_Value(
                              (System_Nullable_float__o)&methodPointer,
                              (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value())) )
                {
                  methoda.methodPointer = nullptr;
                  System.Nullable<float>$$.ctor(
                    (System_Nullable_float__o)&methoda,
                    v25,
                    (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
                  methodPointer = methoda.methodPointer;
                }
              }
            }
          }
          v14 = *((_DWORD *)v13.rgctxDataDummy + 6);
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  return (System_Nullable_float__o)methodPointer;
}

