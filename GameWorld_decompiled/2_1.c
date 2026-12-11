// Function: _2
// Signature: private void <SampleResourceDemand>g__Count|975_2(string id, long n, int place, bool listed = False, ref GameWorld.<>c__DisplayClass975_0 ) { }
// Resolved:  0x01085810 (via va)
// Source:    RVA 0x1085810, Offset 0x1081810, VA 0x1085810

void `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        int64_t n,
        int32_t place,
        bool listed,
        Cordon_Domain_GameWorld___c__DisplayClass975_0_o *a6,
        const MethodInfo *method)
{
  const MethodInfo *v13; // x3
  Cordon_Domain_ResourceStock_o *v14; // x0
  const MethodInfo *v15; // x2
  long double v16; // q0
  Cordon_Domain_ResourceStock_o *v17; // x21
  int64_t npcStock; // x22
  Cordon_Domain_ResourceStock_Fields *p_npcStock; // x23
  int64_t v20; // x20

  if ( (byte_20774F1 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_20774F1 = 1;
  }
  if ( n >= 1 && !System.String$$IsNullOrEmpty(id, nullptr) )
  {
    v14 = `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Row|975_0`(this, id, a6, v13);
    if ( v14 != nullptr )
    {
      v17 = v14;
      if ( place > 3 )
      {
        if ( place <= 5 )
        {
          if ( place == 4 )
          {
            p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.npcStock;
            npcStock = v14->fields.npcStock;
          }
          else
          {
            p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.wholesale;
            npcStock = v14->fields.wholesale;
          }
          goto LABEL_23;
        }
        if ( place == 6 )
        {
          p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.artifactSites;
          npcStock = v14->fields.artifactSites;
          goto LABEL_23;
        }
        if ( place == 7 )
        {
          p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.craftMissing;
          npcStock = v14->fields.craftMissing;
          goto LABEL_23;
        }
      }
      else
      {
        if ( place > 1 )
        {
          if ( place == 2 )
          {
            p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.reserved;
            npcStock = v14->fields.reserved;
          }
          else
          {
            p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.containers;
            npcStock = v14->fields.containers;
          }
          goto LABEL_23;
        }
        if ( place == 0 )
        {
          p_npcStock = &v14->fields;
          npcStock = v14->fields.carried;
          goto LABEL_23;
        }
        if ( place == 1 )
        {
          p_npcStock = (Cordon_Domain_ResourceStock_Fields *)&v14->fields.warehouse;
          npcStock = v14->fields.warehouse;
LABEL_23:
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v16);
          p_npcStock->carried = `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Add|975_1`(npcStock, n, v15);
        }
      }
      if ( listed )
      {
        v20 = v17->fields.listed;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v16);
        v17->fields.listed = `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Add|975_1`(v20, n, v15);
      }
    }
  }
}

