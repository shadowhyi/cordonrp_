// Function: CreditFarmSpawn
// Signature: private void CreditFarmSpawn(AdaptiveChannel c) { }
// Resolved:  0x01039240 (via va)
// Source:    RVA 0x1039240, Offset 0x1035240, VA 0x1039240

void Cordon.Domain.GameWorld$$CreditFarmSpawn(Cordon_Domain_GameWorld_o *this, int32_t c, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass295_0_o *v5; // x21
  const MethodInfo *v6; // x1
  int64_t v7; // x0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v9; // x2
  int v10; // w8
  System_Collections_Generic_List_long__o *v11; // x20
  int64_t now; // x22
  int64_t v13; // x23
  long double v14; // q0
  System_Predicate_T__o *v15; // x22
  System_Int64_array *items; // x8
  int64_t v17; // x1
  _QWORD *v18; // x9
  __int64 size; // x10
  int32_t v20; // w9
  int v21; // w8

  if ( (byte_207702D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<long>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass295_0.<CreditFarmSpawn>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass295_0_TypeInfo`);
    byte_207702D = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass295_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass295_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass295_0$$.ctor`(v5, nullptr);
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v6);
  if ( (v7 & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_25;
    v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( v5 == nullptr )
      goto LABEL_25;
    v5->fields.now = v7;
    if ( v7 < 1 )
      return;
    v7 = (int64_t)Cordon.Domain.GameWorld$$FarmHistory(this, c, v9);
    if ( v7 == 0 )
      goto LABEL_25;
    v10 = *(_DWORD *)(v7 + 24);
    v11 = (System_Collections_Generic_List_long__o *)v7;
    if ( v10 >= 1 )
    {
      now = v5->fields.now;
      v13 = System.Collections.Generic.List<long>$$get_Item(
              (System_Collections_Generic_List_long__o *)v7,
              v10 - 1,
              (const MethodInfo_1539218 *)Method$System.Collections.Generic.List<long>.get_Item());
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      v5->fields.now = System.Math$$Max_27420724(now, v13, nullptr);
    }
    v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<long>_TypeInfo);
    System.Predicate<long>$$.ctor(
      v15,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass295_0.<CreditFarmSpawn>b__0()`,
      0);
    v7 = System.Collections.Generic.List<long>$$RemoveAll(
           v11,
           v15,
           (const MethodInfo_153A6B0 *)Method$System.Collections.Generic.List<long>.RemoveAll());
    items = v11->fields._items;
    v17 = v5->fields.now;
    v18 = Method$System.Collections.Generic.List<long>.Add();
    ++v11->fields._version;
    if ( items == nullptr )
LABEL_25:
      sub_CB6D80(v7);
    size = v11->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<long>$$AddWithResize(
        v11,
        v17,
        *(const MethodInfo_153950C **)(*(_QWORD *)(v18[4] + 192LL) + 112LL));
      v20 = v11->fields._size;
    }
    else
    {
      v20 = size + 1;
      v11->fields._size = size + 1;
      items->m_Items[size] = v17;
    }
    if ( c == 6 )
      v21 = 36;
    else
      v21 = 240;
    if ( c == 5 )
      v21 = 48;
    if ( v20 > v21 )
      System.Collections.Generic.List<long>$$RemoveRange(
        v11,
        0,
        v20 - v21,
        (const MethodInfo_153A868 *)Method$System.Collections.Generic.List<long>.RemoveRange());
  }
}

