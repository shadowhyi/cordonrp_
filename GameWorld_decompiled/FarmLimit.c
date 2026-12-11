// Function: FarmLimit
// Signature: private int FarmLimit(AdaptiveChannel c, bool day) { }
// Resolved:  0x01040D3C (via va)
// Source:    RVA 0x1040D3C, Offset 0x103CD3C, VA 0x1040D3C

int32_t Cordon.Domain.GameWorld$$FarmLimit(
        Cordon_Domain_GameWorld_o *this,
        int32_t c,
        bool day,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_c *v8; // x0
  unsigned int v9; // w8
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x9
  System_Int32_array *farmHourCaps; // x9
  int32_t v13; // w19

  if ( (byte_207702B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207702B = 1;
  }
  v8 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v4 = j_il2cpp_runtime_class_init(v4);
  if ( (unsigned int)(c - 4) > 2 )
    v9 = 0xFFFFFFFF;
  else
    v9 = dword_527040[c - 4];
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  adaptive = State->fields.adaptive;
  if ( !day )
  {
    if ( adaptive != nullptr )
    {
      farmHourCaps = adaptive->fields.farmHourCaps;
      if ( farmHourCaps != nullptr )
        goto LABEL_15;
    }
LABEL_19:
    sub_CB6D80(v8);
  }
  if ( adaptive == nullptr )
    goto LABEL_19;
  farmHourCaps = adaptive->fields.farmDayCaps;
  if ( farmHourCaps == nullptr )
    goto LABEL_19;
LABEL_15:
  if ( v9 >= LODWORD(farmHourCaps->max_length) )
    sub_CB6D88(v8);
  v13 = farmHourCaps->m_Items[v9];
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  return System.Math$$Max_27420712(1, v13, nullptr);
}

