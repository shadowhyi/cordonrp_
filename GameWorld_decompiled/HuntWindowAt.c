// Function: HuntWindowAt
// Signature: private HuntWindow HuntWindowAt(Point at, long now) { }
// Resolved:  0x0105C260 (via va)
// Source:    RVA 0x105C260, Offset 0x1058260, VA 0x105C260

Cordon_Domain_HuntWindow_o *Cordon.Domain.GameWorld$$HuntWindowAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        int64_t now,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld___c__DisplayClass561_0_o *v8; // x19
  const MethodInfo *v9; // x1
  long double v10; // q0
  Cordon_Domain_HuntWindow_o *v11; // x22
  Cordon_Domain_GameWorld_c *v13; // x0
  __int64 v14; // x0
  const MethodInfo *v15; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_List_HuntSector__o *huntSectors; // x21
  Cordon_Domain_HuntSector_o *v19; // x20
  long double v20; // q0
  Cordon_Domain_GameWorld_c *v21; // x0
  int32_t v22; // w0
  int64_t slot; // x9
  __int64 v24; // x2
  System_Collections_Generic_IEnumerable_TSource__o *windows; // x21
  System_Func_TSource__bool__o *v26; // x22
  bool v27; // w0
  System_Collections_Generic_List_object__o *v28; // x21
  System_Predicate_T__o *v29; // x22
  System_Collections_Generic_List_object__o *v30; // x21
  System_Predicate_T__o *v31; // x22
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v33; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770B6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<HuntWindow>());
    sub_CB6B1C(&System.Func<HuntWindow, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.HuntSector_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.HuntWindow_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntWindow>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntWindow>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntWindow>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.get_Count());
    sub_CB6B1C(&System.Predicate<HuntWindow>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass561_0_TypeInfo`);
    byte_20770B6 = 1;
  }
  v8 = (Cordon_Domain_GameWorld___c__DisplayClass561_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass561_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass561_0$$.ctor`(v8, nullptr);
  v11 = nullptr;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v9) )
  {
    if ( this->fields._TesterMode_k__BackingField )
      return nullptr;
    v13 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    p.fields.x = x;
    p.fields.z = z;
    v14 = Cordon.Domain.GameWorld$$HuntPointValid(p, (const MethodInfo *)v13);
    v11 = nullptr;
    if ( (unsigned __int64)(now - 1) <= 0x3AFFF4417ELL && (v14 & 1) != 0 )
    {
      if ( v8 == nullptr )
        goto LABEL_29;
      State = this->fields.State;
      v8->fields.slot = now / 0x708uLL;
      if ( State == nullptr )
        goto LABEL_29;
      adaptive = State->fields.adaptive;
      if ( adaptive == nullptr )
        goto LABEL_29;
      v33.fields.x = x;
      v33.fields.z = z;
      huntSectors = adaptive->fields.huntSectors;
      v14 = (__int64)Cordon.Domain.GameWorld$$HuntSectorAt(this, v33, v15);
      v19 = (Cordon_Domain_HuntSector_o *)v14;
      if ( v14 == 0 )
      {
        if ( huntSectors == nullptr )
          goto LABEL_29;
        if ( huntSectors->fields._size > 127 )
          return nullptr;
        v19 = (Cordon_Domain_HuntSector_o *)sub_CB6D70(Cordon.Domain.HuntSector_TypeInfo);
        Cordon.Domain.HuntSector$$.ctor(v19, nullptr);
        v21 = Cordon.Domain.GameWorld_TypeInfo;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v20);
        v14 = Cordon.Domain.GameWorld$$HuntCell(x, (const MethodInfo *)v21);
        if ( v19 == nullptr )
LABEL_29:
          sub_CB6D80(v14);
        v19->fields.x = v14;
        v22 = Cordon.Domain.GameWorld$$HuntCell(z, (const MethodInfo *)v14);
        slot = v8->fields.slot;
        v19->fields.z = v22;
        v24 = Method$System.Collections.Generic.List<HuntSector>.Add();
        v19->fields.reviewSlot = slot;
        sub_BBEE88(huntSectors, v19, v24);
      }
      if ( v8->fields.slot < v19->fields.reviewSlot )
        return nullptr;
      windows = (System_Collections_Generic_IEnumerable_TSource__o *)v19->fields.windows;
      v26 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<HuntWindow, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v26,
        v8,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__0()`,
        0);
      v27 = System.Linq.Enumerable$$Any<object>_19928772(
              windows,
              v26,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<HuntWindow>());
      v11 = nullptr;
      if ( v27 )
        return v11;
      v28 = (System_Collections_Generic_List_object__o *)v19->fields.windows;
      v29 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<HuntWindow>_TypeInfo);
      v14 = System.Predicate<object>$$.ctor(
              v29,
              v8,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__1()`,
              0);
      if ( v28 != nullptr )
      {
        System.Collections.Generic.List<object>$$RemoveAll(
          v28,
          v29,
          (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<HuntWindow>.RemoveAll());
        v30 = (System_Collections_Generic_List_object__o *)v19->fields.windows;
        v31 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<HuntWindow>_TypeInfo);
        v14 = System.Predicate<object>$$.ctor(
                v31,
                v8,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass561_0.<HuntWindowAt>b__2()`,
                0);
        if ( v30 != nullptr )
        {
          v11 = (Cordon_Domain_HuntWindow_o *)System.Collections.Generic.List<object>$$Find(
                                                v30,
                                                v31,
                                                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<HuntWindow>.Find());
          if ( v11 != nullptr )
            return v11;
          v11 = (Cordon_Domain_HuntWindow_o *)sub_CB6D70(Cordon.Domain.HuntWindow_TypeInfo);
          Cordon.Domain.HuntWindow$$.ctor(v11, nullptr);
          if ( v11 != nullptr )
          {
            v14 = (__int64)v19->fields.windows;
            v11->fields.slot = v8->fields.slot;
            if ( v14 != 0 )
            {
              sub_BBEE88(v14, v11, Method$System.Collections.Generic.List<HuntWindow>.Add());
              return v11;
            }
          }
        }
      }
      goto LABEL_29;
    }
  }
  return v11;
}

