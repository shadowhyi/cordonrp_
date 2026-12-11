// Function: RepairPrice
// Signature: public int RepairPrice(Player p, ItemDef d, float condition) { }
// Resolved:  0x010AD888 (via va)
// Source:    RVA 0x10AD888, Offset 0x10A9888, VA 0x10AD888

int32_t Cordon.Domain.GameWorld$$RepairPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        float condition,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x19
  int32_t v9; // w21
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  long double v12; // q0
  float v13; // s8
  float v14; // s0
  unsigned int v15; // w9
  int32_t v16; // w1

  v8 = this;
  if ( (byte_20773BA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_20773BA = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  v9 = Cordon.Domain.EconomyRules$$Repair(p->fields.progression, d, condition, nullptr);
  *(float *)&v12 = Cordon.Domain.GameWorld$$SpecRepair(v8, p, v10);
  v13 = *(float *)&v12;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  v14 = v13 * (float)v9;
  v15 = vcvtps_s32_f32(v14);
  if ( ceilf(v14) == INFINITY )
    v16 = 0x80000000;
  else
    v16 = v15;
  return Cordon.Domain.GameWorld$$AdaptivePrice(v8, v16, true, v11);
}

