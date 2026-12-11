// Function: b__486_0
// Signature: private bool <ValidateEmissionFinds>b__486_0(EmissionFind a) { }
// Resolved:  0x010D244C (via va)
// Source:    RVA 0x10D244C, Offset 0x10CE44C, VA 0x10D244C

bool Cordon.Domain.GameWorld$$<ValidateEmissionFinds>b__486_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  System_String_o *id; // x0
  const MethodInfo *v7; // x2
  long double v8; // q0
  double spawnedAt; // d8
  Cordon_Domain_Point_o v11; // 0:s0.4,4:s1.4

  if ( (byte_20774CE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_7732);
    byte_20774CE = 1;
  }
  if ( a == nullptr || System.String$$IsNullOrEmpty(a->fields.id, nullptr) )
    return true;
  id = a->fields.id;
  if ( id == nullptr )
    sub_CB6D80(0);
  if ( !System.String$$StartsWith(id, (System_String_o *)StringLiteral_7732, nullptr)
    || !Cordon.Domain.Point$$get_Finite(v11, (const MethodInfo *)&a->fields.position)
    || !Cordon.Domain.GameWorld$$ValidEmissionItem(this, a->fields.itemId, v7) )
  {
    return true;
  }
  spawnedAt = a->fields.spawnedAt;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return ((*(_QWORD *)&spawnedAt >> 52) & 0x7FFLL) == 0x7FF || a->fields.spawnedAt < 0.0;
}

