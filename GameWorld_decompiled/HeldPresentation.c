// Function: HeldPresentation
// Signature: private string HeldPresentation(Player p, out string kind) { }
// Resolved:  0x010AC164 (via va)
// Source:    RVA 0x10AC164, Offset 0x10A8164, VA 0x10AC164

System_String_o *Cordon.Domain.GameWorld$$HeldPresentation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o **kind,
        const MethodInfo *method)
{
  __int64 v7; // x22
  __int64 v8; // x1
  System_Collections_Generic_Dictionary_TKey__TValue__o *heldArtifactPoses; // x0
  const MethodInfo *v10; // x2
  System_String_o **p_fields; // x24
  System_Collections_Generic_Dictionary_TKey__TValue__o *v12; // x23
  __int64 v13; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v17; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v19; // x8
  __int64 v21; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20773AE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1588_0.<HeldPresentation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1588_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_1);
    byte_20773AE = 1;
  }
  value = nullptr;
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1588_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1588_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1588_0_o *)v7,
    nullptr);
  v8 = StringLiteral_1;
  *kind = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(kind, v8);
  if ( p == nullptr )
    goto LABEL_34;
  if ( p->fields.health <= 0.0 )
  {
LABEL_30:
    p_fields = (System_String_o **)&StringLiteral_1;
    return *p_fields;
  }
  p_fields = (System_String_o **)&StringLiteral_1;
  if ( System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
  {
    heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$ArtifactDetectorActive(
                                                                                   this,
                                                                                   p,
                                                                                   v10);
    if ( ((unsigned __int8)heldArtifactPoses & 1) != 0 )
    {
      heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.Combat.EquipmentSelection$$Definition(
                                                                                     p,
                                                                                     p->fields.detector,
                                                                                     this->fields.Catalog,
                                                                                     nullptr);
      if ( heldArtifactPoses != nullptr )
      {
        v12 = heldArtifactPoses;
        v13 = StringLiteral_7582;
        *kind = (System_String_o *)StringLiteral_7582;
        sub_CB6AC8(kind, v13);
        p_fields = (System_String_o **)&v12->fields;
        return *p_fields;
      }
    }
    if ( p->fields.weaponHolstered
      || ((unsigned __int8)(heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Inequality(p->fields.weapon, (System_String_o *)StringLiteral_1, nullptr))
        & 1) == 0 )
    {
      if ( v7 == 0 )
        goto LABEL_34;
      heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.heldArtifactPoses;
      if ( heldArtifactPoses == nullptr )
        goto LABEL_34;
      heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$TryGetValue(
                                                                                     heldArtifactPoses,
                                                                                     (Il2CppObject *)p->fields.id,
                                                                                     (System_ValueTuple_object__double__int__o *)(v7 + 16),
                                                                                     (const MethodInfo_188CC74 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.TryGetValue());
      if ( ((unsigned __int8)heldArtifactPoses & 1) != 0 )
      {
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_34;
        if ( *(double *)(v7 + 24) < State->fields.time || *(_DWORD *)(v7 + 32) != p->fields.teleportSerial )
          goto LABEL_28;
        bag = p->fields.bag;
        if ( bag == nullptr )
          goto LABEL_34;
        items = (System_Collections_Generic_List_object__o *)bag->fields.items;
        v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
        heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Predicate<object>$$.ctor(
                                                                                       v17,
                                                                                       v7,
                                                                                       `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1588_0.<HeldPresentation>b__0()`,
                                                                                       0);
        if ( items == nullptr )
          goto LABEL_34;
        heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.List<object>$$Find(
                                                                                       items,
                                                                                       v17,
                                                                                       (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
        if ( heldArtifactPoses == nullptr )
          goto LABEL_28;
        Catalog = this->fields.Catalog;
        if ( Catalog == nullptr )
          goto LABEL_34;
        v19 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( v19 == nullptr )
          goto LABEL_34;
        heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                       v19,
                                                                                       &heldArtifactPoses->fields._entries->obj,
                                                                                       &value,
                                                                                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
        if ( ((unsigned __int8)heldArtifactPoses & 1) == 0 )
          goto LABEL_28;
        if ( value == nullptr )
          goto LABEL_34;
        heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Inequality(
                                                                                       (System_String_o *)value[2].klass,
                                                                                       (System_String_o *)StringLiteral_6798,
                                                                                       nullptr);
        if ( ((unsigned __int8)heldArtifactPoses & 1) != 0 )
          goto LABEL_28;
        if ( value != nullptr )
        {
          if ( LOBYTE(value[14].monitor) == 0 && BYTE1(value[14].monitor) == 0 )
          {
            v21 = StringLiteral_6798;
            *kind = (System_String_o *)StringLiteral_6798;
            sub_CB6AC8(kind, v21);
            if ( value != nullptr )
            {
              p_fields = (System_String_o **)&value[1];
              return *p_fields;
            }
          }
          else
          {
LABEL_28:
            heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.heldArtifactPoses;
            if ( heldArtifactPoses != nullptr )
            {
              System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$Remove(
                heldArtifactPoses,
                (Il2CppObject *)p->fields.id,
                (const MethodInfo_188C954 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.Remove());
              goto LABEL_30;
            }
          }
        }
LABEL_34:
        sub_CB6D80(heldArtifactPoses);
      }
      goto LABEL_30;
    }
  }
  return *p_fields;
}

