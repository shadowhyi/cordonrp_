// Function: DoorRayDistance
// Signature: public float DoorRayDistance(ShotVector o, ShotVector d, float distance) { }
// Resolved:  0x010C7B90 (via va)
// Source:    RVA 0x10C7B90, Offset 0x10C3B90, VA 0x10C7B90

float Cordon.Domain.GameWorld$$DoorRayDistance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ShotVector_o o,
        Cordon_Domain_ShotVector_o d,
        float distance,
        const MethodInfo *method)
{
  float z; // s11
  float v7; // s12
  float y; // s13
  float x; // s14
  Cordon_Domain_GameWorld_o *v10; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v12; // x0
  float v13; // s2
  float v14; // s3
  const Il2CppType **parameters; // x19
  float v16; // s9
  float v17; // s15
  __int64 v18; // x0
  float v19; // s2
  float v20; // s3
  const Il2CppType *v21; // x22
  int bits; // w8
  int i; // w23
  Cordon_Domain_BaseDoorView_o *v24; // x19
  float v25; // s9
  float v26; // s15
  float v28; // [xsp+8h] [xbp-B8h]
  float v29; // [xsp+Ch] [xbp-B4h]
  MethodInfo methoda; // [xsp+10h] [xbp-B0h] BYREF
  Cordon_Domain_Point_o v31; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v33; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v34; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o origin; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o direction; // 0:s3.4,4:s4.4,8:s5.4

  z = d.fields.z;
  v7 = o.fields.z;
  y = o.fields.y;
  x = o.fields.x;
  v10 = this;
  v28 = d.fields.x;
  v29 = d.fields.y;
  if ( (byte_207744A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    byte_207744A = 1;
  }
  State = v10->fields.State;
  memset(&methoda.klass, 0, 24);
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionBases) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.virtualMethodPointer,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  methoda.parameters = (const Il2CppType **)methoda.name;
  *(_OWORD *)&methoda.klass = *(_OWORD *)&methoda.virtualMethodPointer;
  methoda.virtualMethodPointer = nullptr;
  methoda.invoker_method = (InvokerMethod)&methoda.klass;
  while ( 1 )
  {
    v12 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.klass,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( !v12 )
      break;
    parameters = methoda.parameters;
    if ( methoda.parameters == nullptr )
      sub_CB6D80(v12);
    v17 = *((float *)methoda.parameters + 10);
    v16 = *((float *)methoda.parameters + 11);
    methoda.methodPointer = nullptr;
    v31.fields.x = x;
    v31.fields.z = v7;
    Cordon.Domain.Point$$.ctor(v31, v13, v14, &methoda);
    a.fields.x = v17;
    a.fields.z = v16;
    if ( Cordon.Domain.Point$$Distance(a, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) <= (float)((float)(distance + 50.0) + 4.0) )
    {
      v21 = parameters[15];
      if ( v21 == nullptr )
        sub_CB6D80(v18);
      bits = v21[1].bits;
      if ( bits >= 1 )
      {
        for ( i = 0; i < bits; ++i )
        {
          if ( i >= (unsigned int)bits )
            sub_CB6D88(v18);
          v24 = *((Cordon_Domain_BaseDoorView_o **)&v21[2].data + i);
          if ( v24 == nullptr )
            sub_CB6D80(v18);
          v25 = v24->fields.position.fields.x;
          v26 = v24->fields.position.fields.z;
          methoda.methodPointer = nullptr;
          v33.fields.x = x;
          v33.fields.z = v7;
          Cordon.Domain.Point$$.ctor(v33, v19, v20, &methoda);
          v34.fields.x = v25;
          v34.fields.z = v26;
          if ( Cordon.Domain.Point$$Distance(v34, (Cordon_Domain_Point_o)methoda.methodPointer, nullptr) <= (float)((float)(distance + v24->fields.width) + 1.0) )
          {
            origin.fields.x = x;
            origin.fields.y = y;
            origin.fields.z = v7;
            direction.fields.z = z;
            direction.fields.x = v28;
            direction.fields.y = v29;
            distance = Cordon.Domain.DoorwayFit$$RayDistance(v24, origin, direction, distance, nullptr);
          }
          bits = v21[1].bits;
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.klass,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  return distance;
}

