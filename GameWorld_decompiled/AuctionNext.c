// Function: AuctionNext
// Signature: private int AuctionNext(AuctionLot l) { }
// Resolved:  0x0106E478 (via va)
// Source:    RVA 0x106E478, Offset 0x106A478, VA 0x106E478

int32_t Cordon.Domain.GameWorld$$AuctionNext(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AuctionLot_o *l,
        const MethodInfo *method)
{
  long double v3; // q0
  int32_t bid; // w20
  int32_t v6; // w1

  if ( (byte_207712F & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207712F = 1;
  }
  if ( l == nullptr )
    sub_CB6D80(this);
  bid = l->fields.bid;
  if ( bid == 0 )
    return l->fields.start;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v6 = System.Math$$Max_27420712(1, (bid + 19) / 20, nullptr) + bid;
  return System.Math$$Min_27420944(1000001, v6, nullptr);
}

