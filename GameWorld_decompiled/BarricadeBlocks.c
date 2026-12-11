// Function: BarricadeBlocks
// Signature: public bool BarricadeBlocks(Point p, float feet, float radius) { }
// Resolved:  0x010C54E0 (via va)
// Source:    RVA 0x10C54E0, Offset 0x10C14E0, VA 0x10C54E0

bool Cordon.Domain.GameWorld$$BarricadeBlocks(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        float feet,
        float radius,
        const MethodInfo *method)
{
  float z; // s10
  float x; // s11
  System_Collections_Generic_List_FactionBase__o *factionBases; // x0
  char v11; // w19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v13; // x0
  Il2CppObject *current; // x20
  _BOOL8 v15; // x0
  const MethodInfo *v16; // x1
  long double v17; // q0
  Il2CppClass *klass; // x24
  const char *namespaze; // x8
  unsigned __int64 v20; // x25
  Cordon_Domain_BaseFixtureView_o *v21; // x20
  System_Collections_Generic_List_Enumerator_T__o v23; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+20h] [xbp-90h] BYREF
  Cordon_Domain_Point_o v25; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v26; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  z = p.fields.z;
  x = p.fields.x;
  if ( (byte_207743A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    byte_207743A = 1;
  }
  v25.fields.x = x;
  v25.fields.z = z;
  memset(&v24, 0, sizeof(v24));
  factionBases = (System_Collections_Generic_List_FactionBase__o *)Cordon.Domain.GameWorld$$DoorBlocks(
                                                                     this,
                                                                     v25,
                                                                     feet,
                                                                     radius,
                                                                     method);
  if ( ((unsigned __int8)factionBases & 1) != 0 )
  {
    v11 = 1;
  }
  else
  {
    State = this->fields.State;
    if ( State == nullptr || (factionBases = State->fields.factionBases) == nullptr )
      sub_CB6D80(factionBases);
    System.Collections.Generic.List<object>$$GetEnumerator(
      &v23,
      (System_Collections_Generic_List_object__o *)factionBases,
      (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    v24 = v23;
    v23.fields._list = nullptr;
    *(_QWORD *)&v23.fields._index = &v24;
LABEL_8:
    while ( 1 )
    {
      v13 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
              &v24,
              (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
      v11 = v13;
      if ( !v13 )
        break;
      current = v24.fields._current;
      if ( v24.fields._current == nullptr )
        sub_CB6D80(v13);
      b.fields.x = x;
      b.fields.z = z;
      *(float *)&v17 = Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)v24.fields._current[2].monitor, b, nullptr);
      if ( *(float *)&v17 < 53.0 )
      {
        klass = current[7].klass;
        if ( klass == nullptr )
          sub_CB6D80(v15);
        namespaze = klass->_1.namespaze;
        if ( (int)namespaze >= 1 )
        {
          v20 = 0;
          while ( 1 )
          {
            if ( v20 >= (unsigned int)namespaze )
              sub_CB6D88(v15);
            v21 = *((Cordon_Domain_BaseFixtureView_o **)&klass->_1.byval_arg.data + v20);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v17);
            v26.fields.x = x;
            v26.fields.z = z;
            v15 = Cordon.Domain.GameWorld$$BarrierContains(v21, v26, feet, radius, v16);
            if ( v15 )
              goto LABEL_20;
            LODWORD(namespaze) = klass->_1.namespaze;
            if ( (__int64)++v20 >= (int)namespaze )
              goto LABEL_8;
          }
        }
      }
    }
LABEL_20:
    System.Collections.Generic.List.Enumerator<object>$$Dispose(
      &v24,
      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
  }
  return v11 & 1;
}

