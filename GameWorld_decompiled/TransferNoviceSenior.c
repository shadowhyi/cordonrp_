// Function: TransferNoviceSenior
// Signature: private Result TransferNoviceSenior(Player p, string target) { }
// Resolved:  0x00FFB828 (via va)
// Source:    RVA 0xFFB828, Offset 0xFF7828, VA 0xFFB828

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TransferNoviceSenior(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_NoviceSquad_o *v7; // x22
  const MethodInfo *v8; // x2
  System_Collections_Generic_List_object__o *Player; // x0
  System_Collections_Generic_List_object__o *v10; // x21
  const MethodInfo *v12; // x2
  System_String_o *items; // x1
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  long double v17; // q0
  System_String_o *v18; // x0

  if ( (byte_207730E & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&StringLiteral_11376);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15143);
    sub_CB6B1C(&StringLiteral_15141);
    byte_207730E = 1;
  }
  v7 = Cordon.Domain.GameWorld$$NoviceGroup(this, p, (const MethodInfo *)target);
  Player = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$FindPlayer(this, target, v8);
  if ( v7 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15141,
             nullptr);
  if ( p != nullptr )
  {
    v10 = Player;
    if ( System.String$$op_Inequality(v7->fields.senior, p->fields.id, nullptr)
      || v10 == nullptr
      || v10 == (System_Collections_Generic_List_object__o *)p )
    {
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_6868,
               (System_String_o *)StringLiteral_15141,
               nullptr);
    }
    Player = (System_Collections_Generic_List_object__o *)v7->fields.members;
    if ( Player != nullptr )
    {
      if ( !System.Collections.Generic.List<object>$$Contains(
              Player,
              &v10->fields._items->obj,
              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains())
        || !Cordon.Domain.GameWorld$$Present(this, (Cordon_Domain_Player_o *)v10, v12)
        || *(float *)&v10[4].monitor <= 0.0 )
      {
        return Cordon.Domain.Result$$Fail(
                 (System_String_o *)StringLiteral_6868,
                 (System_String_o *)StringLiteral_15141,
                 nullptr);
      }
      items = (System_String_o *)v10->fields._items;
      v7->fields.senior = items;
      sub_CB6AC8(&v7->fields.senior, items);
      Cordon.Domain.GameWorld$$EnsureFounderCampfire(this, p, v14);
      Cordon.Domain.GameWorld$$EnsureFounderCampfire(this, (Cordon_Domain_Player_o *)v10, v15);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v17);
      Cordon.Domain.GameWorld$$Log((Cordon_Domain_Player_o *)v10, (System_String_o *)StringLiteral_11376, v16);
      v18 = System.String$$Concat(
              (System_String_o *)StringLiteral_15143,
              *(System_String_o **)&v10->fields._size,
              nullptr);
      return Cordon.Domain.Result$$Good(v18, nullptr);
    }
  }
  sub_CB6D80(Player);
}

