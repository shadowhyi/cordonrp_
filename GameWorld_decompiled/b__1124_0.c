// Function: b__1124_0
// Signature: private bool <BeginCareerSample>b__1124_0(string k) { }
// Resolved:  0x010D3EA0 (via va)
// Source:    RVA 0x10D3EA0, Offset 0x10CFEA0, VA 0x10D3EA0

bool Cordon.Domain.GameWorld$$<BeginCareerSample>b__1124_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *k,
        const MethodInfo *method)
{
  return Cordon.Domain.GameWorld$$FindPlayer(this, k, method) == nullptr;
}

