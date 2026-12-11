// Function: RefreshArtifactBeltCarry
// Signature: private void RefreshArtifactBeltCarry(Player p) { }
// Resolved:  0x010A8F40 (via va)
// Source:    RVA 0x10A8F40, Offset 0x10A4F40, VA 0x10A8F40

void Cordon.Domain.GameWorld$$RefreshArtifactBeltCarry(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_Bag_o *v5; // x0
  long double v6; // q0
  Cordon_Domain_Bag_o *bag; // x8
  float v8; // s8
  float maxWeight; // s9
  Cordon_Domain_Catalog_o *Catalog; // x1
  float v11; // s0

  if ( (byte_2077380 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077380 = 1;
  }
  *(float *)&v6 = Cordon.Domain.GameWorld$$CarryLimit(this, p, method);
  if ( p == nullptr )
    goto LABEL_14;
  bag = p->fields.bag;
  if ( bag == nullptr )
    goto LABEL_14;
  v8 = *(float *)&v6;
  maxWeight = bag->fields.maxWeight;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  if ( vabds_f32(v8, maxWeight) >= 0.001f )
  {
    v5 = p->fields.bag;
    if ( v5 != nullptr )
    {
      Catalog = this->fields.Catalog;
      v5->fields.maxWeight = v8;
      v11 = Cordon.Domain.Inventory$$Weight(v5, Catalog, nullptr);
      if ( v11 > (float)(v8 + 0.001f) )
        p->fields.skillOverload = true;
      if ( v11 > (float)(v8 + 40.001f) )
        p->fields.boostOverload = true;
      return;
    }
LABEL_14:
    sub_CB6D80(v5);
  }
}

