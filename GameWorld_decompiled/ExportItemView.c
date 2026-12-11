// Function: ExportItemView
// Signature: private ItemView ExportItemView(Stack s, Player p, Bag bag) { }
// Resolved:  0x0106DD5C (via va)
// Source:    RVA 0x106DD5C, Offset 0x1069D5C, VA 0x106DD5C

Cordon_Domain_ItemView_o *Cordon.Domain.GameWorld$$ExportItemView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Bag_o *bag,
        const MethodInfo *method)
{
  Cordon_Domain_ItemView_o *v9; // x23
  const MethodInfo *v10; // x3
  Cordon_Domain_GameWorld_o *v11; // x0
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t v15; // x0
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x3
  int32_t v18; // w0
  int64_t sellPrice; // x4
  const MethodInfo *v20; // x5
  __int64 v21; // x1
  const MethodInfo *v22; // x4
  const MethodInfo *v23; // x4

  if ( (byte_207712C & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_11549);
    byte_207712C = 1;
  }
  v9 = Cordon.Domain.GameWorld$$Item(this, s, p, (const MethodInfo *)bag);
  v11 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ExportUnitQuote(this, p, s, v10);
  if ( v9 != nullptr )
  {
    v9->fields.sellPrice = (int)v11;
    v11 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Scientist(v11, p, v12);
    if ( ((unsigned __int8)v11 & 1) == 0 )
      goto LABEL_10;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      v15 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      v11 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CurrentScienceMap(this, s, v15, v16);
      if ( ((unsigned __int8)v11 & 1) == 0 )
        goto LABEL_10;
      if ( p != nullptr )
      {
        v18 = Cordon.Domain.GameWorld$$TradeCostBasis(this, s, p->fields.faction, v17);
        sellPrice = v9->fields.sellPrice;
        v9->fields.exportCostBasis = v18;
        v11 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SaleCoversCost(this, p, s, 1, sellPrice, v20);
        if ( ((unsigned __int8)v11 & 1) == 0 )
        {
          v21 = StringLiteral_11549;
          v9->fields.exportBlockedReason = (System_String_o *)StringLiteral_11549;
          sub_CB6AC8(&v9->fields.exportBlockedReason, v21);
        }
LABEL_10:
        if ( Cordon.Domain.GameWorld$$Merchant(v11, p, v13)
          && Cordon.Domain.GameWorld$$ExportCertificate(this, bag, s, p, v22) != nullptr )
        {
          v9->fields.certifiedExportBonus = Cordon.Domain.GameWorld$$ExportPassportBonus(
                                              this,
                                              p,
                                              s,
                                              v9->fields.sellPrice,
                                              v23);
        }
        return v9;
      }
    }
  }
  sub_CB6D80(v11);
}

