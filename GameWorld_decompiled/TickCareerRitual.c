// Function: TickCareerRitual
// Signature: private void TickCareerRitual(Player p, QuestDef q, QuestProgress progress, int i) { }
// Resolved:  0x0108E99C (via va)
// Source:    RVA 0x108E99C, Offset 0x108A99C, VA 0x108E99C

void Cordon.Domain.GameWorld$$TickCareerRitual(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        int32_t i,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x20
  Cordon_Domain_FactionBase_o *v11; // x0
  Cordon_Domain_BaseDecorationView_o *campfire; // x8
  float *p_position; // x9
  Cordon_Domain_FactionBase_o *v14; // x24
  float *v15; // x10
  bool v16; // zf
  float *p_z; // x8
  float v18; // s8
  float v19; // s9
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x2
  Cordon_Domain_WorldState_o *State; // x8
  long double v23; // q0
  float v24; // s10
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v26; // s8
  Cordon_Domain_WorldState_o *v27; // x8
  Cordon_Domain_WorldState_o *v28; // x8
  Cordon_Domain_WorldState_o *v29; // x8
  Il2CppObject *id; // x2
  double time; // d0
  Il2CppObject *v32; // x1
  int32_t teleportSerial; // w3
  Il2CppObject *v34; // x1
  Cordon_Domain_WorldState_o *v35; // x8
  double v36; // d0
  Cordon_Domain_ObjectiveDef_array *objectives; // x9
  Cordon_Domain_ObjectiveDef_o *v38; // x9
  System_Int32_array *counts; // x10
  System_ValueTuple_object__object__double__double__int__o a; // [xsp+0h] [xbp-C0h] BYREF
  System_ValueTuple_object__object__double__double__int__o value; // [xsp+30h] [xbp-90h] BYREF
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v43; // 0:s2.4,4:s3.4

  v10 = this;
  if ( (byte_207724D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.ValueTuple<string, string, double, double, int>..ctor());
    byte_207724D = 1;
  }
  memset(&a, 0, sizeof(a));
  if ( p == nullptr )
    goto LABEL_50;
  v11 = Cordon.Domain.GameWorld$$BaseFor(v10, p->fields.faction, (const MethodInfo *)q);
  if ( v11 == nullptr )
    goto LABEL_22;
  campfire = v11->fields.campfire;
  p_position = (float *)&v11->fields.position;
  v14 = v11;
  v15 = (float *)&campfire->fields.position;
  v16 = campfire == nullptr;
  p_z = &campfire->fields.position.fields.z;
  if ( v16 )
    p_z = &v11->fields.position.fields.z;
  else
    p_position = v15;
  v18 = *p_position;
  v19 = *p_z;
  b.fields.x = *p_position;
  b.fields.z = *p_z;
  if ( Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr) > 4.0 )
    goto LABEL_22;
  v43.fields.x = v18;
  v43.fields.z = v19;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Sight(v10, p->fields.position, v43, v20);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_22;
  State = v10->fields.State;
  if ( State == nullptr )
    goto LABEL_50;
  if ( State->fields.time - p->fields.lastMoveAt <= 0.5
    && (p->fields.move.fields.x != 0.0 || p->fields.move.fields.z != 0.0) )
  {
    goto LABEL_22;
  }
  *(float *)&v23 = Cordon.Domain.GameWorld$$PreviewElevation(v10, p->fields.position, p->fields.id, v21);
  v24 = *(float *)&v23;
  PreviewGroundHeight = v10->fields.PreviewGroundHeight;
  if ( PreviewGroundHeight != nullptr )
  {
    *(float *)&v23 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                       PreviewGroundHeight->fields.method_code,
                       PreviewGroundHeight->fields.method,
                       v18,
                       v19);
    v26 = *(float *)&v23;
  }
  else
  {
    v26 = 0.0;
  }
  this = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  if ( vabds_f32(v24, v26) > 1.5 )
    goto LABEL_22;
  v27 = v10->fields.State;
  if ( v27 == nullptr )
    goto LABEL_50;
  if ( v27->fields.time - p->fields.lastShotAt < 3.0 )
  {
LABEL_22:
    this = (Cordon_Domain_GameWorld_o *)v10->fields.careerRituals;
    if ( this != nullptr )
    {
      System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
        (Il2CppObject *)p->fields.id,
        (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
      return;
    }
LABEL_50:
    sub_CB6D80(this);
  }
  this = (Cordon_Domain_GameWorld_o *)v10->fields.careerRituals;
  if ( this == nullptr )
    goto LABEL_50;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                        (Il2CppObject *)p->fields.id,
                                        &a,
                                        (const MethodInfo_13690E8 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( q == nullptr )
      goto LABEL_50;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          (System_String_o *)a.fields.Item1,
                                          q->fields.id,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            (System_String_o *)a.fields.Item2,
                                            v14->fields.id,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) == 0 && a.fields.Item5 == p->fields.teleportSerial )
      {
        v28 = v10->fields.State;
        if ( v28 == nullptr )
          goto LABEL_50;
        if ( v28->fields.time - a.fields.Item4 <= 2.0 )
          goto LABEL_36;
      }
    }
  }
  else if ( q == nullptr )
  {
    goto LABEL_50;
  }
  v29 = v10->fields.State;
  if ( v29 == nullptr )
    goto LABEL_50;
  id = (Il2CppObject *)v14->fields.id;
  time = v29->fields.time;
  v32 = (Il2CppObject *)q->fields.id;
  teleportSerial = p->fields.teleportSerial;
  memset(&value, 0, sizeof(value));
  System.ValueTuple<object, object, double, double, int>$$.ctor(
    &value,
    v32,
    id,
    time,
    time,
    teleportSerial,
    (const MethodInfo_177DE44 *)Method$System.ValueTuple<string, string, double, double, int>..ctor());
  v28 = v10->fields.State;
  a = value;
  if ( v28 == nullptr )
    goto LABEL_50;
LABEL_36:
  this = (Cordon_Domain_GameWorld_o *)v10->fields.careerRituals;
  a.fields.Item4 = v28->fields.time;
  if ( this == nullptr )
    goto LABEL_50;
  v34 = (Il2CppObject *)p->fields.id;
  value = a;
  System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$set_Item(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    v34,
    &value,
    (const MethodInfo_1367720 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.set_Item());
  v35 = v10->fields.State;
  if ( v35 == nullptr )
    goto LABEL_50;
  v36 = 30.0;
  if ( q->fields.money != 0 )
    v36 = 60.0;
  if ( v35->fields.time - a.fields.Item3 >= v36 )
  {
    if ( progress == nullptr )
      goto LABEL_50;
    objectives = q->fields.objectives;
    if ( objectives == nullptr )
      goto LABEL_50;
    if ( LODWORD(objectives->max_length) <= i )
      goto LABEL_51;
    v38 = objectives->m_Items[i];
    if ( v38 == nullptr )
      goto LABEL_50;
    counts = progress->fields.counts;
    if ( counts == nullptr )
      goto LABEL_50;
    if ( LODWORD(counts->max_length) <= i )
LABEL_51:
      sub_CB6D88(this);
    counts->m_Items[i] = v38->fields.count;
    this = (Cordon_Domain_GameWorld_o *)v10->fields.careerRituals;
    if ( this == nullptr )
      goto LABEL_50;
    System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
      (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
      (Il2CppObject *)p->fields.id,
      (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
  }
}

