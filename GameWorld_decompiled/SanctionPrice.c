// Function: SanctionPrice
// Signature: private int SanctionPrice(Player p, string faction, int price) { }
// Resolved:  0x0106E9E0 (via va)
// Source:    RVA 0x106E9E0, Offset 0x106A9E0, VA 0x106E9E0

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$SanctionPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        int32_t price,
        const MethodInfo *method)
{
  int v5; // w19
  __int64 v9; // x0
  unsigned __int64 v10; // x8
  __int64 v12; // x0

  v5 = price;
  if ( (byte_207721B & 1) == 0 )
  {
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.SanctionPrice());
    byte_207721B = 1;
  }
  if ( v5 >= 1 )
  {
    v9 = Cordon.Domain.GameWorld$$TradeMarkup(this, p, faction, *(const MethodInfo **)&price);
    if ( (int)v9 >= 2147483548
      || (__int64)(v10 = ((int)v9 + 100) * (unsigned __int64)(unsigned int)v5) >= 0x31FFFFFF9DLL )
    {
      v12 = sub_CB6D90(v9);
      sub_CB6C44(v12, Method$Cordon.Domain.GameWorld.SanctionPrice());
    }
    return (__int64)(v10 + 99) / 100;
  }
  return v5;
}

