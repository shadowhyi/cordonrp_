// Function: WarehouseOpened
// Signature: private bool WarehouseOpened(Player p) { }
// Resolved:  0x01024CFC (via va)
// Source:    RVA 0x1024CFC, Offset 0x1020CFC, VA 0x1024CFC

bool Cordon.Domain.GameWorld$$WarehouseOpened(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  Il2CppObject *v6; // x21
  System_String_o *v7; // x0
  const MethodInfo *v8; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_20772B5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    byte_20772B5 = 1;
  }
  value = nullptr;
  if ( p == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.openedWarehouses;
  if ( this == nullptr )
    goto LABEL_13;
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)p->fields.id,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
  {
    v6 = value;
    v7 = Cordon.Domain.GameWorld$$WarehouseId(v4, p, v5);
    if ( System.String$$op_Equality((System_String_o *)v6, v7, nullptr)
      && Cordon.Domain.GameWorld$$NearWarehouse(v4, p, v8) )
    {
      return true;
    }
    this = (Cordon_Domain_GameWorld_o *)v4->fields.openedWarehouses;
    if ( this != nullptr )
    {
      System.Collections.Generic.Dictionary<object, object>$$Remove(
        (System_Collections_Generic_Dictionary_object__object__o *)this,
        (Il2CppObject *)p->fields.id,
        (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
      return false;
    }
LABEL_13:
    sub_CB6D80(this);
  }
  return false;
}

