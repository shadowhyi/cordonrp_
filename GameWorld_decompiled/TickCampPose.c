// Function: TickCampPose
// Signature: private void TickCampPose(Player p) { }
// Resolved:  0x01024494 (via va)
// Source:    RVA 0x1024494, Offset 0x1020494, VA 0x1024494

void Cordon.Domain.GameWorld$$TickCampPose(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x3
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x4
  Cordon_Domain_FactionBase_o *v8; // x0
  Cordon_Domain_FactionBase_o *v9; // x21
  const MethodInfo *v10; // x3
  _BOOL8 v11; // x0
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  long double v14; // q0
  Cordon_Domain_Bag_o *bag; // x21
  const MethodInfo *v16; // x3
  _BOOL8 HasGuitar; // x0
  long double v18; // q0
  Cordon_Domain_Bag_o *v19; // x21
  const MethodInfo *v20; // x3
  __int64 v21; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077458 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GuitarRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.HarmonicaRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_2174);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077458 = 1;
  }
  value = nullptr;
  if ( p == nullptr )
    goto LABEL_39;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.campPoses;
  if ( this == nullptr )
    goto LABEL_39;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)p->fields.id,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.CampPose>.TryGetValue()) )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TickLivingPose(
                                          v4,
                                          p,
                                          (Cordon_Domain_GameWorld_CampPose_o *)value,
                                          v5);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      if ( value == nullptr )
        goto LABEL_39;
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            (System_String_o *)value[2].klass,
                                            (System_String_o *)StringLiteral_1,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        if ( value == nullptr )
          goto LABEL_39;
        if ( p->fields.teleportSerial == LODWORD(value[3].monitor)
          && Cordon.Domain.Point$$Distance(p->fields.position, (Cordon_Domain_Point_o)value[3].klass, nullptr) <= 0.2f )
        {
          if ( value != nullptr )
          {
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SocialTable(
                                                  v4,
                                                  p,
                                                  (System_String_o *)value[1].monitor,
                                                  (System_String_o *)value[2].klass,
                                                  v7);
            if ( value != nullptr )
            {
              if ( this == value[2].monitor )
                return;
              goto LABEL_37;
            }
          }
LABEL_39:
          sub_CB6D80(this);
        }
LABEL_37:
        Cordon.Domain.GameWorld$$CancelCampPose(v4, p, v6);
        return;
      }
      if ( value == nullptr )
        goto LABEL_39;
      v8 = Cordon.Domain.GameWorld$$CampById(v4, (System_String_o *)value[1].monitor, v6);
      if ( p->fields.health <= 0.0 )
        goto LABEL_37;
      v9 = v8;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(v4, p, v6);
      if ( ((unsigned __int8)this & 1) == 0 )
        goto LABEL_37;
      if ( value == nullptr )
        goto LABEL_39;
      if ( p->fields.teleportSerial != LODWORD(value[3].monitor) )
        goto LABEL_37;
      if ( Cordon.Domain.Point$$Distance(p->fields.position, (Cordon_Domain_Point_o)value[3].klass, nullptr) > 0.2f )
        goto LABEL_37;
      v11 = Cordon.Domain.GameWorld$$CampPoseAllowed(v4, p, v9, v10);
      if ( !v11 )
        goto LABEL_37;
      v12 = Cordon.Domain.GameWorld$$HarmonicaActive(
              (Cordon_Domain_GameWorld_o *)v11,
              (Cordon_Domain_GameWorld_CampPose_o *)value,
              v6);
      if ( v12 )
      {
        bag = p->fields.bag;
        if ( *(&Cordon.Domain.HarmonicaRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v14);
        if ( !Cordon.Domain.HarmonicaRules$$Has(bag, nullptr) )
          goto LABEL_37;
        if ( Cordon.Domain.GameWorld$$HarmonicaCurrent(v4, p, (Cordon_Domain_GameWorld_CampPose_o *)value, v16) )
          return;
LABEL_35:
        this = (Cordon_Domain_GameWorld_o *)value;
        if ( value != nullptr )
        {
          v21 = StringLiteral_2174;
          value[1].klass = (Il2CppClass *)StringLiteral_2174;
          sub_CB6AC8(&this->fields, v21);
          return;
        }
        goto LABEL_39;
      }
      HasGuitar = Cordon.Domain.GameWorld$$GuitarActive(
                    (Cordon_Domain_GameWorld_o *)v12,
                    (Cordon_Domain_GameWorld_CampPose_o *)value,
                    v13);
      if ( HasGuitar )
      {
        v19 = p->fields.bag;
        if ( *(&Cordon.Domain.GuitarRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        HasGuitar = Cordon.Domain.GuitarRules$$HasGuitar(v19, nullptr);
        if ( !HasGuitar )
          goto LABEL_37;
      }
      if ( Cordon.Domain.GameWorld$$GuitarActive(
             (Cordon_Domain_GameWorld_o *)HasGuitar,
             (Cordon_Domain_GameWorld_CampPose_o *)value,
             v6)
        && !Cordon.Domain.GameWorld$$GuitarCurrent(v4, p, (Cordon_Domain_GameWorld_CampPose_o *)value, v20) )
      {
        goto LABEL_35;
      }
    }
  }
}

