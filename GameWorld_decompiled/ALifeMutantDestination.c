// Function: ALifeMutantDestination
// Signature: private Point ALifeMutantDestination(Npc n, NpcDef home) { }
// Resolved:  0x01053388 (via va)
// Source:    RVA 0x1053388, Offset 0x104F388, VA 0x1053388

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$ALifeMutantDestination(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_NpcDef_o *home,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x19
  Cordon_Domain_Point_array *patrol; // x8
  Cordon_Domain_Point_o *p_spawnHome; // x9
  float *p_z; // x8
  System_String_o *v11; // x21
  float x; // s8
  float z; // s9
  int32_t v14; // w22
  unsigned int v15; // w23
  uint16_t v16; // w0
  unsigned int v17; // w8
  double v18; // d10
  float v19; // s11
  float v20; // s1
  float v21; // s0
  float v22; // s2
  float v23; // s3
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  const MethodInfo *v26; // x1
  const MethodInfo *v27; // x1
  double v30; // [xsp+0h] [xbp-70h] BYREF
  double sinx; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o v32; // [xsp+38h] [xbp-38h] BYREF
  Cordon_Domain_Point_o v33; // 0:kr00_8.8
  Cordon_Domain_Point_o v34; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v7 = this;
  if ( (byte_2077060 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077060 = 1;
  }
  v32 = 0;
  if ( home != nullptr )
  {
    patrol = home->fields.patrol;
    if ( patrol != nullptr )
    {
      if ( SLODWORD(patrol->max_length) >= 2 )
      {
        v33 = Cordon.Domain.GameWorld$$MutantPatrolPoint(v7, n, home, method);
        x = v33.fields.x;
        z = v33.fields.z;
        goto LABEL_32;
      }
      if ( n != nullptr )
      {
        p_spawnHome = &n->fields.spawnHome;
        if ( n->fields.hasSpawnHome )
          p_z = &n->fields.spawnHome.fields.z;
        else
          p_z = &home->fields.position.fields.z;
        if ( !n->fields.hasSpawnHome )
          p_spawnHome = &home->fields.position;
        v11 = n->fields.id != nullptr ? n->fields.id : (System_String_o *)StringLiteral_1;
        if ( v11 != nullptr )
        {
          x = p_spawnHome->fields.x;
          z = *p_z;
          if ( v11->fields._stringLength < 1 )
          {
            v17 = 61;
          }
          else
          {
            v14 = 0;
            v15 = 0x811C9DC5;
            do
            {
              v16 = System.String$$get_Chars(v11, v14++, nullptr);
              v15 = 16777619 * (v15 ^ v16);
            }
            while ( v14 < v11->fields._stringLength );
            v17 = v15 % 0x168;
          }
          *(double *)&v4 = (double)(v17 + 45 * (n->fields.waypoint & 7)) * 3.141592653589793;
          v18 = *(double *)&v4 / 180.0;
          LODWORD(v4) = 7.5;
          if ( (n->fields.waypoint & 1) != 0 )
            v19 = 7.5;
          else
            v19 = 5.0;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v4);
          sincos(v18, &sinx, &v30);
          v20 = v30;
          v21 = sinx;
          v22 = v19 * v21;
          v34.fields.x = x + (float)(v19 * v20);
          v34.fields.z = z + v22;
          Cordon.Domain.Point$$.ctor(v34, v22, v23, (const MethodInfo *)&v32);
          if ( Cordon.Domain.GameWorld$$SpawnInside(v7, v32, 1.0, v24)
            && !Cordon.Domain.GameWorld$$SpawnProtected(v7, v32, 2.0, v25)
            && !Cordon.Domain.GameWorld$$NearHazard(v7, v32, 1.0, v26)
            && Cordon.Domain.GameWorld$$Walkable(v7, v32, v27) )
          {
            z = v32.fields.z;
            x = v32.fields.x;
          }
LABEL_32:
          result.fields.x = x;
          result.fields.z = z;
          return result;
        }
      }
    }
  }
  sub_CB6D80(this);
}

