// Function: CorpseHuntPressure
// Signature: private int CorpseHuntPressure(Npc n) { }
// Resolved:  0x0105D524 (via va)
// Source:    RVA 0x105D524, Offset 0x1059524, VA 0x105D524

int32_t Cordon.Domain.GameWorld$$CorpseHuntPressure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x1
  int32_t mutantPressure; // w19
  const MethodInfo *v9; // x1
  int32_t v10; // w22
  long double v11; // q0
  int32_t v12; // w20
  int32_t v14; // w1

  if ( (byte_20770BE & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770BE = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, (const MethodInfo *)n) )
    return 0;
  v6 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 4, v5);
  if ( !v6 )
    return 0;
  if ( n == nullptr )
    sub_CB6D80(v6);
  mutantPressure = n->fields.mutantPressure;
  v10 = Cordon.Domain.GameWorld$$MutantThreatAt(this, n->fields.position, v7);
  if ( n->fields.hasSpawnHome )
    v12 = Cordon.Domain.GameWorld$$MutantThreatAt(this, n->fields.spawnHome, v9);
  else
    v12 = 0;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  v14 = System.Math$$Max_27420712(v10, v12, nullptr);
  return System.Math$$Max_27420712(mutantPressure, v14, nullptr);
}

