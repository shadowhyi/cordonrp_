// Function: SettleProductionCancel
// Signature: private void SettleProductionCancel(ProductionOrder o) { }
// Resolved:  0x01097260 (via va)
// Source:    RVA 0x1097260, Offset 0x1093260, VA 0x1097260

void Cordon.Domain.GameWorld$$SettleProductionCancel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v6; // x2
  Cordon_Domain_Bag_o *warehouseMaterials; // x8
  const MethodInfo *v8; // x5
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x8
  Cordon_Domain_GameWorld_o *v10; // x21
  unsigned __int64 v11; // x22
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *v14; // x0
  const MethodInfo *v15; // x3
  int64_t escrow; // x2
  Cordon_Domain_Player_o *v17; // x20
  int64_t fund; // x2
  int64_t markFee; // x2
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  v4 = this;
  if ( (byte_2077297 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    byte_2077297 = 1;
  }
  State = v4->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_25;
  if ( o == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionWarehouses;
  if ( this == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)o->fields.faction,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    warehouseMaterials = o->fields.warehouseMaterials;
    if ( warehouseMaterials == nullptr
      || (this = (Cordon_Domain_GameWorld_o *)warehouseMaterials->fields.items) == nullptr
      || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                                (System_Collections_Generic_List_object__o *)this,
                                                (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray())) == nullptr )
    {
LABEL_25:
      sub_CB6D80(this);
    }
    combatFrames = this->fields.combatFrames;
    v10 = this;
    if ( (int)combatFrames >= 1 )
    {
      v11 = 0;
      do
      {
        if ( v11 >= (unsigned int)combatFrames )
          sub_CB6D88(this);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ReturnProductionStock(
                                              v4,
                                              o->fields.faction,
                                              o->fields.warehouseMaterials,
                                              (Cordon_Domain_Bag_o *)value,
                                              *((Cordon_Domain_Stack_o **)&v10->fields.combatFrameCursor + v11),
                                              v8);
        LODWORD(combatFrames) = v10->fields.combatFrames;
        ++v11;
      }
      while ( (__int64)v11 < (int)combatFrames );
    }
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.customer, v6);
  v14 = Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.technician, v13);
  escrow = (unsigned int)o->fields.escrow;
  v17 = v14;
  if ( (int)escrow >= 1 && Player != nullptr )
  {
    Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)v14, Player, escrow, v15);
    o->fields.escrow = 0;
  }
  fund = (unsigned int)o->fields.fund;
  if ( (int)fund >= 1 && v17 != nullptr )
  {
    Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)v14, v17, fund, v15);
    o->fields.fund = 0;
  }
  markFee = (unsigned int)o->fields.markFee;
  if ( (int)markFee >= 1 && v17 != nullptr )
  {
    Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)v14, v17, markFee, v15);
    o->fields.markFee = 0;
  }
}

