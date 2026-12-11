// Function: MilitaryOrderBase
// Signature: private bool MilitaryOrderBase(MilitaryOrder o) { }
// Resolved:  0x010A11B0 (via va)
// Source:    RVA 0x10A11B0, Offset 0x109D1B0, VA 0x10A11B0

bool Cordon.Domain.GameWorld$$MilitaryOrderBase(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MilitaryOrder_o *o,
        const MethodInfo *method)
{
  System_String_o *leaders; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_20772F0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772F0 = 1;
  }
  leaders = (System_String_o *)Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, method);
  if ( leaders != nullptr )
    leaders = (System_String_o *)leaders->fields;
  if ( o == nullptr )
    goto LABEL_11;
  leaders = (System_String_o *)System.String$$op_Equality(leaders, o->fields.baseId, nullptr);
  if ( ((unsigned __int8)leaders & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      leaders = (System_String_o *)State->fields.leaders;
      if ( leaders != nullptr )
        return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_object__object__o *)leaders,
                 (Il2CppObject *)StringLiteral_8781,
                 (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, string>.ContainsKey());
    }
LABEL_11:
    sub_CB6D80(leaders);
  }
  return false;
}

