// Function: RespawnPoint
// Signature: private Point RespawnPoint(Player p) { }
// Resolved:  0x010CCDC0 (via va)
// Source:    RVA 0x10CCDC0, Offset 0x10C8DC0, VA 0x10CCDC0

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$RespawnPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1853_0_o *v5; // x20
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_FactionBase_o *v8; // x0
  const MethodInfo *v9; // x1
  float v10; // s8
  Cordon_Domain_BaseDecorationView_o *campfire; // x8
  float *p_position; // x9
  bool v13; // zf
  float *p_z; // x8
  float v15; // s9
  float v16; // s10
  float v17; // s0
  int v18; // w29
  float v19; // s13
  __int64 v20; // x21
  const MethodInfo *v21; // x1
  long double v22; // q0
  float v23; // s11
  float v24; // s11
  float v25; // s1
  float v26; // s0
  float v27; // s2
  float v28; // s3
  unsigned __int64 v29; // x9
  const MethodInfo *v30; // x1
  const MethodInfo *v31; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v34; // x23
  __int64 v35; // x0
  __int64 v36; // x20
  float v37; // s2
  float v38; // s3
  float v39; // s2
  float v40; // s3
  float v41; // s3
  float v42; // s2
  float v43; // s3
  float v44; // s2
  const MethodInfo *v45; // x1
  __int64 v46; // x8
  unsigned __int64 v47; // x21
  float *v48; // x22
  float v49; // s9
  float v50; // s10
  double v53; // [xsp+8h] [xbp-C8h] BYREF
  double v54; // [xsp+10h] [xbp-C0h] BYREF
  MethodInfo v55; // [xsp+18h] [xbp-B8h] BYREF
  Cordon_Domain_Point_o v56; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v58; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v59; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v60; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v61; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v62; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v63; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  if ( (byte_207746D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Cordon.Domain.Point[]_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1853_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1853_1.<RespawnPoint>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1853_1_TypeInfo`);
    byte_207746D = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1853_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1853_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1853_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_34;
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v8 = Cordon.Domain.GameWorld$$RespawnBase(this, v5->fields.p, v7);
  v10 = 0.0;
  if ( v8 == nullptr )
  {
LABEL_30:
    v49 = 0.0;
    goto LABEL_31;
  }
  campfire = v8->fields.campfire;
  p_position = (float *)&campfire->fields.position;
  v13 = campfire == nullptr;
  if ( campfire != nullptr )
    p_z = &campfire->fields.position.fields.z;
  else
    p_z = &v8->fields.position.fields.z;
  if ( v13 )
    p_position = (float *)&v8->fields.position;
  v15 = *p_position;
  v16 = *p_z;
  v17 = Cordon.Domain.GameWorld$$Random(this, v9);
  v18 = 0;
  v19 = (float)(v17 + v17) * 3.1415927f;
  do
  {
    v20 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1853_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1853_1$$.ctor`(
      (Cordon_Domain_GameWorld___c__DisplayClass1853_1_o *)v20,
      nullptr);
    if ( v20 == 0 )
      goto LABEL_34;
    *(_QWORD *)(v20 + 24) = v5;
    sub_CB6AC8(v20 + 24, v5);
    *(float *)&v22 = Cordon.Domain.GameWorld$$Random(this, v21);
    v23 = *(float *)&v22;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v22);
    v24 = (float)(v23 * 0.5) + 0.5;
    sincos((float)(v19 + (float)((float)((float)v18 * 3.1415927f) * 0.0625)), &v54, &v53);
    v55.klass = nullptr;
    v25 = v53;
    v26 = v54;
    v27 = v24 * v26;
    v56.fields.x = v15 + (float)(v24 * v25);
    v56.fields.z = v16 + v27;
    Cordon.Domain.Point$$.ctor(v56, v27, v28, (const MethodInfo *)&v55.klass);
    v29 = (unsigned __int64)v55.klass >> 32;
    at.fields.x = *(float *)&v55.klass;
    *(_QWORD *)(v20 + 16) = v55.klass;
    LODWORD(at.fields.z) = v29;
    if ( Cordon.Domain.GameWorld$$RespawnAreaClear(this, at, v30) )
    {
      v6 = Cordon.Domain.GameWorld$$SpawnTerrain(this, *(Cordon_Domain_Point_o *)(v20 + 16), v31);
      if ( v6 )
      {
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_34;
        players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
        v34 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v34,
          v20,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1853_1.<RespawnPoint>b__0()`,
          0);
        if ( !System.Linq.Enumerable$$Any<object>_19928772(
                players,
                v34,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
        {
          v10 = *(float *)(v20 + 16);
          v49 = *(float *)(v20 + 20);
          goto LABEL_31;
        }
      }
    }
    ++v18;
  }
  while ( v18 != 32 );
  v35 = sub_CB6BC4(`Cordon.Domain.Point[]_TypeInfo`, 4);
  v58.fields.z = v16;
  v36 = v35;
  v55.klass = nullptr;
  v58.fields.x = v15 + 2.0;
  Cordon.Domain.Point$$.ctor(v58, v37, v38, (const MethodInfo *)&v55.klass);
  if ( v36 == 0 )
LABEL_34:
    sub_CB6D80(v6);
  if ( *(_DWORD *)(v36 + 24) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v36 + 32) = v55.klass;
  v59.fields.z = v16;
  v59.fields.x = v15 + -2.0;
  v55.invoker_method = nullptr;
  Cordon.Domain.Point$$.ctor(v59, v39, v40, (const MethodInfo *)&v55.invoker_method);
  if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  v42 = *(float *)&v55.invoker_method;
  *(_QWORD *)(v36 + 40) = v55.invoker_method;
  v60.fields.z = v16 + 2.0;
  v60.fields.x = v15;
  v55.virtualMethodPointer = nullptr;
  Cordon.Domain.Point$$.ctor(v60, v42, v41, (const MethodInfo *)&v55.virtualMethodPointer);
  if ( *(_DWORD *)(v36 + 24) <= 2u
    || (v44 = *(float *)&v55.virtualMethodPointer,
        *(_QWORD *)(v36 + 48) = v55.virtualMethodPointer,
        v61.fields.z = v16 + -2.0,
        v61.fields.x = v15,
        v55.methodPointer = nullptr,
        Cordon.Domain.Point$$.ctor(v61, v44, v43, &v55),
        ((v46 = *(_QWORD *)(v36 + 24)) & 0xFFFFFFFC) == 0) )
  {
LABEL_35:
    sub_CB6D88(v6);
  }
  *(_QWORD *)(v36 + 56) = v55.methodPointer;
  if ( (int)v46 < 1 )
    goto LABEL_30;
  v47 = 0;
  v48 = (float *)(v36 + 36);
  while ( 1 )
  {
    if ( v47 >= (unsigned int)v46 )
      goto LABEL_35;
    v50 = *(v48 - 1);
    v49 = *v48;
    v62.fields.x = v50;
    v62.fields.z = *v48;
    v6 = Cordon.Domain.GameWorld$$SpawnTerrain(this, v62, v45);
    if ( v6 )
    {
      v63.fields.x = v50;
      v63.fields.z = v49;
      v6 = Cordon.Domain.GameWorld$$NearHazard(this, v63, 1.0, v45);
      if ( !v6 )
        break;
    }
    LODWORD(v46) = *(_DWORD *)(v36 + 24);
    ++v47;
    v48 += 2;
    if ( (__int64)v47 >= (int)v46 )
      goto LABEL_30;
  }
  v10 = v50;
LABEL_31:
  result.fields.x = v10;
  result.fields.z = v49;
  return result;
}

