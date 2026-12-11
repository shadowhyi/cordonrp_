// Function: b__133_2
// Signature: private bool <.ctor>b__133_2(string id) { }
// Resolved:  0x010D1278 (via va)
// Source:    RVA 0x10D1278, Offset 0x10CD278, VA 0x10D1278

bool Cordon.Domain.GameWorld$$<.ctor>b__133_2(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8

  v4 = this;
  if ( (byte_20774B6 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    byte_20774B6 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.treasuries) == nullptr )
    sub_CB6D80(this);
  return !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
            (Il2CppObject *)id,
            (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
}

