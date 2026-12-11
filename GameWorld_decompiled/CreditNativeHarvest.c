// Function: CreditNativeHarvest
// Signature: private void CreditNativeHarvest(Player p, string id) { }
// Resolved:  0x01040EE0 (via va)
// Source:    RVA 0x1040EE0, Offset 0x103CEE0, VA 0x1040EE0

void Cordon.Domain.GameWorld$$CreditNativeHarvest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass297_0_o *v7; // x22
  Il2CppObject *v8; // x0
  const MethodInfo *v9; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x21
  System_Predicate_T__o *v12; // x23
  System_Func_long__o *merchantClock; // x8
  Il2CppObject *v14; // x21
  __int64 v15; // x0
  const MethodInfo *v16; // x2
  __int64 v17; // x22
  int64_t monitor; // x23
  long double v19; // q0
  float v20; // s8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8

  if ( (byte_207702E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass297_0.<CreditNativeHarvest>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass297_0_TypeInfo`);
    byte_207702E = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass297_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass297_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass297_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_17;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v8 = (Il2CppObject *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v9);
  if ( ((unsigned __int8)v8 & 1) == 0 || this->fields._TesterMode_k__BackingField )
    return;
  State = this->fields.State;
  if ( State == nullptr
    || (nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones,
        v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo),
        v8 = (Il2CppObject *)System.Predicate<object>$$.ctor(
                               v12,
                               v7,
                               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass297_0.<CreditNativeHarvest>b__0()`,
                               0),
        nativeZones == nullptr)
    || (v8 = System.Collections.Generic.List<object>$$Find(
               nativeZones,
               v12,
               (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find()),
        (merchantClock = this->fields.merchantClock) == nullptr) )
  {
LABEL_17:
    sub_CB6D80(v8);
  }
  v14 = v8;
  v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  if ( v14 != nullptr )
  {
    v17 = v15;
    if ( (unsigned __int64)(v15 - 1) <= 0x7FFFFFFFFFFEAE7ELL )
    {
      monitor = (int64_t)v14[5].monitor;
      *(float *)&v19 = Cordon.Domain.GameWorld$$ArtifactHarvestRecoveryDelay(this, p, 3600.0, v16);
      v20 = *(float *)&v19;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v19);
      v21 = vcvtps_s32_f32(v20);
      v22 = 0x8000000000000000LL;
      if ( ceilf(v20) != INFINITY )
        v22 = v21;
      v14[5].monitor = (void *)System.Math$$Max_27420724(monitor, v22 + v17, nullptr);
    }
  }
}

