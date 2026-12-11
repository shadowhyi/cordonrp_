// Function: JobPosition
// Signature: private Point JobPosition(MerchantJob j) { }
// Resolved:  0x01082148 (via va)
// Source:    RVA 0x1082148, Offset 0x107E148, VA 0x1082148

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$JobPosition(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *j,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  float *p_psiImpacts; // x8
  float *p_z; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v4 = this;
  if ( (byte_20771CE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    byte_20771CE = 1;
  }
  if ( j == nullptr )
    goto LABEL_11;
  if ( !j->fields.scienceEscort )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Territories;
      if ( this != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)j->fields.destination,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
        if ( this != nullptr )
        {
          p_psiImpacts = (float *)&this->fields.psiImpacts;
          p_z = (float *)&this->fields.psiImpacts + 1;
          goto LABEL_10;
        }
      }
    }
LABEL_11:
    sub_CB6D80(this);
  }
  p_psiImpacts = (float *)&j->fields.researchPosition;
  p_z = &j->fields.researchPosition.fields.z;
LABEL_10:
  result.fields.z = *p_z;
  result.fields.x = *p_psiImpacts;
  return result;
}

