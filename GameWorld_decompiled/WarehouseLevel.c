// Function: WarehouseLevel
// Signature: private int WarehouseLevel(string faction) { }
// Resolved:  0x0107E92C (via va)
// Source:    RVA 0x107E92C, Offset 0x107A92C, VA 0x107E92C

int32_t Cordon.Domain.GameWorld$$WarehouseLevel(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int32_t value; // [xsp+Ch] [xbp-24h] BYREF

  v4 = this;
  if ( (byte_20774A4 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    byte_20774A4 = 1;
  }
  State = v4->fields.State;
  value = 0;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionWarehouseLevels) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)faction,
         &value,
         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue()) )
  {
    return value;
  }
  else
  {
    return 1;
  }
}

