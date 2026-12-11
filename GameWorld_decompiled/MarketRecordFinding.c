// Function: MarketRecordFinding
// Signature: private void MarketRecordFinding(Player p, QuestProgress progress, string name, Point position) { }
// Resolved:  0x01073818 (via va)
// Source:    RVA 0x1073818, Offset 0x106F818, VA 0x1073818

void Cordon.Domain.GameWorld$$MarketRecordFinding(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        System_String_o *name,
        Cordon_Domain_Point_o position,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v12; // x25
  Cordon_Domain_FactionServiceOrder_o *v13; // x0
  __int64 *v14; // x21
  const MethodInfo *v15; // x3
  System_Collections_Generic_List_ServiceFinding__o *findings; // x8
  Cordon_Domain_FactionServiceOrder_o *v18; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x23
  System_Func_TSource__bool__o *v20; // x24
  System_Collections_Generic_List_object__o *v21; // x22
  __int64 v22; // x23
  __int64 v23; // x1
  long double v24; // q0
  System_Func_long__o *merchantClock; // x8
  System_Object_array *items; // x8
  _QWORD *v27; // x9
  __int64 size; // x10
  Il2CppClass **v29; // x0
  Cordon_Domain_Point_o v30; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  if ( (byte_207714F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ServiceFinding>());
    sub_CB6B1C(&System.Func<ServiceFinding, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ServiceFinding>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ServiceFinding>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ServiceFinding_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass769_0.<MarketRecordFinding>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass769_0_TypeInfo`);
    byte_207714F = 1;
  }
  v12 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass769_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass769_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass769_0_o *)v12,
    nullptr);
  if ( v12 == 0 )
    goto LABEL_17;
  *(float *)(v12 + 16) = x;
  *(_QWORD *)(v12 + 24) = name;
  v14 = (__int64 *)(v12 + 24);
  *(float *)(v12 + 20) = z;
  sub_CB6AC8(v12 + 24, name);
  v13 = Cordon.Domain.GameWorld$$MarketFor(this, p, progress, v15);
  if ( v13 == nullptr )
    return;
  findings = v13->fields.findings;
  v18 = v13;
  if ( findings == nullptr )
    goto LABEL_17;
  if ( findings->fields._size <= 7 && Cordon.Domain.Point$$get_Finite(v30, (const MethodInfo *)(v12 + 16)) )
  {
    v19 = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.findings;
    v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ServiceFinding, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v20,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass769_0.<MarketRecordFinding>b__0()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            v19,
            v20,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ServiceFinding>()) )
    {
      v21 = (System_Collections_Generic_List_object__o *)v18->fields.findings;
      v22 = sub_CB6D70(Cordon.Domain.ServiceFinding_TypeInfo);
      Cordon.Domain.ServiceFinding$$.ctor((Cordon_Domain_ServiceFinding_o *)v22, nullptr);
      if ( v22 != 0 )
      {
        v23 = *v14;
        *(_QWORD *)(v22 + 16) = *v14;
        *(__n128 *)&v24 = sub_CB6AC8(v22 + 16, v23);
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v12 + 16);
        merchantClock = this->fields.merchantClock;
        if ( merchantClock != nullptr )
        {
          v13 = (Cordon_Domain_FactionServiceOrder_o *)((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                                                         merchantClock->fields.method_code,
                                                         merchantClock->fields.method,
                                                         v24);
          *(_QWORD *)(v22 + 32) = v13;
          if ( v21 != nullptr )
          {
            items = v21->fields._items;
            v27 = Method$System.Collections.Generic.List<ServiceFinding>.Add();
            ++v21->fields._version;
            if ( items != nullptr )
            {
              size = v21->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  v21,
                  (Il2CppObject *)v22,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v27[4] + 192LL) + 112LL));
              }
              else
              {
                v29 = &items->obj.klass + size;
                v21->fields._size = size + 1;
                v29[4] = (Il2CppClass *)v22;
                sub_CB6AC8(v29 + 4, v22);
              }
              return;
            }
          }
        }
      }
LABEL_17:
      sub_CB6D80(v13);
    }
  }
}

