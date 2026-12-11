// Function: SetTablePose
// Signature: private Result SetTablePose(Player p, Command c) { }
// Resolved:  0x010C3CCC (via va)
// Source:    RVA 0x10C3CCC, Offset 0x10BFCCC, VA 0x10C3CCC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetTablePose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  System_String_o *Layout; // x0
  System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *campPoses; // x0
  const MethodInfo *v9; // x4
  Cordon_Domain_BaseFixtureView_o *v10; // x0
  Cordon_Domain_BaseFixtureView_o *v11; // x22
  Il2CppObject *key; // x23
  Il2CppObject *value; // x26
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  Cordon_Domain_Player_o *Player; // x23
  System_String_o *v18; // x0
  const MethodInfo *v19; // x4
  Cordon_Domain_Result_o *v20; // x23
  __int64 *v21; // x8
  System_Collections_Generic_Dictionary_object__object__o *v23; // x21
  Il2CppObject *id; // x23
  Cordon_Domain_GameWorld_CampPose_o *v25; // x24
  __int64 v26; // x1
  System_String_o *target; // x1
  System_String_o *item; // x1
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v29; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v30; // [xsp+30h] [xbp-80h] BYREF

  if ( (byte_2077421 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Value());
    sub_CB6B1C(&StringLiteral_13560);
    sub_CB6B1C(&StringLiteral_14031);
    sub_CB6B1C(&StringLiteral_12616);
    sub_CB6B1C(&StringLiteral_11381);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_4607);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_9184);
    byte_2077421 = 1;
  }
  Layout = this->fields.Layout;
  memset(&v30, 0, sizeof(v30));
  campPoses = (System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *)System.String$$op_Inequality(
                                                                                       Layout,
                                                                                       (System_String_o *)StringLiteral_8464,
                                                                                       nullptr);
  if ( ((unsigned __int8)campPoses & 1) == 0 )
  {
    if ( c == nullptr )
      goto LABEL_28;
    campPoses = (System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *)System.String$$op_Inequality(
                                                                                         c->fields.option,
                                                                                         (System_String_o *)StringLiteral_4607,
                                                                                         nullptr);
    if ( ((unsigned __int8)campPoses & 1) == 0 )
    {
      if ( p == nullptr )
        goto LABEL_28;
      if ( p->fields.move.fields.x == 0.0 && p->fields.move.fields.z == 0.0 )
      {
        v10 = Cordon.Domain.GameWorld$$SocialTable(this, p, c->fields.target, c->fields.item, v9);
        if ( v10 == nullptr )
        {
          v21 = &StringLiteral_14031;
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v21, nullptr);
        }
        v11 = v10;
        campPoses = this->fields.campPoses;
        if ( campPoses == nullptr )
          goto LABEL_28;
        System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
          &v29,
          (System_Collections_Generic_Dictionary_object__object__o *)campPoses,
          (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
        v30 = v29;
        v29.fields._dictionary = nullptr;
        *(_QWORD *)&v29.fields._version = &v30;
        while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                  &v30,
                  (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext()) )
        {
          key = v30.fields._current.fields.key;
          value = v30.fields._current.fields.value;
          v14 = System.String$$op_Inequality((System_String_o *)v30.fields._current.fields.key, p->fields.id, nullptr);
          if ( v14 )
          {
            if ( value == nullptr )
              sub_CB6D80(v14);
            if ( System.String$$op_Equality((System_String_o *)value[2].klass, c->fields.item, nullptr)
              && System.String$$op_Equality((System_String_o *)value[1].monitor, c->fields.target, nullptr) )
            {
              Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)key, v15);
              if ( Player != nullptr )
              {
                v18 = Cordon.Domain.GameWorld$$CampPoseFor(this, Player, v16);
                if ( System.String$$op_Equality(v18, (System_String_o *)StringLiteral_4607, nullptr)
                  && Cordon.Domain.GameWorld$$SocialTable(this, Player, c->fields.target, c->fields.item, v19) != nullptr )
                {
                  v20 = Cordon.Domain.Result$$Fail(
                          (System_String_o *)StringLiteral_7094,
                          (System_String_o *)StringLiteral_12616,
                          nullptr);
                  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
                    &v30,
                    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
                  return v20;
                }
              }
            }
          }
        }
        System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
          &v30,
          (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
        v23 = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.campPoses;
        id = (Il2CppObject *)p->fields.id;
        v25 = (Cordon_Domain_GameWorld_CampPose_o *)sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
        Cordon.Domain.GameWorld.CampPose$$.ctor(v25, nullptr);
        if ( v25 == nullptr )
          goto LABEL_28;
        v26 = StringLiteral_4607;
        v25->fields.pose = (System_String_o *)StringLiteral_4607;
        sub_CB6AC8(&v25->fields, v26);
        target = c->fields.target;
        v25->fields.baseId = target;
        sub_CB6AC8(&v25->fields.baseId, target);
        item = c->fields.item;
        v25->fields.fixture = item;
        sub_CB6AC8(&v25->fields.fixture, item);
        v25->fields.fixtureRef = v11;
        sub_CB6AC8(&v25->fields.fixtureRef, v11);
        v25->fields.serial = p->fields.teleportSerial;
        v25->fields.position = p->fields.position;
        if ( v23 == nullptr )
LABEL_28:
          sub_CB6D80(campPoses);
        System.Collections.Generic.Dictionary<object, object>$$set_Item(
          v23,
          id,
          (Il2CppObject *)v25,
          (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11381, nullptr);
      }
    }
  }
  v21 = &StringLiteral_13560;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v21, nullptr);
}

