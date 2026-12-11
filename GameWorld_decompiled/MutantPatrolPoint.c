// Function: MutantPatrolPoint
// Signature: private Point MutantPatrolPoint(Npc npc, NpcDef home) { }
// Resolved:  0x01036D48 (via va)
// Source:    RVA 0x1036D48, Offset 0x1032D48, VA 0x1036D48

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$MutantPatrolPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *npc,
        Cordon_Domain_NpcDef_o *home,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x20
  Cordon_Domain_Point_array *patrol; // x8
  il2cpp_array_size_t max_length; // x9
  int v10; // w10
  Cordon_Domain_Point_o *v11; // x9
  Cordon_Domain_Point_o *p_position; // x8
  float *p_z; // x9
  float x; // s2
  float z; // s3
  float v17; // s9
  float v18; // s8
  float v19; // s0
  float v20; // s0
  Cordon_Domain_Point_o *p_spawnHome; // x19
  float v22; // t1
  float *v23; // x21
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  Cordon_Domain_Point_o v26[5]; // [xsp+18h] [xbp-28h] BYREF
  Cordon_Domain_Point_o v27; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v7 = this;
  if ( (byte_2077070 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077070 = 1;
  }
  v26[0] = 0;
  if ( home == nullptr )
    goto LABEL_21;
  patrol = home->fields.patrol;
  if ( patrol == nullptr )
    goto LABEL_21;
  max_length = patrol->max_length;
  if ( max_length == 0 )
  {
    if ( npc != nullptr )
    {
      p_position = &home->fields.position;
      p_z = &home->fields.position.fields.z;
      goto LABEL_11;
    }
LABEL_21:
    sub_CB6D80(this);
  }
  if ( npc == nullptr )
    goto LABEL_21;
  v10 = npc->fields.waypoint % (int)max_length;
  if ( v10 >= (unsigned int)max_length )
    sub_CB6D88(this);
  v11 = (Cordon_Domain_Point_o *)(&patrol->obj.klass + v10);
  p_position = v11 + 4;
  p_z = &v11[4].fields.z;
LABEL_11:
  result.fields.z = *p_z;
  *(float *)&v4 = p_position->fields.x;
  if ( npc->fields.hasSpawnHome )
  {
    x = home->fields.position.fields.x;
    z = home->fields.position.fields.z;
    v17 = *(float *)&v4 - x;
    v18 = result.fields.z - z;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v4);
    v19 = sqrtf((float)(v17 * v17) + (float)(v18 * v18));
    if ( v19 > 8.0 )
    {
      v20 = 8.0 / v19;
      v17 = v17 * v20;
      v18 = v18 * v20;
    }
    v22 = npc->fields.spawnHome.fields.x;
    p_spawnHome = &npc->fields.spawnHome;
    v23 = &p_spawnHome->fields.z;
    v27.fields.x = v17 + v22;
    v27.fields.z = v18 + p_spawnHome->fields.z;
    Cordon.Domain.Point$$.ctor(v27, x, z, (const MethodInfo *)v26);
    if ( !Cordon.Domain.GameWorld$$SpawnProtected(v7, v26[0], 2.0, v24)
      && Cordon.Domain.GameWorld$$SpawnInside(v7, v26[0], 1.0, v25) )
    {
      v23 = &v26[0].fields.z;
      p_spawnHome = v26;
    }
    *(float *)&v4 = p_spawnHome->fields.x;
    result.fields.z = *v23;
  }
  result.fields.x = *(float *)&v4;
  return result;
}

