// Function: PassportCost
// Signature: private int PassportCost(Player owner, Stack flash, int fee) { }
// Resolved:  0x01088784 (via va)
// Source:    RVA 0x1088784, Offset 0x1084784, VA 0x1088784

int32_t Cordon.Domain.GameWorld$$PassportCost(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *owner,
        Cordon_Domain_Stack_o *flash,
        int32_t fee,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *unitCost; // x0
  const MethodInfo *v10; // x3
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t v12; // w20
  long double v13; // q0
  int32_t entries; // w21

  if ( (byte_207735E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7590);
    byte_207735E = 1;
  }
  unitCost = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                          this,
                                                                          (const MethodInfo *)owner);
  if ( ((unsigned __int8)unitCost & 1) == 0 )
  {
    if ( flash != nullptr )
      return flash->fields.unitCost;
    goto LABEL_18;
  }
  if ( flash == nullptr )
    goto LABEL_18;
  unitCost = (System_Collections_Generic_Dictionary_object__object__o *)(unsigned int)flash->fields.unitCost;
  if ( ((unsigned int)unitCost & 0x80000000) != 0 )
  {
    if ( owner != nullptr )
    {
      unitCost = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$TradeCostBasis(
                                                                              this,
                                                                              flash,
                                                                              owner->fields.faction,
                                                                              v10);
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        v12 = (int)unitCost;
        unitCost = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
        if ( unitCost != nullptr )
        {
          unitCost = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                  unitCost,
                                                                                  (Il2CppObject *)StringLiteral_7590,
                                                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          if ( unitCost != nullptr )
          {
            entries = (int32_t)unitCost[3].fields._entries;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v13);
            LODWORD(unitCost) = System.Math$$Max_27420712(v12, entries, nullptr);
            goto LABEL_13;
          }
        }
      }
    }
LABEL_18:
    sub_CB6D80(unitCost);
  }
LABEL_13:
  if ( (int)unitCost <= 10000000 - fee )
    return (_DWORD)unitCost + fee;
  else
    return -2;
}

