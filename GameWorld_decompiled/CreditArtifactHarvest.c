// Function: CreditArtifactHarvest
// Signature: private void CreditArtifactHarvest(Player p) { }
// Resolved:  0x01038248 (via va)
// Source:    RVA 0x1038248, Offset 0x1034248, VA 0x1038248

void Cordon.Domain.GameWorld$$CreditArtifactHarvest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass534_0_o *v5; // x20
  const MethodInfo *v6; // x1
  __int64 v7; // x0
  System_Func_long__o *merchantClock; // x8
  System_Collections_Generic_List_long__o *artifactHarvestUtc; // x21
  System_Predicate_T__o *v10; // x22
  System_Collections_Generic_List_long__o *v11; // x8
  int size; // w9
  int64_t now; // x21
  int64_t v14; // x22
  long double v15; // q0
  System_Int64_array *items; // x9
  _QWORD *v17; // x10
  __int64 v18; // x11
  int v19; // w9

  if ( (byte_20770A0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<long>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<long>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass534_0.<CreditArtifactHarvest>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass534_0_TypeInfo`);
    byte_20770A0 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass534_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass534_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass534_0$$.ctor`(v5, nullptr);
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v6);
  if ( (v7 & 1) != 0 )
  {
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v7 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
             merchantClock->fields.method_code,
             merchantClock->fields.method);
      if ( v5 != nullptr )
      {
        v5->fields.now = v7;
        if ( v7 < 1 )
          return;
        if ( p != nullptr )
        {
          artifactHarvestUtc = p->fields.artifactHarvestUtc;
          v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<long>_TypeInfo);
          v7 = System.Predicate<long>$$.ctor(
                 v10,
                 v5,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass534_0.<CreditArtifactHarvest>b__0()`,
                 0);
          if ( artifactHarvestUtc != nullptr )
          {
            v7 = System.Collections.Generic.List<long>$$RemoveAll(
                   artifactHarvestUtc,
                   v10,
                   (const MethodInfo_153A6B0 *)Method$System.Collections.Generic.List<long>.RemoveAll());
            v11 = p->fields.artifactHarvestUtc;
            if ( v11 != nullptr )
            {
              size = v11->fields._size;
              now = v5->fields.now;
              if ( size >= 1 )
              {
                v14 = System.Collections.Generic.List<long>$$get_Item(
                        p->fields.artifactHarvestUtc,
                        size - 1,
                        (const MethodInfo_1539218 *)Method$System.Collections.Generic.List<long>.get_Item());
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v15);
                v7 = System.Math$$Max_27420724(now, v14, nullptr);
                v11 = p->fields.artifactHarvestUtc;
                v5->fields.now = v7;
                if ( v11 == nullptr )
                  goto LABEL_22;
                now = v7;
              }
              items = v11->fields._items;
              v17 = Method$System.Collections.Generic.List<long>.Add();
              ++v11->fields._version;
              if ( items != nullptr )
              {
                v18 = v11->fields._size;
                if ( (unsigned int)v18 < LODWORD(items->max_length) )
                {
                  v11->fields._size = v18 + 1;
                  items->m_Items[v18] = now;
                  goto LABEL_19;
                }
                System.Collections.Generic.List<long>$$AddWithResize(
                  v11,
                  now,
                  *(const MethodInfo_153950C **)(*(_QWORD *)(v17[4] + 192LL) + 112LL));
                v11 = p->fields.artifactHarvestUtc;
                if ( v11 != nullptr )
                {
LABEL_19:
                  v19 = v11->fields._size;
                  if ( v19 >= 513 )
                    System.Collections.Generic.List<long>$$RemoveRange(
                      v11,
                      0,
                      v19 - 512,
                      (const MethodInfo_153A868 *)Method$System.Collections.Generic.List<long>.RemoveRange());
                  return;
                }
              }
            }
          }
        }
      }
    }
LABEL_22:
    sub_CB6D80(v7);
  }
}

