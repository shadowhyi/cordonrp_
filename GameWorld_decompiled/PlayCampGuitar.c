// Function: PlayCampGuitar
// Signature: private Result PlayCampGuitar(Player p, FactionBase b) { }
// Resolved:  0x010CB984 (via va)
// Source:    RVA 0x10CB984, Offset 0x10C7984, VA 0x10CB984

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlayCampGuitar(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x21
  Cordon_Domain_Bag_o *bag; // x22
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  __int64 *v12; // x8
  long double v14; // q0
  int32_t v15; // w22
  const MethodInfo *v16; // x1
  float v17; // s8
  int32_t v18; // w23
  long double v19; // q0
  float v20; // s0
  int32_t v21; // w1
  int32_t v22; // w25
  System_Collections_Generic_Dictionary_object__object__o *campPoses; // x22
  Il2CppObject *id; // x23
  Cordon_Domain_GameWorld_CampPose_o *v25; // x24
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v27; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  v7 = this;
  if ( (byte_207748F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GuitarRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_15364);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_13198);
    sub_CB6B1C(&StringLiteral_11394);
    sub_CB6B1C(&StringLiteral_11379);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7094);
    byte_207748F = 1;
  }
  value = nullptr;
  if ( p == nullptr )
    goto LABEL_28;
  bag = p->fields.bag;
  if ( *(&Cordon.Domain.GuitarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( !Cordon.Domain.GuitarRules$$HasGuitar(bag, nullptr) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_8396,
             (System_String_o *)StringLiteral_13198,
             nullptr);
  this = (Cordon_Domain_GameWorld_o *)v7->fields.campPoses;
  if ( this == nullptr )
    goto LABEL_28;
  v9 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)p->fields.id,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
  if ( !v9
    || !Cordon.Domain.GameWorld$$GuitarActive(
          (Cordon_Domain_GameWorld_o *)v9,
          (Cordon_Domain_GameWorld_CampPose_o *)value,
          v10)
    || !Cordon.Domain.GameWorld$$GuitarCurrent(v7, p, (Cordon_Domain_GameWorld_CampPose_o *)value, v11) )
  {
    if ( Cordon.Domain.GameWorld$$CampMusicBusy(v7, p, b, v11) )
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_7094,
               (System_String_o *)StringLiteral_15364,
               nullptr);
    if ( *(&Cordon.Domain.GuitarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    v15 = Cordon.Domain.GuitarRules$$get_Count(nullptr);
    v17 = Cordon.Domain.GameWorld$$Random(v7, v16);
    v18 = Cordon.Domain.GuitarRules$$get_Count(nullptr);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v19);
    v20 = v17 * (float)v18;
    if ( v20 == INFINITY )
      v21 = 0x80000000;
    else
      v21 = (int)v20;
    v22 = System.Math$$Min_27420944(v15 - 1, v21, nullptr);
    campPoses = (System_Collections_Generic_Dictionary_object__object__o *)v7->fields.campPoses;
    id = (Il2CppObject *)p->fields.id;
    v25 = (Cordon_Domain_GameWorld_CampPose_o *)sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
    Cordon.Domain.GameWorld.CampPose$$.ctor(v25, nullptr);
    State = v7->fields.State;
    if ( State != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GuitarRules$$Wire(v22 + 1, State->fields.tick, nullptr);
      if ( v25 != nullptr )
      {
        v25->fields.pose = (System_String_o *)this;
        sub_CB6AC8(&v25->fields, this);
        if ( b != nullptr )
        {
          v27 = b->fields.id;
          v25->fields.baseId = v27;
          sub_CB6AC8(&v25->fields.baseId, v27);
          v25->fields.serial = p->fields.teleportSerial;
          v25->fields.position = p->fields.position;
          if ( campPoses != nullptr )
          {
            System.Collections.Generic.Dictionary<object, object>$$set_Item(
              campPoses,
              id,
              (Il2CppObject *)v25,
              (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
            v12 = &StringLiteral_11379;
            return Cordon.Domain.Result$$Good((System_String_o *)*v12, nullptr);
          }
        }
      }
    }
LABEL_28:
    sub_CB6D80(this);
  }
  v12 = &StringLiteral_11394;
  return Cordon.Domain.Result$$Good((System_String_o *)*v12, nullptr);
}

