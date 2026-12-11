// Function: ValidateNoviceSpawn
// Signature: private void ValidateNoviceSpawn() { }
// Resolved:  0x0100DAC8 (via va)
// Source:    RVA 0x100DAC8, Offset 0x1009AC8, VA 0x100DAC8

void Cordon.Domain.GameWorld$$ValidateNoviceSpawn(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_NoviceSpawnSite_o *noviceSpawn; // x20
  const MethodInfo *v5; // x1
  long double v6; // q0
  float floorHeight; // s8
  float v8; // s8
  __int64 v9; // x0
  System_InvalidOperationException_o *v10; // x19
  System_String_o *v11; // x0
  __int64 v12; // x0
  Cordon_Domain_Point_o v13; // 0:s0.4,4:s1.4

  v2 = this;
  if ( (byte_2077302 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077302 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  noviceSpawn = State->fields.noviceSpawn;
  if ( noviceSpawn != nullptr )
  {
    if ( !Cordon.Domain.Point$$get_Finite(v13, (const MethodInfo *)&noviceSpawn->fields) )
      goto LABEL_14;
    floorHeight = noviceSpawn->fields.floorHeight;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
    if ( (unsigned __int8)(LODWORD(floorHeight) >> 23) == 255 )
      goto LABEL_14;
    v8 = noviceSpawn->fields.floorHeight;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    if ( fabsf(v8) > 1000.0 || !Cordon.Domain.GameWorld$$SpawnInside(v2, noviceSpawn->fields.position, 0.5, v5) )
    {
LABEL_14:
      v9 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v10 = (System_InvalidOperationException_o *)sub_CB6D70(v9);
      v11 = (System_String_o *)sub_CB6B30(&StringLiteral_3531);
      System.InvalidOperationException$$.ctor_27416484(v10, v11, nullptr);
      v12 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNoviceSpawn());
      sub_CB6C44(v10, v12);
    }
  }
}

