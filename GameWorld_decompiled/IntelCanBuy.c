// Function: IntelCanBuy
// Signature: private bool IntelCanBuy(Player p, IntelReport r, long now) { }
// Resolved:  0x01081460 (via va)
// Source:    RVA 0x1081460, Offset 0x107D460, VA 0x1081460

bool Cordon.Domain.GameWorld$$IntelCanBuy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_IntelReport_o *r,
        int64_t now,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *buyers; // x0
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3
  System_Collections_Generic_List_string__o *v12; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v15; // x8
  int32_t v16; // w20

  if ( (byte_20771B6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    byte_20771B6 = 1;
  }
  buyers = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$IntelManager(
                                                          this,
                                                          p,
                                                          (const MethodInfo *)r);
  if ( ((unsigned __int8)buyers & 1) == 0 )
    return false;
  if ( r == nullptr )
    goto LABEL_20;
  if ( r->fields.price < 1 )
    return false;
  if ( !Cordon.Domain.GameWorld$$IntelCurrent(this, r, now, v10) )
    return false;
  buyers = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$IntelPartners(this, p, r, v11);
  if ( ((unsigned __int8)buyers & 1) == 0 )
    return false;
  if ( p == nullptr )
    goto LABEL_20;
  buyers = (System_Collections_Generic_List_object__o *)r->fields.buyers;
  if ( buyers == nullptr )
    goto LABEL_20;
  buyers = (System_Collections_Generic_List_object__o *)System.Collections.Generic.List<object>$$Contains(
                                                          buyers,
                                                          (Il2CppObject *)p->fields.faction,
                                                          (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
  if ( ((unsigned __int8)buyers & 1) != 0 )
    return false;
  v12 = r->fields.buyers;
  if ( v12 == nullptr )
    goto LABEL_20;
  if ( v12->fields._size > 9 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_20;
  buyers = (System_Collections_Generic_List_object__o *)State->fields.treasuries;
  if ( buyers == nullptr )
    goto LABEL_20;
  buyers = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, int>$$get_Item(
                                                          (System_Collections_Generic_Dictionary_TKey__TValue__o *)buyers,
                                                          (Il2CppObject *)p->fields.faction,
                                                          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  if ( (int)buyers < r->fields.price )
    return false;
  v15 = this->fields.State;
  if ( v15 == nullptr || (buyers = (System_Collections_Generic_List_object__o *)v15->fields.treasuries) == nullptr )
LABEL_20:
    sub_CB6D80(buyers);
  v16 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)buyers,
          (Il2CppObject *)r->fields.publisher,
          (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
  return v16 <= Cordon.Domain.FactionDevelopment$$TreasuryLimit(r->fields.publisher, nullptr) - r->fields.price;
}

