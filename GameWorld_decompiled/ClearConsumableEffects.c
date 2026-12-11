// Function: ClearConsumableEffects
// Signature: private void ClearConsumableEffects(Player p) { }
// Resolved:  0x00FB79D4 (via va)
// Source:    RVA 0xFB79D4, Offset 0xFB39D4, VA 0xFB79D4

void Cordon.Domain.GameWorld$$ClearConsumableEffects(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_ConsumableBuffs_o *consumableBuffs; // x9
  _BOOL4 skillOverload; // w23
  float maxWeight; // s8
  double weight; // d9
  _BOOL4 boostOverload; // w24
  bool v11; // w22
  Cordon_Domain_ConsumableBuffs_o *v12; // x21
  Cordon_Domain_Bag_o *v13; // x21
  const MethodInfo *v14; // x2
  float v15; // s0
  Cordon_Domain_Bag_o *v16; // x0
  Cordon_Domain_Catalog_o *Catalog; // x1
  float v18; // s0
  Cordon_Domain_Bag_o *v19; // x8
  float v20; // s1
  _BOOL4 v21; // w9
  bool v22; // w10
  bool v23; // w9
  System_Collections_Generic_List_Stack__o *items; // x9

  v4 = this;
  if ( (byte_20773A4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ConsumableBuffs_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    byte_20773A4 = 1;
  }
  if ( p == nullptr )
    goto LABEL_22;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_22;
  consumableBuffs = p->fields.consumableBuffs;
  if ( consumableBuffs == nullptr )
    goto LABEL_22;
  skillOverload = p->fields.skillOverload;
  maxWeight = bag->fields.maxWeight;
  weight = consumableBuffs->fields.weight;
  boostOverload = p->fields.boostOverload;
  v11 = p->fields.skillOverload;
  v12 = (Cordon_Domain_ConsumableBuffs_o *)sub_CB6D70(Cordon.Domain.ConsumableBuffs_TypeInfo);
  Cordon.Domain.ConsumableBuffs$$.ctor(v12, nullptr);
  p->fields.consumableBuffs = v12;
  sub_CB6AC8(&p->fields.consumableBuffs, v12);
  v13 = p->fields.bag;
  v15 = Cordon.Domain.GameWorld$$CarryLimit(v4, p, v14);
  if ( v13 == nullptr )
    goto LABEL_22;
  v16 = p->fields.bag;
  Catalog = v4->fields.Catalog;
  v13->fields.maxWeight = v15;
  v18 = Cordon.Domain.Inventory$$Weight(v16, Catalog, nullptr);
  v19 = p->fields.bag;
  if ( v19 == nullptr )
    goto LABEL_22;
  v20 = v19->fields.maxWeight + 0.001f;
  v21 = v18 <= v20;
  if ( weight <= 0.0 )
    v21 = true;
  v22 = boostOverload;
  if ( boostOverload )
    v21 = true;
  if ( v18 <= v20 )
    v22 = false;
  if ( v21 )
    v23 = v22;
  else
    v23 = maxWeight > v20;
  p->fields.boostOverload = v23;
  if ( skillOverload && v18 <= v20 )
  {
    items = v19->fields.items;
    if ( items != nullptr )
    {
      v11 = items->fields._size > v19->fields.maxSlots;
      goto LABEL_21;
    }
LABEL_22:
    sub_CB6D80(this);
  }
LABEL_21:
  p->fields.skillOverload = v11;
}

