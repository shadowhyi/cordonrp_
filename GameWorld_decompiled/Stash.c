// Function: Stash
// Signature: private Result Stash(Player p, string instance, int count, bool take) { }
// Resolved:  0x00FF4914 (via va)
// Source:    RVA 0xFF4914, Offset 0xFF0914, VA 0xFF4914

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Stash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        int32_t count,
        bool take,
        const MethodInfo *method)
{
  _BOOL8 IsProtectedEquipment; // x0
  Cordon_Domain_Bag_o **p_stash; // x8
  Cordon_Domain_Bag_o **p_bag; // x9
  __int64 *v14; // x8
  __int64 *v15; // x9
  Cordon_Domain_Bag_o *v16; // x23
  Cordon_Domain_Bag_o *v17; // x24
  Cordon_Domain_Catalog_o *Catalog; // x25
  System_Func_string__o *v19; // x26
  System_String_o **v20; // x8

  if ( (byte_20773B6 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&StringLiteral_14997);
    sub_CB6B1C(&StringLiteral_15382);
    sub_CB6B1C(&StringLiteral_12531);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_13900);
    sub_CB6B1C(&StringLiteral_11865);
    sub_CB6B1C(&StringLiteral_7769);
    sub_CB6B1C(&StringLiteral_7133);
    byte_20773B6 = 1;
  }
  IsProtectedEquipment = Cordon.Domain.GameWorld$$PersonalStorage(this, p, (const MethodInfo *)instance);
  if ( !IsProtectedEquipment )
  {
    v14 = &StringLiteral_9310;
    v15 = &StringLiteral_12531;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
  }
  if ( take )
  {
    if ( p != nullptr )
    {
      p_stash = &p->fields.stash;
      p_bag = &p->fields.bag;
      goto LABEL_12;
    }
LABEL_18:
    sub_CB6D80(IsProtectedEquipment);
  }
  IsProtectedEquipment = Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(p, instance, nullptr);
  if ( IsProtectedEquipment )
  {
    v14 = &StringLiteral_7769;
    v15 = &StringLiteral_14997;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
  }
  if ( p == nullptr )
    goto LABEL_18;
  p_stash = &p->fields.bag;
  p_bag = &p->fields.stash;
LABEL_12:
  v16 = *p_stash;
  v17 = *p_bag;
  Catalog = this->fields.Catalog;
  v19 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v19, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Transfer(v16, v17, Catalog, instance, count, v19, 0, nullptr) )
  {
    v14 = &StringLiteral_7133;
    v15 = &StringLiteral_13900;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v14, (System_String_o *)*v15, nullptr);
  }
  v20 = (System_String_o **)&StringLiteral_11865;
  if ( !take )
    v20 = (System_String_o **)&StringLiteral_15382;
  return Cordon.Domain.Result$$Good(*v20, nullptr);
}

