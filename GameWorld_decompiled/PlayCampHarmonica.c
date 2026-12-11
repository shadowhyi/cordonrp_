// Function: PlayCampHarmonica
// Signature: private Result PlayCampHarmonica(Player p, FactionBase b) { }
// Resolved:  0x010C373C (via va)
// Source:    RVA 0x10C373C, Offset 0x10BF73C, VA 0x10C373C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlayCampHarmonica(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x21
  _BOOL4 AnimPointEnabled; // w8
  Cordon_Domain_Bag_o *bag; // x22
  const MethodInfo *v10; // x3
  __int64 *v11; // x8
  long double v13; // q0
  int32_t v14; // w22
  const MethodInfo *v15; // x1
  float v16; // s8
  int32_t v17; // w23
  long double v18; // q0
  float v19; // s0
  int32_t v20; // w1
  int32_t v21; // w25
  System_Collections_Generic_Dictionary_object__object__o *campPoses; // x22
  Il2CppObject *id; // x23
  Cordon_Domain_GameWorld_CampPose_o *v24; // x24
  Cordon_Domain_WorldState_o *State; // x8
  System_String_o *v26; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-48h] BYREF

  v7 = this;
  if ( (byte_207741F & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Cordon.Domain.HarmonicaRules_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_15364);
    sub_CB6B1C(&StringLiteral_11378);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_13199);
    sub_CB6B1C(&StringLiteral_11393);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7094);
    byte_207741F = 1;
  }
  AnimPointEnabled = v7->fields.AnimPointEnabled;
  value = nullptr;
  if ( AnimPointEnabled )
  {
    if ( p == nullptr )
      goto LABEL_28;
    bag = p->fields.bag;
    if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    if ( Cordon.Domain.HarmonicaRules$$Has(bag, nullptr) )
    {
      this = (Cordon_Domain_GameWorld_o *)v7->fields.campPoses;
      if ( this == nullptr )
LABEL_28:
        sub_CB6D80(this);
      if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)this,
              (Il2CppObject *)p->fields.id,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue())
        || !Cordon.Domain.GameWorld$$HarmonicaCurrent(v7, p, (Cordon_Domain_GameWorld_CampPose_o *)value, v10) )
      {
        if ( Cordon.Domain.GameWorld$$CampMusicBusy(v7, p, b, v10) )
          return Cordon.Domain.Result$$Fail(
                   (System_String_o *)StringLiteral_7094,
                   (System_String_o *)StringLiteral_15364,
                   nullptr);
        if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v13);
        v14 = Cordon.Domain.HarmonicaRules$$get_Count(nullptr);
        v16 = Cordon.Domain.GameWorld$$Random(v7, v15);
        v17 = Cordon.Domain.HarmonicaRules$$get_Count(nullptr);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        v19 = v16 * (float)v17;
        if ( v19 == INFINITY )
          v20 = 0x80000000;
        else
          v20 = (int)v19;
        v21 = System.Math$$Min_27420944(v14 - 1, v20, nullptr);
        campPoses = (System_Collections_Generic_Dictionary_object__object__o *)v7->fields.campPoses;
        id = (Il2CppObject *)p->fields.id;
        v24 = (Cordon_Domain_GameWorld_CampPose_o *)sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
        Cordon.Domain.GameWorld.CampPose$$.ctor(v24, nullptr);
        State = v7->fields.State;
        if ( State != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.HarmonicaRules$$Wire(v21 + 1, State->fields.tick, nullptr);
          if ( v24 != nullptr )
          {
            v24->fields.pose = (System_String_o *)this;
            sub_CB6AC8(&v24->fields, this);
            if ( b != nullptr )
            {
              v26 = b->fields.id;
              v24->fields.baseId = v26;
              sub_CB6AC8(&v24->fields.baseId, v26);
              v24->fields.serial = p->fields.teleportSerial;
              v24->fields.position = p->fields.position;
              if ( campPoses != nullptr )
              {
                System.Collections.Generic.Dictionary<object, object>$$set_Item(
                  campPoses,
                  id,
                  (Il2CppObject *)v24,
                  (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
                v11 = &StringLiteral_11378;
                return Cordon.Domain.Result$$Good((System_String_o *)*v11, nullptr);
              }
            }
          }
        }
        goto LABEL_28;
      }
      v11 = &StringLiteral_11393;
      return Cordon.Domain.Result$$Good((System_String_o *)*v11, nullptr);
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_8396,
           (System_String_o *)StringLiteral_13199,
           nullptr);
}

