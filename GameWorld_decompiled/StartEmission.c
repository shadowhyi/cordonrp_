// Function: StartEmission
// Signature: private Result StartEmission() { }
// Resolved:  0x0103C13C (via va)
// Source:    RVA 0x103C13C, Offset 0x103813C, VA 0x103C13C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$StartEmission(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x20
  Cordon_Domain_GameWorld___c_c *v6; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__243_0; // x21
  Cordon_Domain_GameWorld___c_o *v9; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v10; // x0
  __int64 *v11; // x8
  __int64 *v12; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v14; // x0
  const MethodInfo *v15; // x1
  int64_t v16; // x20
  float v17; // s0
  Cordon_Domain_WorldState_o *v18; // x8
  float v19; // s8
  System_Collections_Generic_List_object__o *v20; // x21
  __int64 v21; // x22
  const MethodInfo *v22; // x1
  __int64 v23; // x1
  __int64 v24; // x1
  float v25; // s2
  float v26; // s3
  Cordon_Domain_WorldState_o *v27; // x8
  double preciseClock; // d3
  double time; // d1
  double v30; // d0
  System_Object_array *items; // x8
  _QWORD *v32; // x9
  __int64 size; // x10
  Il2CppClass **v34; // x0
  const MethodInfo *v35; // x2
  System_String_o *v37; // x2
  const MethodInfo *v38; // x4
  __int64 v39; // [xsp+8h] [xbp-48h] BYREF
  Cordon_Domain_Point_o v40; // 0:s0.4,4:s1.4

  v3 = this;
  if ( (byte_207700B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Add());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<StartEmission>b__243_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Cordon.Domain.WorldEvent_TypeInfo);
    sub_CB6B1C(&StringLiteral_11254);
    sub_CB6B1C(&StringLiteral_7733);
    sub_CB6B1C(&StringLiteral_15723);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_7261);
    sub_CB6B1C(&StringLiteral_14845);
    sub_CB6B1C(&StringLiteral_11497);
    sub_CB6B1C(&StringLiteral_11498);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11500);
    byte_207700B = 1;
  }
  State = v3->fields.State;
  if ( State != nullptr )
  {
    events = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.events;
    v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v2 = j_il2cpp_runtime_class_init(v2);
      v6 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v6->static_fields;
    _9__243_0 = (System_Func_TSource__bool__o *)static_fields->__9__243_0;
    if ( _9__243_0 == nullptr )
    {
      if ( *(&v6->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v2);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v9 = static_fields->__9;
      _9__243_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(_9__243_0, v9, `Method$Cordon.Domain.GameWorld.<>c.<StartEmission>b__243_0()`, 0);
      v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v10->__9__243_0 = (System_Func_WorldEvent__bool__o *)_9__243_0;
      sub_CB6AC8(&v10->__9__243_0, _9__243_0);
    }
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                          events,
                                          _9__243_0,
                                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      v11 = &StringLiteral_7733;
      v12 = &StringLiteral_11498;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
    }
    merchantClock = v3->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      if ( v14 <= 0 )
      {
        v11 = &StringLiteral_7261;
        v12 = &StringLiteral_14845;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
      }
      v16 = v14;
      v17 = Cordon.Domain.GameWorld$$Random(v3, v15);
      v18 = v3->fields.State;
      if ( v18 != nullptr )
      {
        v19 = v17;
        v20 = (System_Collections_Generic_List_object__o *)v18->fields.events;
        v21 = sub_CB6D70(Cordon.Domain.WorldEvent_TypeInfo);
        Cordon.Domain.WorldEvent$$.ctor((Cordon_Domain_WorldEvent_o *)v21, nullptr);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v3, v22);
        if ( v21 != 0 )
        {
          *(_QWORD *)(v21 + 16) = this;
          sub_CB6AC8(v21 + 16, this);
          v23 = StringLiteral_7731;
          *(_QWORD *)(v21 + 24) = StringLiteral_7731;
          sub_CB6AC8(v21 + 24, v23);
          v24 = StringLiteral_11500;
          *(_QWORD *)(v21 + 32) = StringLiteral_11500;
          sub_CB6AC8(v21 + 32, v24);
          v40.fields.x = -55.0;
          v40.fields.z = 40.0;
          v39 = 0;
          Cordon.Domain.Point$$.ctor(v40, v25, v26, (const MethodInfo *)&v39);
          *(_QWORD *)(v21 + 48) = v39;
          v27 = v3->fields.State;
          if ( v27 != nullptr )
          {
            preciseClock = v27->fields.preciseClock;
            time = v27->fields.time;
            *(_BYTE *)(v21 + 89) = 1;
            v30 = -2147483528.0;
            if ( (float)(v19 * 61.0) != INFINITY )
              v30 = (double)((int)(float)(v19 * 61.0) + 120);
            *(double *)(v21 + 56) = time + 90.0;
            *(double *)(v21 + 64) = v30 + time;
            *(double *)(v21 + 96) = preciseClock + 90.0;
            *(double *)(v21 + 104) = v30 + preciseClock;
            if ( v20 != nullptr )
            {
              items = v20->fields._items;
              v32 = Method$System.Collections.Generic.List<WorldEvent>.Add();
              ++v20->fields._version;
              if ( items != nullptr )
              {
                size = v20->fields._size;
                if ( (unsigned int)size >= LODWORD(items->max_length) )
                {
                  System.Collections.Generic.List<object>$$AddWithResize(
                    v20,
                    (Il2CppObject *)v21,
                    *(const MethodInfo_1574508 **)(*(_QWORD *)(v32[4] + 192LL) + 112LL));
                }
                else
                {
                  v34 = &items->obj.klass + size;
                  v20->fields._size = size + 1;
                  v34[4] = (Il2CppClass *)v21;
                  sub_CB6AC8(v34 + 4, v21);
                }
                Cordon.Domain.GameWorld$$ScheduleNextEmission(v3, v16, v35);
                Cordon.Domain.GameWorld$$RadioWarning(
                  v3,
                  (System_String_o *)StringLiteral_15723,
                  v37,
                  (System_String_o *)StringLiteral_11254,
                  v38);
                return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11497, nullptr);
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

