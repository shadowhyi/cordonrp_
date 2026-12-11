// Function: TakeEmissionFind
// Signature: private Result TakeEmissionFind(Player p, string id) { }
// Resolved:  0x01037BD0 (via va)
// Source:    RVA 0x1037BD0, Offset 0x1033BD0, VA 0x1037BD0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TakeEmissionFind(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass485_0_o *v7; // x22
  System_Collections_Generic_List_object__o *Artifacts; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *emissionFinds; // x21
  System_Predicate_T__o *v11; // x23
  Il2CppObject *v12; // x0
  const MethodInfo *v13; // x3
  Il2CppObject *v14; // x21
  const MethodInfo *v15; // x3
  Cordon_Domain_Bag_o *bag; // x22
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_String_o *klass; // x24
  System_Func_string__o *v19; // x25
  const MethodInfo *v20; // x2
  const MethodInfo *v21; // x3
  Cordon_Domain_WorldState_o *v22; // x8
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x6
  const MethodInfo *v25; // x3
  System_String_o *v26; // x3
  System_String_o *v27; // x2
  const MethodInfo *v28; // x4
  const MethodInfo *v29; // x2
  const MethodInfo *v30; // x4
  Cordon_Domain_Catalog_o *v31; // x8
  long double v32; // q0
  int v33; // w22
  int32_t v34; // w0
  Cordon_Domain_Catalog_o *v35; // x8
  int32_t v36; // w20
  const MethodInfo *v37; // x4
  __int64 *v39; // x8
  __int64 *v40; // x9

  if ( (byte_2077083 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Remove());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<EmissionFind>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass485_0.<TakeEmissionFind>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass485_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14007);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_10966);
    sub_CB6B1C(&StringLiteral_7156);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_13076);
    byte_2077083 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass485_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass485_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass485_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_25;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_25;
  emissionFinds = (System_Collections_Generic_List_object__o *)State->fields.emissionFinds;
  v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<EmissionFind>_TypeInfo);
  Artifacts = (System_Collections_Generic_List_object__o *)System.Predicate<object>$$.ctor(
                                                             v11,
                                                             v7,
                                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass485_0.<TakeEmissionFind>b__0()`,
                                                             0);
  if ( emissionFinds == nullptr )
    goto LABEL_25;
  v12 = System.Collections.Generic.List<object>$$Find(
          emissionFinds,
          v11,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<EmissionFind>.Find());
  if ( v12 != nullptr
    && (v14 = v12, Cordon.Domain.GameWorld$$RevealedEmissionFind(this, p, (Cordon_Domain_EmissionFind_o *)v12, v13))
    && ((unsigned __int8)(Artifacts = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$ArtifactPickupReach(
                                                                                     this,
                                                                                     p,
                                                                                     (System_String_o *)v14[1].klass,
                                                                                     (Cordon_Domain_Point_o)v14[2].monitor,
                                                                                     v15))
      & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_25;
    bag = p->fields.bag;
    Catalog = this->fields.Catalog;
    klass = (System_String_o *)v14[2].klass;
    v19 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v19, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
    if ( Cordon.Domain.Inventory$$Add(
           bag,
           Catalog,
           klass,
           1,
           v19,
           1.0,
           0,
           (System_String_o *)StringLiteral_1,
           0,
           nullptr) )
    {
      Cordon.Domain.GameWorld$$CreditArtifactHarvest(this, p, v20);
      Cordon.Domain.GameWorld$$CreditNativeHarvest(this, p, (System_String_o *)v14[1].monitor, v21);
      v22 = this->fields.State;
      if ( v22 != nullptr )
      {
        Artifacts = (System_Collections_Generic_List_object__o *)v22->fields.emissionFinds;
        if ( Artifacts != nullptr )
        {
          System.Collections.Generic.List<object>$$Remove(
            Artifacts,
            v14,
            (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<EmissionFind>.Remove());
          Cordon.Domain.GameWorld$$CreditZoneSignalFind(this, (System_String_o *)v14[1].klass, v23);
          Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v14[2].klass, 0, 1, 0, nullptr, v24);
          Cordon.Domain.GameWorld$$AdaptiveFlow(this, (System_String_o *)StringLiteral_6798, 1, v25);
          v26 = (System_String_o *)StringLiteral_1;
          v27 = (System_String_o *)StringLiteral_7156;
          ++p->fields.artifactsFound;
          Cordon.Domain.GameWorld$$CreditCareerService(this, p, v27, v26, v28);
          Cordon.Domain.GameWorld$$CreditFactionFind(this, p, v29);
          Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, (System_String_o *)StringLiteral_6798, 20, v30);
          v31 = this->fields.Catalog;
          if ( v31 != nullptr )
          {
            Artifacts = (System_Collections_Generic_List_object__o *)v31->fields.Artifacts;
            if ( Artifacts != nullptr )
            {
              Artifacts = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                         (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                                                                         (Il2CppObject *)v14[2].klass,
                                                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.get_Item());
              if ( Artifacts != nullptr )
              {
                v33 = (int)Artifacts[1].klass;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v32);
                v34 = System.Math$$Min_27420944(300, 60 * v33 + 40, nullptr);
                Artifacts = (System_Collections_Generic_List_object__o *)System.Math$$Max_27420712(40, v34, nullptr);
                v35 = this->fields.Catalog;
                if ( v35 != nullptr )
                {
                  v36 = (int)Artifacts;
                  Artifacts = (System_Collections_Generic_List_object__o *)v35->fields.Items;
                  if ( Artifacts != nullptr )
                  {
                    Artifacts = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                               (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                                                                               (Il2CppObject *)v14[2].klass,
                                                                               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                    if ( Artifacts != nullptr )
                    {
                      Cordon.Domain.GameWorld$$AwardXp(
                        (Cordon_Domain_GameWorld_o *)Artifacts,
                        p,
                        v36,
                        *(System_String_o **)&Artifacts->fields._size,
                        v37);
                      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10966, nullptr);
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_25:
      sub_CB6D80(Artifacts);
    }
    v39 = &StringLiteral_7133;
    v40 = &StringLiteral_13076;
  }
  else
  {
    v39 = &StringLiteral_9310;
    v40 = &StringLiteral_14007;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v39, (System_String_o *)*v40, nullptr);
}

