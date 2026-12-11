// Function: DonationDestination
// Signature: private Bag DonationDestination(ProductionOrder o, Player p, int pay, out ProductionDonation donation) { }
// Resolved:  0x01096394 (via va)
// Source:    RVA 0x1096394, Offset 0x1092394, VA 0x1096394

Cordon_Domain_Bag_o *Cordon.Domain.GameWorld$$DonationDestination(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        Cordon_Domain_Player_o *p,
        int32_t pay,
        Cordon_Domain_ProductionDonation_o **donation,
        const MethodInfo *method)
{
  _BOOL8 v10; // x0
  Cordon_Domain_Bag_o **p_goods; // x8
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x3
  Cordon_Domain_ProductionDonation_o *v14; // x21
  System_String_o *id; // x1

  if ( (byte_207728E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ProductionDonation_TypeInfo);
    sub_CB6B1C(&StringLiteral_7785);
    byte_207728E = 1;
  }
  *donation = nullptr;
  sub_CB6AC8(donation, 0);
  if ( o == nullptr )
    goto LABEL_15;
  v10 = System.String$$op_Inequality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
  if ( !v10 )
  {
    if ( p == nullptr )
      goto LABEL_15;
    v12 = System.String$$op_Equality(p->fields.id, o->fields.technician, nullptr);
    if ( pay > 0 || v12 )
      goto LABEL_5;
    v14 = Cordon.Domain.GameWorld$$DonationFor((Cordon_Domain_GameWorld_o *)v12, o, p, v13);
    if ( v14 == nullptr )
    {
      v14 = (Cordon_Domain_ProductionDonation_o *)sub_CB6D70(Cordon.Domain.ProductionDonation_TypeInfo);
      Cordon.Domain.ProductionDonation$$.ctor(v14, nullptr);
      if ( v14 == nullptr )
        goto LABEL_15;
      id = p->fields.id;
      v14->fields.player = id;
      sub_CB6AC8(&v14->fields, id);
    }
    *donation = v14;
    sub_CB6AC8(donation, v14);
    if ( *donation != nullptr )
    {
      p_goods = &(*donation)->fields.goods;
      return *p_goods;
    }
LABEL_15:
    sub_CB6D80(v10);
  }
LABEL_5:
  p_goods = &o->fields.materials;
  return *p_goods;
}

