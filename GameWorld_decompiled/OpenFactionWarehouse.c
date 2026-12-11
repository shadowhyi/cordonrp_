// Function: OpenFactionWarehouse
// Signature: private Result OpenFactionWarehouse(Player p, string id) { }
// Resolved:  0x010061FC (via va)
// Source:    RVA 0x10061FC, Offset 0x10021FC, VA 0x10061FC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$OpenFactionWarehouse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  System_String_o *v8; // x0
  const MethodInfo *v9; // x2
  System_Collections_Generic_Dictionary_string__string__o *openedWarehouses; // x0
  __int64 *v12; // x8
  __int64 *v13; // x9

  if ( (byte_20772B6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13106);
    sub_CB6B1C(&StringLiteral_14879);
    sub_CB6B1C(&StringLiteral_14018);
    byte_20772B6 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, p, (const MethodInfo *)id) )
  {
    v12 = &StringLiteral_6868;
    v13 = &StringLiteral_13106;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  v8 = Cordon.Domain.GameWorld$$WarehouseId(this, p, v7);
  if ( System.String$$op_Inequality(id, v8, nullptr)
    || ((unsigned __int8)(openedWarehouses = (System_Collections_Generic_Dictionary_string__string__o *)Cordon.Domain.GameWorld$$NearWarehouse(this, p, v9))
      & 1) == 0 )
  {
    v12 = &StringLiteral_9310;
    v13 = &StringLiteral_14018;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v12, (System_String_o *)*v13, nullptr);
  }
  if ( p == nullptr || (openedWarehouses = this->fields.openedWarehouses) == nullptr )
    sub_CB6D80(openedWarehouses);
  System.Collections.Generic.Dictionary<object, object>$$set_Item(
    (System_Collections_Generic_Dictionary_object__object__o *)openedWarehouses,
    (Il2CppObject *)p->fields.id,
    (Il2CppObject *)id,
    (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14879, nullptr);
}

