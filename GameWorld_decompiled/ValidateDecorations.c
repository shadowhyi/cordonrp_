// Function: ValidateDecorations
// Signature: private void ValidateDecorations(FactionBase b) { }
// Resolved:  0x010C9C1C (via va)
// Source:    RVA 0x10C9C1C, Offset 0x10C5C1C, VA 0x10C9C1C

void Cordon.Domain.GameWorld$$ValidateDecorations(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_BaseDecorationView_o *technicianSite; // x20
  Cordon_Domain_BaseDecorationView_o *campfire; // x20
  Cordon_Domain_BaseDecorationView_o *flag; // x20
  Cordon_Domain_BaseDecorationView_o *warehouse; // x20
  const MethodInfo *v9; // x2
  long double v10; // q0
  Cordon_Domain_BaseDecorationView_o *tradeDepot; // x20
  __int64 v12; // x0
  System_InvalidOperationException_o *v13; // x19
  System_String_o *v14; // x0
  __int64 v15; // x0

  if ( (byte_2077440 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10155);
    byte_2077440 = 1;
  }
  if ( b == nullptr )
    sub_CB6D80(this);
  technicianSite = b->fields.technicianSite;
  if ( technicianSite != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    if ( !Cordon.Domain.GameWorld$$ValidDecoration(b, technicianSite, method) )
      goto LABEL_26;
  }
  campfire = b->fields.campfire;
  if ( campfire != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    if ( !Cordon.Domain.GameWorld$$ValidDecoration(b, campfire, method) )
      goto LABEL_26;
  }
  flag = b->fields.flag;
  if ( flag != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    if ( !Cordon.Domain.GameWorld$$ValidDecoration(b, flag, method) )
      goto LABEL_26;
  }
  warehouse = b->fields.warehouse;
  if ( warehouse != nullptr )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    if ( !Cordon.Domain.GameWorld$$ValidDecoration(b, warehouse, method) )
      goto LABEL_26;
  }
  if ( b->fields.tradeDepot != nullptr )
  {
    if ( System.String$$op_Equality(b->fields.faction, (System_String_o *)StringLiteral_10155, nullptr) )
      goto LABEL_26;
    tradeDepot = b->fields.tradeDepot;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    if ( !Cordon.Domain.GameWorld$$ValidDecoration(b, tradeDepot, v9) )
    {
LABEL_26:
      v12 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v13 = (System_InvalidOperationException_o *)sub_CB6D70(v12);
      v14 = (System_String_o *)sub_CB6B30(&StringLiteral_3388);
      System.InvalidOperationException$$.ctor_27416484(v13, v14, nullptr);
      v15 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateDecorations());
      sub_CB6C44(v13, v15);
    }
  }
}

