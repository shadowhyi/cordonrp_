// Function: CampMusicBusy
// Signature: private bool CampMusicBusy(Player p, FactionBase b) { }
// Resolved:  0x010C32E8 (via va)
// Source:    RVA 0x10C32E8, Offset 0x10BF2E8, VA 0x10C32E8

bool Cordon.Domain.GameWorld$$CampMusicBusy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *campPoses; // x0
  _BOOL8 v8; // x0
  bool v9; // w22
  Cordon_Domain_GameWorld_CampPose_o *value; // x23
  Il2CppObject *key; // x24
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x3
  Cordon_Domain_Player_o *Player; // x24
  const MethodInfo *v17; // x3
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v19; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v20; // [xsp+30h] [xbp-80h] BYREF

  if ( (byte_207741E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, GameWorld.CampPose>.get_Value());
    byte_207741E = 1;
  }
  campPoses = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.campPoses;
  memset(&v20, 0, sizeof(v20));
  if ( campPoses == nullptr )
    sub_CB6D80(0);
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v19,
    campPoses,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.GetEnumerator());
  v20 = v19;
  v19.fields._dictionary = nullptr;
  *(_QWORD *)&v19.fields._version = &v20;
  while ( 1 )
  {
    v8 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
           &v20,
           (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.MoveNext());
    v9 = v8;
    if ( !v8 )
      break;
    if ( p == nullptr )
      sub_CB6D80(v8);
    key = v20.fields._current.fields.key;
    value = (Cordon_Domain_GameWorld_CampPose_o *)v20.fields._current.fields.value;
    v12 = System.String$$op_Inequality((System_String_o *)v20.fields._current.fields.key, p->fields.id, nullptr);
    if ( v12 )
    {
      if ( value == nullptr )
        sub_CB6D80(v12);
      if ( b == nullptr )
        sub_CB6D80(v12);
      if ( System.String$$op_Equality(value->fields.baseId, b->fields.id, nullptr)
        && Cordon.Domain.GameWorld$$MusicActive(this, value, v13) )
      {
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)key, v14);
        if ( Player != nullptr
          && Cordon.Domain.GameWorld$$CampPoseAllowed(this, Player, b, v15)
          && Player->fields.teleportSerial == value->fields.serial
          && Cordon.Domain.Point$$Distance(Player->fields.position, value->fields.position, nullptr) < 0.2f
          && Cordon.Domain.GameWorld$$MusicCurrent(this, Player, value, v17) )
        {
          break;
        }
      }
    }
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v20,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, GameWorld.CampPose>.Dispose());
  return v9;
}

