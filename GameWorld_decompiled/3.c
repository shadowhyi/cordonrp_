// Function: _3
// Signature: private bool <SteerCore>g__Try|222_3(Point q, ref GameWorld.<>c__DisplayClass222_0 ) { }
// Resolved:  0x01037790 (via va)
// Source:    RVA 0x1037790, Offset 0x1033790, VA 0x1037790

bool `Cordon.Domain.GameWorld$$<SteerCore>g__Try|222_3`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o q,
        Cordon_Domain_GameWorld___c__DisplayClass222_0_o *a3,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x4
  Cordon_Domain_Npc_o *n; // x8
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  long double v14; // q0
  float v15; // s10
  float distance; // s11
  Cordon_Domain_Npc_o *v18; // x8
  Cordon_Domain_Point_o v19; // 0:kr00_8.8
  Cordon_Domain_Point_o v20; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v21; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o target; // 0:s2.4,4:s3.4

  z = q.fields.z;
  x = q.fields.x;
  if ( (byte_20774BF & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20774BF = 1;
  }
  v20.fields.x = x;
  v20.fields.z = z;
  if ( !`Cordon.Domain.GameWorld$$<SteerCore>g__Allowed|222_0`(this, v20, a3, method) )
    return false;
  v21.fields.x = x;
  v21.fields.z = z;
  v9 = `Cordon.Domain.GameWorld$$<SteerCore>g__AmbientAllowed|222_1`(this, v21, a3, v8);
  if ( !v9 )
    return false;
  n = a3->fields.n;
  if ( n != nullptr )
  {
    target.fields.x = x;
    target.fields.z = z;
    v19 = Cordon.Domain.GameWorld$$MoveActor(this, n->fields.id, a3->fields.from, target, -1, false, v10);
    if ( !`Cordon.Domain.GameWorld$$<SteerCore>g__Allowed|222_0`(this, v19, a3, v12)
      || !`Cordon.Domain.GameWorld$$<SteerCore>g__AmbientAllowed|222_1`(this, v19, a3, v13) )
    {
      goto LABEL_11;
    }
    *(float *)&v14 = Cordon.Domain.Point$$Distance(v19, a3->fields.from, nullptr);
    v15 = *(float *)&v14;
    distance = a3->fields.distance;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    if ( v15 < System.Math$$Min_27420968(distance * 0.1f, 0.005f, nullptr) )
    {
LABEL_11:
      `Cordon.Domain.GameWorld$$<SteerCore>g__Restore|222_2`(this, a3, v13);
      return false;
    }
    v18 = a3->fields.n;
    if ( v18 != nullptr )
    {
      v18->fields.position = v19;
      return true;
    }
  }
  sub_CB6D80(v9);
}

