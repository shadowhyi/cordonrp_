// Function: TickConsumables
// Signature: private void TickConsumables(Player p, float dt) { }
// Resolved:  0x00FBF6B0 (via va)
// Source:    RVA 0xFBF6B0, Offset 0xFBB6B0, VA 0xFBF6B0

void Cordon.Domain.GameWorld$$TickConsumables(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float dt,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_ConsumableBuffs_o *consumableBuffs; // x8
  double weight; // d0
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_Bag_o *bag; // x21
  float v11; // s0
  Cordon_Domain_Bag_o *v12; // x0
  Cordon_Domain_Catalog_o *Catalog; // x1
  float v14; // s0
  Cordon_Domain_Bag_o *v15; // x8
  Cordon_Domain_Bag_o *v16; // x8
  System_Collections_Generic_List_Stack__o *items; // x9
  _BOOL4 v18; // w21
  float v19; // s0
  Cordon_Domain_Bag_o *v20; // x8
  Cordon_Domain_WorldState_o *v21; // x8
  long double v22; // q0
  float bleeding; // s9

  v6 = this;
  if ( (byte_20773A3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7267);
    byte_20773A3 = 1;
  }
  if ( p == nullptr )
    goto LABEL_29;
  consumableBuffs = p->fields.consumableBuffs;
  if ( consumableBuffs == nullptr )
    goto LABEL_29;
  weight = consumableBuffs->fields.weight;
  if ( weight > 0.0 )
  {
    State = v6->fields.State;
    if ( State == nullptr )
      goto LABEL_29;
    if ( weight <= State->fields.time )
    {
      bag = p->fields.bag;
      consumableBuffs->fields.weight = 0.0;
      v11 = Cordon.Domain.GameWorld$$CarryLimit(v6, p, method);
      if ( bag == nullptr )
        goto LABEL_29;
      v12 = p->fields.bag;
      Catalog = v6->fields.Catalog;
      bag->fields.maxWeight = v11;
      v14 = Cordon.Domain.Inventory$$Weight(v12, Catalog, nullptr);
      v15 = p->fields.bag;
      if ( v15 == nullptr )
        goto LABEL_29;
      p->fields.boostOverload = v14 > (float)(v15->fields.maxWeight + 0.001f);
    }
  }
  if ( p->fields.skillOverload )
  {
    v16 = p->fields.bag;
    if ( v16 == nullptr )
      goto LABEL_29;
    items = v16->fields.items;
    if ( items == nullptr )
      goto LABEL_29;
    v18 = items->fields._size <= v16->fields.maxSlots;
  }
  else
  {
    v18 = false;
  }
  if ( p->fields.boostOverload || v18 )
  {
    v19 = Cordon.Domain.Inventory$$Weight(p->fields.bag, v6->fields.Catalog, nullptr);
    v20 = p->fields.bag;
    if ( v20 == nullptr )
      goto LABEL_29;
    if ( v19 <= (float)(v20->fields.maxWeight + 0.001f) )
    {
      p->fields.boostOverload = false;
      if ( v18 )
        p->fields.skillOverload = false;
    }
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(v6, p, method);
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  v21 = v6->fields.State;
  if ( v21 == nullptr || (this = (Cordon_Domain_GameWorld_o *)p->fields.consumableBuffs) == nullptr )
LABEL_29:
    sub_CB6D80(this);
  if ( Cordon.Domain.ConsumableBuffs$$Active(
         (Cordon_Domain_ConsumableBuffs_o *)this,
         (System_String_o *)StringLiteral_7267,
         v21->fields.time,
         nullptr) )
  {
    bleeding = p->fields.bleeding;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v22);
    p->fields.bleeding = System.Math$$Max_27420736(0.0, bleeding + (float)(dt * -0.5), nullptr);
  }
}

