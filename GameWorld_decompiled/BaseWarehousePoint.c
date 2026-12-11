// Function: BaseWarehousePoint
// Signature: private static Point BaseWarehousePoint(FactionBase b) { }
// Resolved:  0x01073688 (via va)
// Source:    RVA 0x1073688, Offset 0x106F688, VA 0x1073688

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$BaseWarehousePoint(
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  float v2; // s3
  Cordon_Domain_BaseDecorationView_o *warehouse; // x8
  Cordon_Domain_Point_o position; // x8
  float z; // s2
  Cordon_Domain_Point_o v8; // [xsp+8h] [xbp-8h] BYREF
  Cordon_Domain_Point_o this; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  if ( b == nullptr )
    sub_CB6D80(0);
  warehouse = b->fields.warehouse;
  if ( warehouse != nullptr )
  {
    position = warehouse->fields.position;
    result.fields.x = position.fields.x;
    v8 = position;
    result.fields.z = position.fields.z;
  }
  else
  {
    this.fields.x = b->fields.position.fields.x;
    z = b->fields.position.fields.z;
    v8 = 0;
    this.fields.z = z + 1.35f;
    Cordon.Domain.Point$$.ctor(this, z, v2, (const MethodInfo *)&v8);
    result.fields.z = v8.fields.z;
    result.fields.x = v8.fields.x;
  }
  return result;
}

