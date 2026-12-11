// Function: PersonalStashCapacity
// Signature: private float PersonalStashCapacity(Player p, Container c) { }
// Resolved:  0x010CEB30 (via va)
// Source:    RVA 0x10CEB30, Offset 0x10CAB30, VA 0x10CEB30

float Cordon.Domain.GameWorld$$PersonalStashCapacity_17623856(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_Bag_o *bag; // x8
  float maxWeight; // s8
  long double v9; // q0
  float v10; // s9

  if ( (byte_2077499 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077499 = 1;
  }
  if ( c == nullptr || (bag = c->fields.bag) == nullptr )
    sub_CB6D80(this);
  maxWeight = bag->fields.maxWeight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  *(float *)&v9 = Cordon.Domain.GameWorld$$PersonalStashCapacity(p, (const MethodInfo *)p);
  v10 = *(float *)&v9;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  return System.Math$$Max_27420736(maxWeight, v10, nullptr);
}

