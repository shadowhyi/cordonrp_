// Function: InitializeProduction
// Signature: private void InitializeProduction() { }
// Resolved:  0x00FC037C (via va)
// Source:    RVA 0xFC037C, Offset 0xFBC37C, VA 0xFC037C

void Cordon.Domain.GameWorld$$InitializeProduction(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o **p_productionOrders; // x20
  System_Collections_Generic_List_object__o *v5; // x21
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_productionGaussAt; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o *v7; // x21
  System_Collections_Generic_List_object__o **v8; // x19
  System_Collections_Generic_List_object__o *v9; // x20
  __int64 v10; // [xsp+8h] [xbp-68h]
  System_Collections_Generic_List_Enumerator_T__o *v11; // [xsp+10h] [xbp-60h]
  System_Collections_Generic_List_Enumerator_T__o v12; // [xsp+18h] [xbp-58h] BYREF

  v2 = this;
  if ( (byte_2077272 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, long>..ctor());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, long>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>..ctor());
    sub_CB6B1C(&System.Collections.Generic.List<ProductionDonation>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.List<ProductionOrder>_TypeInfo);
    byte_2077272 = 1;
  }
  State = v2->fields.State;
  memset(&v12, 0, sizeof(v12));
  if ( State == nullptr )
    goto LABEL_15;
  if ( State->fields.productionOrders == nullptr )
  {
    p_productionOrders = (System_Collections_Generic_List_object__o **)&State->fields.productionOrders;
    v5 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ProductionOrder>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v5,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ProductionOrder>..ctor());
    *p_productionOrders = v5;
    sub_CB6AC8(p_productionOrders, v5);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_15;
  }
  if ( State->fields.productionGaussAt == nullptr
    && (p_productionGaussAt = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&State->fields.productionGaussAt,
        v7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, long>_TypeInfo),
        System.Collections.Generic.Dictionary<object, long>$$.ctor(
          v7,
          (const MethodInfo_137A218 *)Method$System.Collections.Generic.Dictionary<string, long>..ctor()),
        *p_productionGaussAt = v7,
        sub_CB6AC8(p_productionGaussAt, v7),
        (State = v2->fields.State) == nullptr)
    || (this = (Cordon_Domain_GameWorld_o *)State->fields.productionOrders) == nullptr )
  {
LABEL_15:
    sub_CB6D80(this);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v12,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
  v10 = 0;
  v11 = &v12;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v12,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext()) )
  {
    if ( v12.fields._current != nullptr )
    {
      v8 = (System_Collections_Generic_List_object__o **)((char *)v12.fields._current + (unsigned __int64)&qword_90);
      if ( *(Il2CppClass **)((char *)&v12.fields._current->klass + (unsigned __int64)&qword_90) == nullptr )
      {
        v9 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<ProductionDonation>_TypeInfo);
        System.Collections.Generic.List<object>$$.ctor(
          v9,
          (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<ProductionDonation>..ctor());
        *v8 = v9;
        sub_CB6AC8(v8, v9);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v12,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.Dispose());
}

