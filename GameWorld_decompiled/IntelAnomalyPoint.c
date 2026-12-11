// Function: IntelAnomalyPoint
// Signature: private IntelPoint IntelAnomalyPoint(ScienceRecord r) { }
// Resolved:  0x01080530 (via va)
// Source:    RVA 0x1080530, Offset 0x107C530, VA 0x1080530

Cordon_Domain_IntelPoint_o *Cordon.Domain.GameWorld$$IntelAnomalyPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ScienceRecord_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_IntelPoint_o *v4; // x20
  System_String_o *v5; // x0
  Cordon_Domain_ScienceRecord_o *v6; // x0

  if ( (byte_20771B0 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.IntelPoint_TypeInfo);
    sub_CB6B1C(&StringLiteral_10951);
    byte_20771B0 = 1;
  }
  v4 = (Cordon_Domain_IntelPoint_o *)sub_CB6D70(Cordon.Domain.IntelPoint_TypeInfo);
  Cordon.Domain.IntelPoint$$.ctor(v4, nullptr);
  if ( r == nullptr
    || (v5 = System.String$$Concat((System_String_o *)StringLiteral_10951, r->fields.hit, nullptr), v4 == nullptr) )
  {
    sub_CB6D80(v5);
  }
  v4->fields.label = v5;
  sub_CB6AC8(&v4->fields, v5);
  v4->fields.position = r->fields.position;
  v4->fields.observedUtc = r->fields.measuredUtc;
  v6 = Cordon.Domain.ScienceRecord$$Copy(r, nullptr);
  v4->fields.anomaly = v6;
  sub_CB6AC8(&v4->fields.anomaly, v6);
  return v4;
}

