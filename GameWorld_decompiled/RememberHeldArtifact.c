// Function: RememberHeldArtifact
// Signature: private void RememberHeldArtifact(Player p, string instance) { }
// Resolved:  0x010ABE70 (via va)
// Source:    RVA 0x10ABE70, Offset 0x10A7E70, VA 0x10ABE70

void Cordon.Domain.GameWorld$$RememberHeldArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1587_0_o *v7; // x22
  System_Collections_Generic_Dictionary_TKey__TValue__o *IsNullOrEmpty; // x0
  System_String_o **p_instance; // x21
  const MethodInfo *v10; // x2
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v13; // x24
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *v15; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *heldArtifactPoses; // x20
  System_String_o *v18; // x1
  int32_t teleportSerial; // w2
  Il2CppObject *id; // x22
  double v21; // d0
  System_ValueTuple_object__double__int__o v22; // [xsp+0h] [xbp-80h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-68h] BYREF
  System_ValueTuple_object__double__int__o v24; // [xsp+20h] [xbp-60h] BYREF

  if ( (byte_20773AD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1587_0.<RememberHeldArtifact>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1587_0_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<string, double, int>..ctor());
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_1);
    byte_20773AD = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1587_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1587_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1587_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_32;
  v7->fields.instance = instance;
  p_instance = &v7->fields.instance;
  sub_CB6AC8(&v7->fields, instance);
  if ( p == nullptr )
    goto LABEL_32;
  if ( p->fields.health <= 0.0
    || !p->fields.weaponHolstered
    && System.String$$op_Inequality(p->fields.weapon, (System_String_o *)StringLiteral_1, nullptr) )
  {
    goto LABEL_27;
  }
  if ( Cordon.Domain.GameWorld$$ArtifactDetectorActive(this, p, v10) )
    goto LABEL_27;
  if ( !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
    goto LABEL_27;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$IsNullOrEmpty(
                                                                             *p_instance,
                                                                             nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    goto LABEL_27;
  if ( *p_instance == nullptr )
    goto LABEL_32;
  if ( (*p_instance)->fields._stringLength >= 101 )
  {
LABEL_27:
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.heldArtifactPoses;
    if ( IsNullOrEmpty != nullptr )
    {
      System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$Remove(
        IsNullOrEmpty,
        (Il2CppObject *)p->fields.id,
        (const MethodInfo_188C954 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.Remove());
      return;
    }
    goto LABEL_32;
  }
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_32;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Predicate<object>$$.ctor(
                                                                             v13,
                                                                             v7,
                                                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1587_0.<RememberHeldArtifact>b__0()`,
                                                                             0);
  if ( items == nullptr )
    goto LABEL_32;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.List<object>$$Find(
                                                                             items,
                                                                             v13,
                                                                             (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_24;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (v15 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items) == nullptr )
  {
LABEL_32:
    sub_CB6D80(IsNullOrEmpty);
  }
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                             v15,
                                                                             &IsNullOrEmpty->fields._entries->obj,
                                                                             &value,
                                                                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    if ( value == nullptr )
      goto LABEL_32;
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.String$$op_Inequality(
                                                                               (System_String_o *)value[2].klass,
                                                                               (System_String_o *)StringLiteral_6798,
                                                                               nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    {
      if ( value == nullptr )
        goto LABEL_32;
      if ( LOBYTE(value[14].monitor) == 0 && BYTE1(value[14].monitor) == 0 )
      {
        State = this->fields.State;
        if ( State != nullptr )
        {
          heldArtifactPoses = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.heldArtifactPoses;
          v18 = *p_instance;
          teleportSerial = p->fields.teleportSerial;
          id = (Il2CppObject *)p->fields.id;
          v21 = State->fields.time + 2.0;
          memset(&v22, 0, sizeof(v22));
          System.ValueTuple<object, double, int>$$.ctor(
            &v22,
            (Il2CppObject *)v18,
            v21,
            teleportSerial,
            (const MethodInfo_1766230 *)Method$System.ValueTuple<string, double, int>..ctor());
          if ( heldArtifactPoses != nullptr )
          {
            v24 = v22;
            System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$set_Item(
              heldArtifactPoses,
              id,
              &v24,
              (const MethodInfo_188B2C8 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.set_Item());
            return;
          }
        }
        goto LABEL_32;
      }
    }
  }
LABEL_24:
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.heldArtifactPoses;
  if ( IsNullOrEmpty == nullptr )
    goto LABEL_32;
  System.Collections.Generic.Dictionary<object, ValueTuple<object, double, int>>$$Remove(
    IsNullOrEmpty,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_188C954 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double, int>>.Remove());
}

