// Function: LaunchBolt
// Signature: private Result LaunchBolt(Player p, Command command) { }
// Resolved:  0x00FA9690 (via va)
// Source:    RVA 0xFA9690, Offset 0xFA5690, VA 0xFA9690

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$LaunchBolt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *command,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass3_0_o *v7; // x23
  _BOOL8 v8; // x0
  Cordon_Domain_ShotVector_o **p_fields; // x20
  const MethodInfo *v10; // x2
  Cordon_Domain_ShotVector_o *v11; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x22
  System_Func_TSource__bool__o *v13; // x24
  float v14; // s3
  float v15; // s4
  float v16; // s5
  float v20; // s3
  float v21; // s4
  float v22; // s5
  __int64 *v27; // x8
  __int64 *v28; // x9
  Cordon_Domain_Bag_o *v29; // x21
  System_String_array *v30; // x0
  const MethodInfo *v31; // x6
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *v32; // x21
  Cordon_Domain_GameWorld_ThrownBolt_o *v33; // x22
  System_String_o *v34; // x1
  const MethodInfo *v35; // x3
  __int64 v36; // [xsp+0h] [xbp-50h] BYREF
  int v37; // [xsp+8h] [xbp-48h]
  Cordon_Domain_ShotVector_o v38; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v39; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v40; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v41; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o a; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_2076F9D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<GameWorld.ThrownBolt>());
    sub_CB6B1C(&System.Func<GameWorld.ThrownBolt, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.get_Count());
    sub_CB6B1C(&Cordon.Domain.GameWorld.ThrownBolt_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass3_0.<LaunchBolt>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass3_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7024);
    sub_CB6B1C(&StringLiteral_11972);
    sub_CB6B1C(&StringLiteral_6653);
    sub_CB6B1C(&StringLiteral_10081);
    sub_CB6B1C(&StringLiteral_11744);
    sub_CB6B1C(&StringLiteral_12901);
    sub_CB6B1C(&StringLiteral_7094);
    sub_CB6B1C(&StringLiteral_11063);
    sub_CB6B1C(&StringLiteral_7023);
    sub_CB6B1C(&StringLiteral_1);
    byte_2076F9D = 1;
  }
  v37 = 0;
  v36 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass3_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass3_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass3_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_29;
  v7->fields.p = p;
  p_fields = (Cordon_Domain_ShotVector_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, p);
  v8 = Cordon.Domain.GameWorld$$Present(this, v7->fields.p, v10);
  if ( !v8 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7094,
             (System_String_o *)StringLiteral_11744,
             nullptr);
  v11 = *p_fields;
  if ( *p_fields == nullptr )
    goto LABEL_29;
  if ( LOBYTE(v11[8].fields.z) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7094,
             (System_String_o *)StringLiteral_11744,
             nullptr);
  v8 = System.String$$op_Inequality(*(System_String_o **)&v11[20].fields.z, (System_String_o *)StringLiteral_1, nullptr);
  if ( v8 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7094,
             (System_String_o *)StringLiteral_11744,
             nullptr);
  flyingBolts = this->fields.flyingBolts;
  if ( flyingBolts == nullptr )
    goto LABEL_29;
  if ( flyingBolts->fields._size > 63 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7094,
             (System_String_o *)StringLiteral_11744,
             nullptr);
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<GameWorld.ThrownBolt, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v13, v7, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass3_0.<LaunchBolt>b__0()`, 0);
  v8 = System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)flyingBolts,
         v13,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<GameWorld.ThrownBolt>());
  if ( v8 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7094,
             (System_String_o *)StringLiteral_11744,
             nullptr);
  if ( command == nullptr )
    goto LABEL_29;
  Cordon.Domain.ShotVector$$.ctor(
    *(Cordon_Domain_ShotVector_o *)&command->fields.aimX,
    v14,
    v15,
    v16,
    (const MethodInfo *)&v36);
  v8 = System.String$$op_Inequality(command->fields.option, (System_String_o *)StringLiteral_10081, nullptr);
  if ( v8 )
  {
    if ( *p_fields == nullptr )
      goto LABEL_29;
    Cordon.Domain.ShotVector$$.ctor((*p_fields)[27], v20, v21, v22, (const MethodInfo *)&v36);
  }
  if ( Cordon.Domain.ShotVector$$get_Finite(v38, (const MethodInfo *)&v36) )
  {
    v40.fields.x = Cordon.Domain.ShotVector$$get_Length(v39, (const MethodInfo *)&v36);
    v40.fields.y = 0.5;
    if ( v40.fields.x >= 0.5 && Cordon.Domain.ShotVector$$get_Length(v40, (const MethodInfo *)&v36) <= 1.5 )
    {
      if ( *p_fields != nullptr )
      {
        v29 = *(Cordon_Domain_Bag_o **)&(*p_fields)[64].fields.x;
        v30 = (System_String_array *)sub_BBEF48(Method$System.Array.Empty<string>());
        if ( !Cordon.Domain.Inventory$$Remove(v29, (System_String_o *)StringLiteral_7024, 1, v30, nullptr) )
        {
          v27 = &StringLiteral_7023;
          v28 = &StringLiteral_11972;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
        }
        Cordon.Domain.GameWorld$$ResourceEvent(
          this,
          (System_String_o *)StringLiteral_7024,
          1,
          1,
          0,
          (Cordon_Domain_Player_o *)*p_fields,
          v31);
        v32 = this->fields.flyingBolts;
        v33 = (Cordon_Domain_GameWorld_ThrownBolt_o *)sub_CB6D70(Cordon.Domain.GameWorld.ThrownBolt_TypeInfo);
        Cordon.Domain.GameWorld.ThrownBolt$$.ctor(v33, nullptr);
        if ( *p_fields != nullptr && v33 != nullptr )
        {
          v34 = *(System_String_o **)&(*p_fields)[1].fields.y;
          v33->fields.owner = v34;
          sub_CB6AC8(&v33->fields, v34);
          v41 = Cordon.Domain.GameWorld$$ShotOrigin(this, (Cordon_Domain_Player_o *)*p_fields, 0, v35);
          v33->fields.position = v41;
          a = Cordon.Domain.ShotVector$$get_Normalized(v41, (const MethodInfo *)&v36);
          v33->fields.velocity = Cordon.Domain.ShotVector$$op_Multiply(a, 20.0, nullptr);
          if ( v32 != nullptr )
          {
            sub_BBEE88(v32, v33, Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.Add());
            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11063, nullptr);
          }
        }
      }
LABEL_29:
      sub_CB6D80(v8);
    }
  }
  v27 = &StringLiteral_6653;
  v28 = &StringLiteral_12901;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
}

