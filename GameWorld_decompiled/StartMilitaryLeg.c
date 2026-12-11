// Function: StartMilitaryLeg
// Signature: private void StartMilitaryLeg(MilitaryOrder o, Player p) { }
// Resolved:  0x010A1268 (via va)
// Source:    RVA 0x10A1268, Offset 0x109D268, VA 0x10A1268

void Cordon.Domain.GameWorld$$StartMilitaryLeg(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MilitaryOrder_o *o,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Point_o position; // x8
  Cordon_Domain_BaseDecorationView_array *route; // x8
  __int64 index; // x9
  int max_length; // w10
  Cordon_Domain_BaseDecorationView_o *v11; // x8
  bool v13; // w22
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x1
  long double v16; // q0
  Cordon_Domain_GameWorld_o *v17; // x21
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  v6 = this;
  if ( (byte_20772F2 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_8781);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9897);
    byte_20772F2 = 1;
  }
  if ( p == nullptr )
    goto LABEL_17;
  if ( o == nullptr )
    goto LABEL_17;
  position = p->fields.position;
  o->fields.travel = 0.0;
  o->fields.lastPosition = position;
  route = o->fields.route;
  o->fields.serial = p->fields.teleportSerial;
  if ( route == nullptr )
    goto LABEL_17;
  index = o->fields.index;
  max_length = route->max_length;
  if ( (int)index < max_length )
  {
    if ( (unsigned int)index >= max_length )
      sub_CB6D88(this);
    v11 = route->m_Items[index];
    if ( v11 != nullptr )
    {
      b = v11->fields.position;
      goto LABEL_16;
    }
LABEL_17:
    sub_CB6D80(this);
  }
  v13 = System.String$$op_Equality(o->fields.kind, (System_String_o *)StringLiteral_9897, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$BaseFor(v6, (System_String_o *)StringLiteral_8781, v14);
  v17 = this;
  if ( !v13 )
  {
    if ( this != nullptr )
    {
      b = (Cordon_Domain_Point_o)this->fields.combatRecordedTick;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v16);
  b = Cordon.Domain.GameWorld$$BaseWarehousePoint((Cordon_Domain_FactionBase_o *)v17, v15);
LABEL_16:
  o->fields.required = Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr) * 0.65f;
}

