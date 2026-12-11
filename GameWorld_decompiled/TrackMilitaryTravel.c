// Function: TrackMilitaryTravel
// Signature: private void TrackMilitaryTravel(Player p, Point previous, float dt) { }
// Resolved:  0x01024AAC (via va)
// Source:    RVA 0x1024AAC, Offset 0x1020AAC, VA 0x1024AAC

void Cordon.Domain.GameWorld$$TrackMilitaryTravel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Point_o previous,
        float dt,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  Cordon_Domain_GameWorld___c__DisplayClass1339_0_o *v10; // x21
  _BOOL8 v11; // x0
  Cordon_Domain_Point_o **p_fields; // x20
  const MethodInfo *v13; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_object__o *orders; // x22
  System_Predicate_T__o *v17; // x23
  Il2CppObject *v18; // x0
  const MethodInfo *v19; // x3
  Cordon_Domain_MilitaryOrder_o *v20; // x21
  float v21; // s11
  const MethodInfo *v22; // x2
  long double v23; // q0
  float required; // s8
  float travel; // s9
  System_Math_c *v26; // x0
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v28; // 0:s0.4,4:s1.4

  z = previous.fields.z;
  x = previous.fields.x;
  if ( (byte_20772F4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryOrder>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<MilitaryOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1339_0.<TrackMilitaryTravel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1339_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772F4 = 1;
  }
  v10 = (Cordon_Domain_GameWorld___c__DisplayClass1339_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1339_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1339_0$$.ctor`(v10, nullptr);
  if ( v10 == nullptr )
    goto LABEL_22;
  v10->fields.p = p;
  p_fields = (Cordon_Domain_Point_o **)&v10->fields;
  sub_CB6AC8(&v10->fields, p);
  v11 = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v13);
  if ( !v11 )
    return;
  if ( *p_fields == nullptr )
    goto LABEL_22;
  v11 = System.String$$op_Inequality(
          *(System_String_o **)&(*p_fields)[4],
          (System_String_o *)StringLiteral_8781,
          nullptr);
  if ( v11 )
    return;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_22;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_22;
  orders = (System_Collections_Generic_List_object__o *)militaryService->fields.orders;
  if ( orders == nullptr )
    goto LABEL_22;
  if ( orders->fields._size == 0 )
    return;
  v17 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryOrder>_TypeInfo);
  System.Predicate<object>$$.ctor(
    v17,
    v10,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1339_0.<TrackMilitaryTravel>b__0()`,
    0);
  v18 = System.Collections.Generic.List<object>$$Find(
          orders,
          v17,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MilitaryOrder>.Find());
  if ( v18 == nullptr )
    return;
  v20 = (Cordon_Domain_MilitaryOrder_o *)v18;
  v11 = Cordon.Domain.GameWorld$$MilitaryOrderCurrent(
          this,
          (Cordon_Domain_MilitaryOrder_o *)v18,
          (Cordon_Domain_Player_o *)*p_fields,
          v19);
  if ( !v11 )
    return;
  if ( *p_fields == nullptr )
    goto LABEL_22;
  a.fields.x = x;
  a.fields.z = z;
  v21 = Cordon.Domain.Point$$Distance(a, (*p_fields)[19], nullptr);
  v28.fields.x = x;
  v28.fields.z = z;
  if ( Cordon.Domain.Point$$Distance(v28, v20->fields.lastPosition, nullptr) > 0.2f
    || (*(float *)&v23 = (float)(dt * 7.0) + 0.03f, v21 > *(float *)&v23) )
  {
    Cordon.Domain.GameWorld$$RefundMilitary(this, v20, v22);
    return;
  }
  if ( *p_fields == nullptr )
LABEL_22:
    sub_CB6D80(v11);
  travel = v20->fields.travel;
  required = v20->fields.required;
  v26 = System.Math_TypeInfo;
  v20->fields.lastPosition = (*p_fields)[19];
  if ( *(&v26->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  v20->fields.travel = System.Math$$Min_27420968(required, v21 + travel, nullptr);
}

