// Function: TakeJunkArtifact
// Signature: private Result TakeJunkArtifact(Player p, string id) { }
// Resolved:  0x010378EC (via va)
// Source:    RVA 0x10378EC, Offset 0x10338EC, VA 0x10378EC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TakeJunkArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass500_0_o *v7; // x23
  System_Collections_Generic_List_object__o *surfacePoses; // x0
  Il2CppObject **p_fields; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *junkFinds; // x22
  System_Predicate_T__o *v12; // x24
  Il2CppObject *v13; // x0
  const MethodInfo *v14; // x3
  Il2CppObject *v15; // x22
  const MethodInfo *v16; // x3
  Cordon_Domain_Bag_o *bag; // x20
  Cordon_Domain_Catalog_o *Catalog; // x23
  System_String_o *klass; // x24
  System_Func_string__o *v20; // x25
  Cordon_Domain_WorldState_o *v21; // x8
  Cordon_Domain_WorldState_o *v22; // x8
  const MethodInfo *v23; // x6
  __int64 *v25; // x8
  __int64 *v26; // x9

  if ( (byte_2077090 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Remove());
    sub_CB6B1C(&System.Predicate<EmissionFind>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass500_0.<TakeJunkArtifact>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass500_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14006);
    sub_CB6B1C(&StringLiteral_13073);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14575);
    byte_2077090 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass500_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass500_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass500_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_19;
  v7->fields.id = id;
  p_fields = (Il2CppObject **)&v7->fields;
  sub_CB6AC8(&v7->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  junkFinds = (System_Collections_Generic_List_object__o *)State->fields.junkFinds;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<EmissionFind>_TypeInfo);
  surfacePoses = (System_Collections_Generic_List_object__o *)System.Predicate<object>$$.ctor(
                                                                v12,
                                                                v7,
                                                                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass500_0.<TakeJunkArtifact>b__0()`,
                                                                0);
  if ( junkFinds == nullptr )
    goto LABEL_19;
  v13 = System.Collections.Generic.List<object>$$Find(
          junkFinds,
          v12,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<EmissionFind>.Find());
  if ( v13 != nullptr
    && (v15 = v13, Cordon.Domain.GameWorld$$RevealedJunkArtifact(this, p, (Cordon_Domain_EmissionFind_o *)v13, v14))
    && ((unsigned __int8)(surfacePoses = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$ArtifactPickupReach(
                                                                                        this,
                                                                                        p,
                                                                                        (System_String_o *)v15[1].klass,
                                                                                        (Cordon_Domain_Point_o)v15[2].monitor,
                                                                                        v16))
      & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_19;
    bag = p->fields.bag;
    Catalog = this->fields.Catalog;
    klass = (System_String_o *)v15[2].klass;
    v20 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v20, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
    surfacePoses = (System_Collections_Generic_List_object__o *)Cordon.Domain.Inventory$$Add(
                                                                  bag,
                                                                  Catalog,
                                                                  klass,
                                                                  1,
                                                                  v20,
                                                                  1.0,
                                                                  0,
                                                                  (System_String_o *)StringLiteral_1,
                                                                  0,
                                                                  nullptr);
    if ( ((unsigned __int8)surfacePoses & 1) != 0 )
    {
      v21 = this->fields.State;
      if ( v21 != nullptr )
      {
        surfacePoses = (System_Collections_Generic_List_object__o *)v21->fields.junkFinds;
        if ( surfacePoses != nullptr )
        {
          surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Remove(
                                                                        surfacePoses,
                                                                        v15,
                                                                        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<EmissionFind>.Remove());
          v22 = this->fields.State;
          if ( v22 != nullptr )
          {
            surfacePoses = (System_Collections_Generic_List_object__o *)v22->fields.surfacePoses;
            if ( surfacePoses != nullptr )
            {
              System.Collections.Generic.Dictionary<object, object>$$Remove(
                (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                *p_fields,
                (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
              Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)v15[2].klass, 0, 1, 0, nullptr, v23);
              return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14575, nullptr);
            }
          }
        }
      }
LABEL_19:
      sub_CB6D80(surfacePoses);
    }
    v25 = &StringLiteral_7133;
    v26 = &StringLiteral_13073;
  }
  else
  {
    v25 = &StringLiteral_9310;
    v26 = &StringLiteral_14006;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
}

