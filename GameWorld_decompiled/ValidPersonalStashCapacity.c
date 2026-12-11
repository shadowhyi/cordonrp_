// Function: ValidPersonalStashCapacity
// Signature: private static bool ValidPersonalStashCapacity(float weight) { }
// Resolved:  0x0100F5CC (via va)
// Source:    RVA 0x100F5CC, Offset 0x100B5CC, VA 0x100F5CC

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$ValidPersonalStashCapacity(float weight, const MethodInfo *method)
{
  return vmaxv_u16(vmovn_s32(vceqq_f32(vdupq_lane_s32(*(int32x2_t *)&weight, 0), (float32x4_t)xmmword_504730))) & 1;
}

