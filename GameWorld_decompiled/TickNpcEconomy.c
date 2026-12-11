// Function: TickNpcEconomy
// Signature: private void TickNpcEconomy(float dt) { }
// Resolved:  0x0102D024 (via va)
// Source:    RVA 0x102D024, Offset 0x1029024, VA 0x102D024

void Cordon.Domain.GameWorld$$TickNpcEconomy(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d9
  double nextNpcEconomyTick; // d10
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x3
  Il2CppObject *current; // x21
  _BOOL8 v12; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  Il2CppObject *v15; // x0
  float v16; // s0
  Cordon_Domain_Catalog_o *v17; // x8
  System_Collections_Generic_Dictionary_object__object__o *v18; // x0
  Il2CppObject *v19; // x0
  Cordon_Domain_TraderDef_o *v20; // x22
  Il2CppClass *klass; // x29
  const char *namespaze; // x8
  unsigned __int64 v23; // x20
  Cordon_Domain_Catalog_o *v24; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v26; // x23
  Il2CppObject *v27; // x25
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x24
  int32_t v29; // w26
  System_Collections_Generic_Dictionary_TKey__TValue__o *v30; // x0
  int32_t v31; // w27
  int32_t v32; // w25
  long double v33; // q0
  __int64 v34; // x0
  System_Collections_Generic_List_Enumerator_T__o v35; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v36; // [xsp+20h] [xbp-A0h] BYREF
  int64_t now; // [xsp+48h] [xbp-78h]

  v4 = this;
  if ( (byte_207713F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207713F = 1;
  }
  State = v4->fields.State;
  memset(&v36, 0, sizeof(v36));
  if ( State == nullptr )
    goto LABEL_53;
  time = State->fields.time;
  nextNpcEconomyTick = v4->fields.nextNpcEconomyTick;
  if ( time >= nextNpcEconomyTick )
  {
    merchantClock = v4->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                            merchantClock->fields.method_code,
                                            merchantClock->fields.method);
      State = v4->fields.State;
      now = (int64_t)this;
      if ( State != nullptr )
      {
        v4->fields.nextNpcEconomyTick = State->fields.time + 1.0;
        goto LABEL_9;
      }
    }
LABEL_53:
    sub_CB6D80(this);
  }
  now = 0;
LABEL_9:
  this = (Cordon_Domain_GameWorld_o *)State->fields.traders;
  if ( this == nullptr )
    goto LABEL_53;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v35,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v36 = v35;
  v35.fields._list = nullptr;
  *(_QWORD *)&v35.fields._index = &v36;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v36,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext()) )
  {
    current = v36.fields._current;
    if ( time >= nextNpcEconomyTick )
      Cordon.Domain.GameWorld$$RefreshNpcEconomy(v4, (Cordon_Domain_TraderStock_o *)v36.fields._current, now, v10);
    v12 = Cordon.Domain.GameWorld$$get_TieredEcology(v4, v9);
    if ( v12 )
    {
      Catalog = v4->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v12);
      if ( current == nullptr )
        sub_CB6D80(v12);
      Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
      if ( Traders == nullptr )
        sub_CB6D80(0);
      v15 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              Traders,
              (Il2CppObject *)current[1].klass,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
      v12 = Cordon.Domain.EconomyRules$$EmergencyVendor((Cordon_Domain_TraderDef_o *)v15, nullptr);
      if ( !v12 )
        goto LABEL_21;
    }
    else
    {
      if ( current == nullptr )
        sub_CB6D80(v12);
LABEL_21:
      v16 = *(float *)&current[2].klass + dt;
      *(float *)&current[2].klass = v16;
      if ( v16 >= 180.0 )
      {
        LODWORD(current[2].klass) = 0;
        v17 = v4->fields.Catalog;
        if ( v17 == nullptr )
          sub_CB6D80(v12);
        v18 = (System_Collections_Generic_Dictionary_object__object__o *)v17->fields.Traders;
        if ( v18 == nullptr )
          sub_CB6D80(0);
        v19 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                v18,
                (Il2CppObject *)current[1].klass,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
        v20 = (Cordon_Domain_TraderDef_o *)v19;
        if ( v19 == nullptr )
          sub_CB6D80(0);
        klass = v19[3].klass;
        if ( klass == nullptr )
          sub_CB6D80(v19);
        namespaze = klass->_1.namespaze;
        if ( (int)namespaze >= 1 )
        {
          v23 = 0;
          do
          {
            if ( v23 >= (unsigned int)namespaze )
              sub_CB6D88(v19);
            v24 = v4->fields.Catalog;
            if ( v24 == nullptr )
              sub_CB6D80(v19);
            Items = (System_Collections_Generic_Dictionary_object__object__o *)v24->fields.Items;
            if ( Items == nullptr )
              sub_CB6D80(0);
            v26 = *((Il2CppObject **)&klass->_1.byval_arg.data + v23);
            v27 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    Items,
                    v26,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
            v19 = (Il2CppObject *)Cordon.Domain.EconomyRules$$Frequent((Cordon_Domain_ItemDef_o *)v27, nullptr);
            if ( ((unsigned __int8)v19 & 1) != 0 )
            {
              monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
              v29 = Cordon.Domain.EconomyRules$$StockCap(v20, (Cordon_Domain_ItemDef_o *)v27, nullptr);
              v30 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)current[1].monitor;
              if ( v30 == nullptr )
                sub_CB6D80(0);
              v31 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                      v30,
                      v26,
                      (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
              v32 = Cordon.Domain.EconomyRules$$RestockAmount((Cordon_Domain_ItemDef_o *)v27, nullptr);
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v33);
              v34 = System.Math$$Min_27420944(v29, v32 + v31, nullptr);
              if ( monitor == nullptr )
                sub_CB6D80(v34);
              System.Collections.Generic.Dictionary<object, int>$$set_Item(
                monitor,
                v26,
                v34,
                (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
            }
            LODWORD(namespaze) = klass->_1.namespaze;
            ++v23;
          }
          while ( (__int64)v23 < (int)namespaze );
        }
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v36,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
}

