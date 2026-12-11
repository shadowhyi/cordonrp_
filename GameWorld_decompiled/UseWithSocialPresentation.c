// Function: UseWithSocialPresentation
// Signature: private Result UseWithSocialPresentation(Player p, string instance) { }
// Resolved:  0x00FF1D30 (via va)
// Source:    RVA 0xFF1D30, Offset 0xFEDD30, VA 0xFF1D30

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$UseWithSocialPresentation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1903_0_o *v7; // x24
  __int64 campPoses; // x0
  System_String_o **p_instance; // x22
  const MethodInfo *v10; // x2
  System_String_o *monitor; // x21
  const MethodInfo *v12; // x3
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v15; // x25
  Il2CppObject *v16; // x0
  Il2CppObject *v17; // x24
  Il2CppObject *v18; // x23
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x5
  Cordon_Domain_Result_o *v21; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v23; // x0
  bool drink; // [xsp+4h] [xbp-4Ch] BYREF
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_2077496 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1903_0.<UseWithSocialPresentation>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1903_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077496 = 1;
  }
  value = nullptr;
  drink = false;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1903_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1903_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1903_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_26;
  v7->fields.instance = instance;
  p_instance = &v7->fields.instance;
  sub_CB6AC8(&v7->fields, instance);
  monitor = (System_String_o *)StringLiteral_1;
  if ( !this->fields.LivingSocialEnabled )
    goto LABEL_16;
  if ( p == nullptr )
    goto LABEL_26;
  campPoses = (__int64)this->fields.campPoses;
  if ( campPoses == 0 )
    goto LABEL_26;
  campPoses = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                (System_Collections_Generic_Dictionary_object__object__o *)campPoses,
                (Il2CppObject *)p->fields.id,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
  if ( (campPoses & 1) == 0 )
    goto LABEL_16;
  if ( value == nullptr )
    goto LABEL_26;
  if ( !Cordon.Domain.LivingSocialRules$$Seated((System_String_o *)value[1].klass, nullptr) )
    goto LABEL_16;
  campPoses = Cordon.Domain.GameWorld$$LivingPoseStable(this, p, (Cordon_Domain_GameWorld_CampPose_o *)value, v12);
  if ( (campPoses & 1) == 0 )
    goto LABEL_16;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_26;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  campPoses = System.Predicate<object>$$.ctor(
                v15,
                v7,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1903_0.<UseWithSocialPresentation>b__0()`,
                0);
  if ( items == nullptr )
    goto LABEL_26;
  v16 = System.Collections.Generic.List<object>$$Find(
          items,
          v15,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  if ( v16 != nullptr )
  {
    v17 = v16;
    v18 = nullptr;
    if ( Cordon.Domain.LivingSocialRules$$MealItem((System_String_o *)v16[1].monitor, &drink, nullptr) )
    {
      v18 = value;
      monitor = (System_String_o *)v17[1].monitor;
    }
  }
  else
  {
LABEL_16:
    v18 = nullptr;
  }
  Cordon.Domain.GameWorld$$CancelCampPose(this, p, v10);
  campPoses = (__int64)Cordon.Domain.GameWorld$$Use(this, p, *p_instance, v19);
  if ( campPoses == 0 )
    goto LABEL_26;
  v21 = (Cordon_Domain_Result_o *)campPoses;
  if ( *(_BYTE *)(campPoses + 16) != 0 && v18 != nullptr )
  {
    campPoses = (__int64)Cordon.Domain.GameWorld$$SocialSeat(
                           this,
                           p,
                           (System_String_o *)v18[1].monitor,
                           (System_String_o *)v18[2].klass,
                           HIDWORD(v18[3].monitor),
                           v20);
    if ( (void *)campPoses == v18[2].monitor )
    {
      State = this->fields.State;
      if ( State != nullptr )
      {
        v23 = Cordon.Domain.LivingSocialRules$$MealWire(monitor, State->fields.tick, nullptr);
        v18[1].klass = (Il2CppClass *)v23;
        sub_CB6AC8(&v18[1], v23);
        if ( p != nullptr )
        {
          campPoses = (__int64)this->fields.campPoses;
          if ( campPoses != 0 )
          {
            System.Collections.Generic.Dictionary<object, object>$$set_Item(
              (System_Collections_Generic_Dictionary_object__object__o *)campPoses,
              (Il2CppObject *)p->fields.id,
              v18,
              (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
            return v21;
          }
        }
      }
LABEL_26:
      sub_CB6D80(campPoses);
    }
  }
  return v21;
}

