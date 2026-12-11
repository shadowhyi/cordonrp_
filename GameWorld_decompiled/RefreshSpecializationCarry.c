// Function: RefreshSpecializationCarry
// Signature: private void RefreshSpecializationCarry(Player p, bool force = True) { }
// Resolved:  0x00FBF3E0 (via va)
// Source:    RVA 0xFBF3E0, Offset 0xFBB3E0, VA 0xFBF3E0

void Cordon.Domain.GameWorld$$RefreshSpecializationCarry(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool force,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x4
  float v8; // s9
  const MethodInfo *v9; // x4
  float v10; // s10
  const MethodInfo *v11; // x4
  float v12; // s11
  const MethodInfo *v13; // x4
  float v14; // s12
  const MethodInfo *v15; // x2
  Cordon_Domain_Bag_o *bag; // x0
  float v17; // s8
  Cordon_Domain_Catalog_o *Catalog; // x1
  float v19; // s0

  if ( (byte_20772CF & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_8745);
    sub_CB6B1C(&StringLiteral_6917);
    sub_CB6B1C(&StringLiteral_8781);
    byte_20772CF = 1;
  }
  v8 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8781, 1, v4) * 0.2f;
  v10 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_8745, 2, v9) * 0.15f;
  v12 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_6917, 1, v11) * 0.2f;
  v14 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)StringLiteral_10155, 0, v13) * 0.15f;
  v17 = Cordon.Domain.GameWorld$$CarryLimit(this, p, v15);
  if ( force )
  {
    if ( p == nullptr )
      goto LABEL_19;
    bag = p->fields.bag;
    if ( bag == nullptr )
      goto LABEL_19;
LABEL_14:
    Catalog = this->fields.Catalog;
    bag->fields.ammoDiscount = v8;
    bag->fields.medicalDiscount = v10;
    bag->fields.salvageDiscount = v12;
    bag->fields.cargoDiscount = v14;
    bag->fields.maxWeight = v17;
    v19 = Cordon.Domain.Inventory$$Weight(bag, Catalog, nullptr);
    if ( v19 > (float)(v17 + 0.001f) )
      p->fields.skillOverload = true;
    if ( v19 > (float)(v17 + 15.001f) )
      p->fields.boostOverload = true;
    return;
  }
  if ( p == nullptr || (bag = p->fields.bag) == nullptr )
LABEL_19:
    sub_CB6D80(bag);
  if ( bag->fields.ammoDiscount != v8
    || bag->fields.medicalDiscount != v10
    || bag->fields.salvageDiscount != v12
    || bag->fields.cargoDiscount != v14
    || bag->fields.maxWeight != v17 )
  {
    goto LABEL_14;
  }
}

