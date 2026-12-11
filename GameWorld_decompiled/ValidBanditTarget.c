// Function: ValidBanditTarget
// Signature: private bool ValidBanditTarget(Player p, Container c) { }
// Resolved:  0x010C41A4 (via va)
// Source:    RVA 0x10C41A4, Offset 0x10C01A4, VA 0x10C41A4

bool Cordon.Domain.GameWorld$$ValidBanditTarget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  long double v4; // q0
  const MethodInfo *v8; // x1
  long double v9; // q0
  System_String_o *v10; // x0
  const MethodInfo *v11; // x1
  long double v12; // q0
  System_String_o *v13; // x0
  const MethodInfo *v14; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v16; // x1
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_Stack__o *items; // x8

  if ( (byte_2077423 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    byte_2077423 = 1;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  if ( !Cordon.Domain.GameWorld$$IsPersonalStash(c, (const MethodInfo *)p) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = Cordon.Domain.GameWorld$$PersonalStashOwner(c, v8);
  if ( p != nullptr )
  {
    if ( !System.String$$op_Inequality(v10, p->fields.id, nullptr) )
      return false;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v13 = Cordon.Domain.GameWorld$$PersonalStashOwner(c, v11);
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, v13, v14);
    if ( Player == nullptr )
      return false;
    v10 = (System_String_o *)System.String$$op_Inequality(Player->fields.faction, p->fields.faction, nullptr);
    if ( ((unsigned __int8)v10 & 1) == 0 )
      return false;
    if ( c != nullptr )
    {
      bag = c->fields.bag;
      if ( bag != nullptr )
      {
        items = bag->fields.items;
        if ( items != nullptr )
        {
          if ( items->fields._size < 1 )
            return false;
          return !Cordon.Domain.GameWorld$$Safe(this, c->fields.position, v16);
        }
      }
    }
  }
  sub_CB6D80(v10);
}

