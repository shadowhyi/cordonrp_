// Function: SetLivingSeat
// Signature: private Result SetLivingSeat(Player p, Command c) { }
// Resolved:  0x010CB260 (via va)
// Source:    RVA 0x10CB260, Offset 0x10C7260, VA 0x10CB260

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetLivingSeat(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  _BOOL4 LivingSocialEnabled; // w8
  System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *campPoses; // x0
  const MethodInfo *v9; // x5
  int32_t count; // w4
  Cordon_Domain_BaseFixtureView_o *v11; // x0
  Cordon_Domain_BaseFixtureView_o *v12; // x22
  Cordon_Domain_GameWorld_CampPose_o *value; // x23
  Il2CppObject *key; // x24
  _BOOL8 v15; // x0
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x3
  Cordon_Domain_Player_o *Player; // x24
  const MethodInfo *v19; // x5
  Cordon_Domain_Result_o *v20; // x23
  __int64 *v21; // x8
  System_Collections_Generic_Dictionary_object__object__o *v23; // x21
  Il2CppObject *id; // x23
  __int64 v25; // x24
  __int64 v26; // x1
  System_String_o *target; // x1
  System_String_o *item; // x1
  bool v29; // w0
  System_String_o *v30; // x19
  System_String_o **v31; // x8
  bool v32; // w0
  System_String_o *v33; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v34; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v35; // [xsp+30h] [xbp-70h] BYREF

  if ( (byte_2077493 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.CampPose_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Value());
    sub_CB6B1C(&StringLiteral_4606);
    sub_CB6B1C(&StringLiteral_11334);
    sub_CB6B1C(&StringLiteral_13559);
    sub_CB6B1C(&StringLiteral_15830);
    sub_CB6B1C(&StringLiteral_9589);
    sub_CB6B1C(&StringLiteral_11389);
    sub_CB6B1C(&StringLiteral_15840);
    sub_CB6B1C(&StringLiteral_15839);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_9184);
    sub_CB6B1C(&StringLiteral_1186);
    sub_CB6B1C(&StringLiteral_9588);
    sub_CB6B1C(&StringLiteral_15701);
    byte_2077493 = 1;
  }
  LivingSocialEnabled = this->fields.LivingSocialEnabled;
  memset(&v35, 0, sizeof(v35));
  if ( LivingSocialEnabled )
  {
    campPoses = (System_Collections_Generic_Dictionary_string__GameWorld_CampPose__o *)System.String$$op_Inequality(
                                                                                         this->fields.Layout,
                                                                                         (System_String_o *)StringLiteral_8464,
                                                                                         nullptr);
    if ( ((unsigned __int8)campPoses & 1) == 0 )
    {
      if ( c == nullptr )
        goto LABEL_36;
      count = c->fields.count;
      if ( (count & 0x80000000) == 0 )
      {
        if ( p == nullptr )
          goto LABEL_36;
        if ( p->fields.move.fields.x == 0.0 && p->fields.move.fields.z == 0.0 )
        {
          v11 = Cordon.Domain.GameWorld$$SocialSeat(this, p, c->fields.target, c->fields.item, count, v9);
          if ( v11 == nullptr )
          {
            v21 = &StringLiteral_11334;
            return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v21, nullptr);
          }
          v12 = v11;
          campPoses = this->fields.campPoses;
          if ( campPoses == nullptr )
            goto LABEL_36;
          System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
            &v34,
            (System_Collections_Generic_Dictionary_object__object__o *)campPoses,
            (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
          v35 = v34;
          v34.fields._dictionary = nullptr;
          *(_QWORD *)&v34.fields._version = &v35;
          while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                    &v35,
                    (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext()) )
          {
            key = v35.fields._current.fields.key;
            value = (Cordon_Domain_GameWorld_CampPose_o *)v35.fields._current.fields.value;
            v15 = System.String$$op_Inequality((System_String_o *)v35.fields._current.fields.key, p->fields.id, nullptr);
            if ( v15 )
            {
              if ( value == nullptr )
                sub_CB6D80(v15);
              if ( System.String$$op_Equality(value->fields.baseId, c->fields.target, nullptr)
                && System.String$$op_Equality(value->fields.fixture, c->fields.item, nullptr)
                && value->fields.slot == c->fields.count )
              {
                Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)key, v16);
                if ( Player != nullptr
                  && Cordon.Domain.GameWorld$$LivingPoseStable(this, Player, value, v17)
                  && Cordon.Domain.LivingSocialRules$$Seated(value->fields.pose, nullptr)
                  && Cordon.Domain.GameWorld$$SocialSeat(
                       this,
                       Player,
                       c->fields.target,
                       c->fields.item,
                       c->fields.count,
                       v19) == v12 )
                {
                  v20 = Cordon.Domain.Result$$Fail(
                          (System_String_o *)StringLiteral_7094,
                          (System_String_o *)StringLiteral_15701,
                          nullptr);
                  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
                    &v35,
                    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
                  return v20;
                }
              }
            }
          }
          System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
            &v35,
            (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
          v23 = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.campPoses;
          id = (Il2CppObject *)p->fields.id;
          v25 = sub_CB6D70(Cordon.Domain.GameWorld.CampPose_TypeInfo);
          Cordon.Domain.GameWorld.CampPose$$.ctor((Cordon_Domain_GameWorld_CampPose_o *)v25, nullptr);
          if ( v25 == 0 )
            goto LABEL_36;
          v26 = StringLiteral_4606;
          *(_QWORD *)(v25 + 16) = StringLiteral_4606;
          sub_CB6AC8(v25 + 16, v26);
          target = c->fields.target;
          *(_QWORD *)(v25 + 24) = target;
          sub_CB6AC8(v25 + 24, target);
          item = c->fields.item;
          *(_QWORD *)(v25 + 32) = item;
          sub_CB6AC8(v25 + 32, item);
          *(_QWORD *)(v25 + 40) = v12;
          sub_CB6AC8(v25 + 40, v12);
          *(_DWORD *)(v25 + 60) = c->fields.count;
          *(_DWORD *)(v25 + 56) = p->fields.teleportSerial;
          *(Cordon_Domain_Point_o *)(v25 + 48) = p->fields.position;
          *(float *)(v25 + 64) = v12->fields.yaw;
          if ( v23 == nullptr )
LABEL_36:
            sub_CB6D80(campPoses);
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            v23,
            id,
            (Il2CppObject *)v25,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.set_Item());
          v29 = System.String$$op_Equality(v12->fields.kind, (System_String_o *)StringLiteral_9589, nullptr);
          v30 = (System_String_o *)StringLiteral_11389;
          if ( v29 )
          {
            v31 = (System_String_o **)&StringLiteral_15840;
          }
          else
          {
            v32 = System.String$$op_Equality(v12->fields.kind, (System_String_o *)StringLiteral_9588, nullptr);
            v31 = (System_String_o **)&StringLiteral_15830;
            if ( v32 )
              v31 = (System_String_o **)&StringLiteral_15839;
          }
          v33 = System.String$$Concat_26013608(v30, *v31, (System_String_o *)StringLiteral_1186, nullptr);
          return Cordon.Domain.Result$$Good(v33, nullptr);
        }
      }
    }
  }
  v21 = &StringLiteral_13559;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9184, (System_String_o *)*v21, nullptr);
}

