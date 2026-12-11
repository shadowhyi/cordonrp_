// Function: HasWorkshopComponent
// Signature: private bool HasWorkshopComponent(Player tech, ItemDef d, string branch) { }
// Resolved:  0x01090714 (via va)
// Source:    RVA 0x1090714, Offset 0x108C714, VA 0x1090714

bool Cordon.Domain.GameWorld$$HasWorkshopComponent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_ItemDef_o *d,
        System_String_o *branch,
        const MethodInfo *method)
{
  Cordon_Domain_ArmorUpgradeNodeDef_o *v8; // x20
  System_String_o *v9; // x21
  _BOOL8 v10; // x0
  int32_t v12; // w19

  if ( (byte_207737E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    byte_207737E = 1;
  }
  v8 = Cordon.Domain.ArmorUpgradeRules$$Node(d, branch, nullptr);
  v9 = Cordon.Domain.ArmorUpgradeRules$$Component(v8, nullptr);
  v10 = System.String$$op_Equality(v9, (System_String_o *)StringLiteral_1, nullptr);
  if ( v10 )
    return true;
  if ( tech == nullptr )
    sub_CB6D80(v10);
  v12 = Cordon.Domain.Inventory$$Count(tech->fields.bag, v9, nullptr);
  return v12 >= Cordon.Domain.ArmorUpgradeRules$$ComponentCount(v8, nullptr);
}

