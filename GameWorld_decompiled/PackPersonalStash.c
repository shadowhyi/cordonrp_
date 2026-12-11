// Function: PackPersonalStash
// Signature: private Result PackPersonalStash(Player p, string id) { }
// Resolved:  0x00FF4EE8 (via va)
// Source:    RVA 0xFF4EE8, Offset 0xFF0EE8, VA 0xFF4EE8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PackPersonalStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1921_0_o *v7; // x22
  System_Collections_Generic_List_object__o *surfacePoses; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *containers; // x21
  System_Predicate_T__o *v11; // x23
  Il2CppObject *v12; // x21
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x3
  Il2CppClass *klass; // x8
  const char *name; // x8
  __int64 *v17; // x8
  __int64 *v18; // x9
  Cordon_Domain_Bag_o *bag; // x20
  Cordon_Domain_Catalog_o *Catalog; // x22
  System_Func_string__o *v22; // x23
  Cordon_Domain_WorldState_o *v23; // x8
  Cordon_Domain_WorldState_o *v24; // x8

  if ( (byte_20774A1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1921_0.<PackPersonalStash>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1921_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14472);
    sub_CB6B1C(&StringLiteral_13500);
    sub_CB6B1C(&StringLiteral_8403);
    sub_CB6B1C(&StringLiteral_9840);
    sub_CB6B1C(&StringLiteral_14012);
    sub_CB6B1C(&StringLiteral_10438);
    sub_CB6B1C(&StringLiteral_1);
    byte_20774A1 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1921_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1921_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1921_0$$.ctor`(v7, nullptr);
  if ( v7 != nullptr )
  {
    v7->fields.id = id;
    sub_CB6AC8(&v7->fields, id);
    State = this->fields.State;
    if ( State != nullptr )
    {
      containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
      surfacePoses = (System_Collections_Generic_List_object__o *)System.Predicate<object>$$.ctor(
                                                                    v11,
                                                                    v7,
                                                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1921_0.<PackPersonalStash>b__0()`,
                                                                    0);
      if ( containers != nullptr )
      {
        v12 = System.Collections.Generic.List<object>$$Find(
                containers,
                v11,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
        if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v13) )
          goto LABEL_12;
        surfacePoses = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$PersonalStashNear(
                                                                      this,
                                                                      p,
                                                                      (Cordon_Domain_Container_o *)v12,
                                                                      v14);
        if ( ((unsigned __int8)surfacePoses & 1) == 0 )
          goto LABEL_12;
        if ( v12 != nullptr )
        {
          klass = v12[3].klass;
          if ( klass != nullptr )
          {
            name = klass->_1.name;
            if ( name != nullptr )
            {
              if ( *((_DWORD *)name + 6) != 0 )
              {
LABEL_12:
                v17 = &StringLiteral_9840;
                v18 = &StringLiteral_14012;
                return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
              }
              if ( p != nullptr )
              {
                bag = p->fields.bag;
                Catalog = this->fields.Catalog;
                v22 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
                System.Func<object>$$.ctor(v22, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
                surfacePoses = (System_Collections_Generic_List_object__o *)Cordon.Domain.Inventory$$Add(
                                                                              bag,
                                                                              Catalog,
                                                                              (System_String_o *)StringLiteral_8403,
                                                                              1,
                                                                              v22,
                                                                              1.0,
                                                                              0,
                                                                              (System_String_o *)StringLiteral_1,
                                                                              0,
                                                                              nullptr);
                if ( ((unsigned __int8)surfacePoses & 1) == 0 )
                {
                  v17 = &StringLiteral_10438;
                  v18 = &StringLiteral_13500;
                  return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
                }
                v23 = this->fields.State;
                if ( v23 != nullptr )
                {
                  surfacePoses = (System_Collections_Generic_List_object__o *)v23->fields.containers;
                  if ( surfacePoses != nullptr )
                  {
                    surfacePoses = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Remove(
                                                                                  surfacePoses,
                                                                                  v12,
                                                                                  (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Container>.Remove());
                    v24 = this->fields.State;
                    if ( v24 != nullptr )
                    {
                      surfacePoses = (System_Collections_Generic_List_object__o *)v24->fields.surfacePoses;
                      if ( surfacePoses != nullptr )
                      {
                        System.Collections.Generic.Dictionary<object, object>$$Remove(
                          (System_Collections_Generic_Dictionary_object__object__o *)surfacePoses,
                          (Il2CppObject *)v12[1].klass,
                          (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
                        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14472, nullptr);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(surfacePoses);
}

