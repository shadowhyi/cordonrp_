// Function: ALifeGroupFar
// Signature: private bool ALifeGroupFar(Npc n, NpcDef d, List<Player> players) { }
// Resolved:  0x010527B4 (via va)
// Source:    RVA 0x10527B4, Offset 0x104E7B4, VA 0x10527B4

bool Cordon.Domain.GameWorld$$ALifeGroupFar(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *d,
        System_Collections_Generic_List_Player__o *players,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  float x; // s8
  float z; // s9
  long double v11; // q0
  float v12; // s10
  const MethodInfo *v13; // x1
  long double v14; // q0
  float v15; // s10
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  v8 = this;
  if ( (byte_207705C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207705C = 1;
  }
  if ( n == nullptr )
    sub_CB6D80(this);
  x = n->fields.position.fields.x;
  z = n->fields.position.fields.z;
  *(float *)&v11 = Cordon.Domain.GameWorld$$MutantSight(v8, d, (const MethodInfo *)d);
  v12 = *(float *)&v11;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v11);
  *(float *)&v14 = System.Math$$Max_27420736(180.0, (float)(v12 * 1.8f) + 35.0, nullptr);
  v15 = *(float *)&v14;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  at.fields.x = x;
  at.fields.z = z;
  return Cordon.Domain.GameWorld$$ALifeUnobserved(at, players, v15, v13);
}

