// Function: NextId
// Signature: public string NextId() { }
// Resolved:  0x00FCB4AC (via va)
// Source:    RVA 0xFCB4AC, Offset 0xFC74AC, VA 0xFCB4AC

System_String_o *Cordon.Domain.GameWorld$$NextId(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  long double v2; // q0
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  int v5; // w10
  System_IFormatProvider_o *v6; // x0
  System_String_o *v7; // x0
  int64_t nextId; // [xsp+8h] [xbp-18h] BYREF

  v3 = this;
  if ( (byte_2076FD3 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10399);
    byte_2076FD3 = 1;
  }
  State = v3->fields.State;
  nextId = 0;
  if ( State == nullptr )
    sub_CB6D80(this);
  v5 = *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1);
  nextId = State->fields.nextId;
  State->fields.nextId = nextId + 1;
  if ( v5 == 0 )
    j_il2cpp_runtime_class_init(v2);
  v6 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  v7 = System.Int64$$ToString_27411516((int64_t)&nextId, v6, nullptr);
  return System.String$$Concat((System_String_o *)StringLiteral_10399, v7, nullptr);
}

