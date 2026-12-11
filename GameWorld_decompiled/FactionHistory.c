// Function: FactionHistory
// Signature: private void FactionHistory(string faction, string message) { }
// Resolved:  0x01054C6C (via va)
// Source:    RVA 0x1054C6C, Offset 0x1050C6C, VA 0x1054C6C

void Cordon.Domain.GameWorld$$FactionHistory(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *message,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *v8; // x22
  Cordon_Domain_WorldState_o *v9; // x8
  Il2CppClass *klass; // x8
  _QWORD *v11; // x9
  __int64 combatFrames_low; // x10
  void **v13; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_20772AA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Collections.Generic.List<string>_TypeInfo);
    byte_20772AA = 1;
  }
  State = v6->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_18;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionHistory;
  if ( this == nullptr )
    goto LABEL_18;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)faction,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue()) )
  {
    v8 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<string>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v8,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<string>..ctor());
    v9 = v6->fields.State;
    value = (Il2CppObject *)v8;
    if ( v9 == nullptr )
      goto LABEL_18;
    this = (Cordon_Domain_GameWorld_o *)v9->fields.factionHistory;
    if ( this == nullptr )
      goto LABEL_18;
    System.Collections.Generic.Dictionary<object, object>$$set_Item(
      (System_Collections_Generic_Dictionary_object__object__o *)this,
      (Il2CppObject *)faction,
      (Il2CppObject *)v8,
      (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, List<string>>.set_Item());
  }
  this = (Cordon_Domain_GameWorld_o *)value;
  if ( value == nullptr )
    goto LABEL_18;
  klass = value[1].klass;
  v11 = Method$System.Collections.Generic.List<string>.Add();
  ++HIDWORD(value[1].monitor);
  if ( klass == nullptr )
    goto LABEL_18;
  combatFrames_low = SLODWORD(this->fields.combatFrames);
  if ( (unsigned int)combatFrames_low >= LODWORD(klass->_1.namespaze) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      (System_Collections_Generic_List_object__o *)this,
      (Il2CppObject *)message,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v11[4] + 192LL) + 112LL));
  }
  else
  {
    v13 = &klass->_1.image + combatFrames_low;
    LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
    v13[4] = message;
    sub_CB6AC8(v13 + 4, message);
  }
  this = (Cordon_Domain_GameWorld_o *)value;
  if ( value == nullptr )
LABEL_18:
    sub_CB6D80(this);
  if ( SLODWORD(value[1].monitor) >= 81 )
    System.Collections.Generic.List<object>$$RemoveAt(
      (System_Collections_Generic_List_object__o *)value,
      0,
      (const MethodInfo_157584C *)Method$System.Collections.Generic.List<string>.RemoveAt());
}

