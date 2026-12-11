// Function: InitializeWorkshop
// Signature: private void InitializeWorkshop() { }
// Resolved:  0x00FC1CFC (via va)
// Source:    RVA 0xFC1CFC, Offset 0xFBDCFC, VA 0xFC1CFC

void Cordon.Domain.GameWorld$$InitializeWorkshop(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_WorkshopOrder__o *workshopOrders; // x9
  int32_t size; // w2
  int v6; // w10

  v2 = this;
  if ( (byte_207725D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Clear());
    byte_207725D = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_10;
  if ( State->fields.workshopVersion != 0 )
    return;
  workshopOrders = State->fields.workshopOrders;
  if ( workshopOrders == nullptr
    || (size = workshopOrders->fields._size,
        v6 = workshopOrders->fields._version + 1,
        workshopOrders->fields._size = 0,
        workshopOrders->fields._version = v6,
        size >= 1)
    && (System.Array$$Clear((System_Array_o *)workshopOrders->fields._items, 0, size, nullptr),
        (State = v2->fields.State) == nullptr) )
  {
LABEL_10:
    sub_CB6D80(this);
  }
  State->fields.workshopVersion = 2;
}

