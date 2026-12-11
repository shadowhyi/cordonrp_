// Function: ValidateWarehouseRequests
// Signature: private void ValidateWarehouseRequests(HashSet<string> ids) { }
// Resolved:  0x0101C538 (via va)
// Source:    RVA 0x101C538, Offset 0x1018538, VA 0x101C538

void Cordon.Domain.GameWorld$$ValidateWarehouseRequests(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_WarehouseRequisition__o *factionRequisitions; // x21
  Cordon_Domain_Catalog_o *Catalog; // x22
  System_Func_string__Player__o *v8; // x23

  v4 = this;
  if ( (byte_2077226 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string, Player>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$Cordon.Domain.GameWorld.FindPlayer());
    byte_2077226 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  factionRequisitions = State->fields.factionRequisitions;
  Catalog = v4->fields.Catalog;
  v8 = (System_Func_string__Player__o *)sub_CB6D70(System.Func<string, Player>_TypeInfo);
  System.Func<object, object>$$.ctor(v8, v4, Method$Cordon.Domain.GameWorld.FindPlayer(), 0);
  Cordon.Domain.World.WarehouseRequestPolicy$$Validate(factionRequisitions, ids, Catalog, v8, nullptr);
}

