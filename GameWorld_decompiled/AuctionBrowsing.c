// Function: AuctionBrowsing
// Signature: private bool AuctionBrowsing(Player p) { }
// Resolved:  0x0106FAB8 (via va)
// Source:    RVA 0x106FAB8, Offset 0x106BAB8, VA 0x106FAB8

bool Cordon.Domain.GameWorld$$AuctionBrowsing(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  double value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_2077139 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    byte_2077139 = 1;
  }
  value = 0.0;
  if ( p == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.auctionBrowsers;
  if ( this == nullptr )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                        (Il2CppObject *)p->fields.id,
                                        &value,
                                        (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    State = v4->fields.State;
    if ( State != nullptr )
      return value > State->fields.time;
LABEL_10:
    sub_CB6D80(this);
  }
  return false;
}

