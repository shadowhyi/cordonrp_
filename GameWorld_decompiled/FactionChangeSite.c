// Function: FactionChangeSite
// Signature: private bool FactionChangeSite(Player p, string receiving = "") { }
// Resolved:  0x0109D48C (via va)
// Source:    RVA 0x109D48C, Offset 0x109948C, VA 0x109D48C

bool Cordon.Domain.GameWorld$$FactionChangeSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *receiving,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  const MethodInfo *v7; // x1
  Cordon_Domain_FactionBase_o *v8; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionBase_o *v10; // x0
  Cordon_Domain_FactionBase_o *v11; // x22
  const MethodInfo *v12; // x1
  long double v13; // q0
  float v14; // s8
  const MethodInfo *v15; // x2
  Cordon_Domain_FactionBase_o *v16; // x20
  const MethodInfo *v17; // x1
  long double v18; // q0
  float v19; // s8

  v6 = this;
  if ( (byte_20772BF & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20772BF = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  if ( Cordon.Domain.GameWorld$$Safe(v6, p->fields.position, (const MethodInfo *)p) )
    goto LABEL_5;
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(v6, v7) )
  {
    v10 = Cordon.Domain.GameWorld$$RespawnBase(v6, p, v9);
    if ( v10 != nullptr )
    {
      v11 = v10;
      *(float *)&v13 = Cordon.Domain.Point$$Distance(p->fields.position, v10->fields.position, nullptr);
      v14 = *(float *)&v13;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v13);
      if ( v14 <= Cordon.Domain.GameWorld$$BaseRadius(v11, v12) )
      {
LABEL_5:
        LOBYTE(v8) = 1;
        return (char)v8;
      }
    }
    if ( !System.String$$op_Equality(receiving, (System_String_o *)StringLiteral_1, nullptr) )
    {
      v8 = Cordon.Domain.GameWorld$$BaseFor(v6, receiving, v15);
      if ( v8 != nullptr )
      {
        v16 = v8;
        *(float *)&v18 = Cordon.Domain.Point$$Distance(p->fields.position, v8->fields.position, nullptr);
        v19 = *(float *)&v18;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        LOBYTE(v8) = v19 <= Cordon.Domain.GameWorld$$BaseRadius(v16, v17);
      }
      return (char)v8;
    }
  }
  LOBYTE(v8) = 0;
  return (char)v8;
}

