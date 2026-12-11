// Function: ProductionGaussWait
// Signature: private long ProductionGaussWait(string faction, long now) { }
// Resolved:  0x0109332C (via va)
// Source:    RVA 0x109332C, Offset 0x108F32C, VA 0x109332C

int64_t Cordon.Domain.GameWorld$$ProductionGaussWait(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  long double v8; // q0
  int64_t v9; // x20
  int64_t value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_207726E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, long>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207726E = 1;
  }
  State = v6->fields.State;
  value = 0;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.productionGaussAt) == nullptr )
    sub_CB6D80(this);
  if ( !System.Collections.Generic.Dictionary<object, long>$$TryGetValue(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (Il2CppObject *)faction,
          &value,
          (const MethodInfo_137C230 *)Method$System.Collections.Generic.Dictionary<string, long>.TryGetValue()) )
    return 0;
  v9 = value;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return System.Math$$Max_27420724(0, v9 - now + 604800, nullptr);
}

