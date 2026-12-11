// Function: RaidAttackDamage
// Signature: private float RaidAttackDamage(Npc n, MutantProfile m, bool special) { }
// Resolved:  0x010371F8 (via va)
// Source:    RVA 0x10371F8, Offset 0x10331F8, VA 0x10371F8

float Cordon.Domain.GameWorld$$RaidAttackDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_MutantProfile_o *m,
        bool special,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  float v9; // s8
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_MutantProfileTuning_o *v12; // x0
  float specialDamage; // s0
  long double v14; // q0
  float v15; // s9
  bool v16; // w0
  __int64 v18; // [xsp+8h] [xbp-48h] BYREF

  v8 = this;
  if ( (byte_20770A8 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<float>..ctor());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&StringLiteral_7349);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9258);
    byte_20770A8 = 1;
  }
  if ( n != nullptr )
  {
    v9 = Cordon.Domain.GameWorld$$MutantAttackDamage(v8, m, special, n->fields.mutantPressure, method);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RaidEnraged(v8, n, v10);
    if ( ((unsigned __int8)this & 1) == 0 )
      return v9;
    if ( m != nullptr )
    {
      v12 = Cordon.Domain.GameWorld$$MutantOverride(v8, m->fields.id, v11);
      if ( special )
      {
        if ( v12 != nullptr )
        {
          specialDamage = v12->fields.specialDamage;
LABEL_11:
          v18 = 0;
          System.Nullable<float>$$.ctor(
            (System_Nullable_float__o)&v18,
            specialDamage,
            (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
          if ( *((float *)&v18 + 1) >= 0.0 && (_BYTE)v18 != 0 )
            return v9;
        }
      }
      else if ( v12 != nullptr )
      {
        specialDamage = v12->fields.damage;
        goto LABEL_11;
      }
      if ( System.String$$op_Equality(m->fields.family, (System_String_o *)StringLiteral_9258, nullptr) )
      {
        v15 = 1.15f;
      }
      else
      {
        v16 = System.String$$op_Equality(m->fields.family, (System_String_o *)StringLiteral_7349, nullptr);
        LODWORD(v14) = 1.0;
        if ( v16 && special )
          v15 = 1.2f;
        else
          v15 = 1.0;
      }
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      return System.Math$$Min_27420968(100.0, v9 * v15, nullptr);
    }
  }
  sub_CB6D80(this);
}

