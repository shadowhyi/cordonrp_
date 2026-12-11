// Function: DiscoverCodex
// Signature: private void DiscoverCodex(Player p) { }
// Resolved:  0x00FB5AB0 (via va)
// Source:    RVA 0xFB5AB0, Offset 0xFB1AB0, VA 0xFB5AB0

void Cordon.Domain.GameWorld$$DiscoverCodex(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass69_0_o *v5; // x21
  System_Collections_Generic_List_string__o *codexKnown; // x0
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x3
  Cordon_Domain_Player_o *v10; // x1
  System_Collections_Generic_List_string__o *discoveries; // x8
  Cordon_Domain_GameWorld___c__DisplayClass69_1_o *v12; // x22
  Cordon_Domain_GameWorld___c__DisplayClass69_0_o **p_CS___8__locals1; // x23
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  float v16; // s0
  float v17; // s8
  float v18; // s0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x23
  System_Func_TSource__bool__o *v21; // x24
  Cordon_Domain_WorldState_o *v22; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x22
  System_Func_TSource__bool__o *v24; // x23
  const MethodInfo *v25; // x3
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *territories; // x22
  System_Func_TSource__bool__o *v28; // x23
  const MethodInfo *v29; // x3

  if ( (byte_2076FC5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Territory>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Territory, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_0.<DiscoverCodex>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_0.<DiscoverCodex>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass69_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_1.<DiscoverCodex>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass69_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7731);
    sub_CB6B1C(&StringLiteral_7136);
    sub_CB6B1C(&StringLiteral_6739);
    byte_2076FC5 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass69_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass69_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass69_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_31;
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  if ( v5->fields.p == nullptr )
    goto LABEL_31;
  codexKnown = v5->fields.p->fields.codexKnown;
  if ( codexKnown == nullptr )
    goto LABEL_31;
  codexKnown = (System_Collections_Generic_List_string__o *)System.Collections.Generic.List<object>$$Contains(
                                                              (System_Collections_Generic_List_object__o *)codexKnown,
                                                              (Il2CppObject *)StringLiteral_6739,
                                                              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
  if ( ((unsigned __int8)codexKnown & 1) != 0 )
    goto LABEL_18;
  v10 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_31;
  discoveries = v10->fields.discoveries;
  if ( discoveries == nullptr )
    goto LABEL_31;
  if ( discoveries->fields._size > 0 )
    goto LABEL_10;
  codexKnown = (System_Collections_Generic_List_string__o *)Cordon.Domain.GameWorld$$ArtifactDetectorActive(
                                                              this,
                                                              v10,
                                                              v8);
  if ( ((unsigned __int8)codexKnown & 1) != 0 )
  {
    v12 = (Cordon_Domain_GameWorld___c__DisplayClass69_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass69_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass69_1$$.ctor`(v12, nullptr);
    if ( v12 == nullptr )
      goto LABEL_31;
    v12->fields.CS___8__locals1 = v5;
    p_CS___8__locals1 = &v12->fields.CS___8__locals1;
    sub_CB6AC8(&v12->fields.CS___8__locals1, v5);
    if ( v12->fields.CS___8__locals1 == nullptr )
      goto LABEL_31;
    v16 = Cordon.Domain.GameWorld$$SpecDetection(this, v12->fields.CS___8__locals1->fields.p, v14);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_31;
    v17 = v16;
    v18 = Cordon.Domain.GameWorld$$DetectorMultiplier(this, (*p_CS___8__locals1)->fields.p, v15);
    State = this->fields.State;
    v12->fields.range = v17 * v18;
    if ( State == nullptr )
      goto LABEL_31;
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v21,
      v12,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_1.<DiscoverCodex>b__2()`,
      0);
    codexKnown = (System_Collections_Generic_List_string__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                nativeZones,
                                                                v21,
                                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
    if ( ((unsigned __int8)codexKnown & 1) != 0 )
    {
      v10 = *p_p;
LABEL_10:
      Cordon.Domain.GameWorld$$LearnCodex(this, v10, (System_String_o *)StringLiteral_6739, v9);
    }
  }
LABEL_18:
  if ( *p_p == nullptr )
    goto LABEL_31;
  codexKnown = (*p_p)->fields.codexKnown;
  if ( codexKnown == nullptr )
    goto LABEL_31;
  codexKnown = (System_Collections_Generic_List_string__o *)System.Collections.Generic.List<object>$$Contains(
                                                              (System_Collections_Generic_List_object__o *)codexKnown,
                                                              (Il2CppObject *)StringLiteral_7731,
                                                              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
  if ( ((unsigned __int8)codexKnown & 1) == 0 )
  {
    v22 = this->fields.State;
    if ( v22 == nullptr )
      goto LABEL_31;
    events = (System_Collections_Generic_IEnumerable_TSource__o *)v22->fields.events;
    v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v24,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_0.<DiscoverCodex>b__0()`,
      0);
    codexKnown = (System_Collections_Generic_List_string__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                events,
                                                                v24,
                                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
    if ( ((unsigned __int8)codexKnown & 1) != 0 )
      Cordon.Domain.GameWorld$$LearnCodex(this, *p_p, (System_String_o *)StringLiteral_7731, v25);
  }
  if ( *p_p == nullptr )
    goto LABEL_31;
  codexKnown = (*p_p)->fields.codexKnown;
  if ( codexKnown == nullptr )
    goto LABEL_31;
  codexKnown = (System_Collections_Generic_List_string__o *)System.Collections.Generic.List<object>$$Contains(
                                                              (System_Collections_Generic_List_object__o *)codexKnown,
                                                              (Il2CppObject *)StringLiteral_7136,
                                                              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
  if ( ((unsigned __int8)codexKnown & 1) != 0 )
    return;
  v26 = this->fields.State;
  if ( v26 == nullptr )
LABEL_31:
    sub_CB6D80(codexKnown);
  territories = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.territories;
  v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Territory, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v28,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass69_0.<DiscoverCodex>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         territories,
         v28,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Territory>()) )
  {
    Cordon.Domain.GameWorld$$LearnCodex(this, *p_p, (System_String_o *)StringLiteral_7136, v29);
  }
}

