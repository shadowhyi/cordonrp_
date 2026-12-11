// Function: MarkPsiImpact
// Signature: private void MarkPsiImpact(Player p, float damage) { }
// Resolved:  0x00FB4068 (via va)
// Source:    RVA 0xFB4068, Offset 0xFB0068, VA 0xFB4068

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$MarkPsiImpact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float damage,
        const MethodInfo *method)
{
  float v4; // s8
  Cordon_Domain_GameWorld_o *v6; // x20
  long double v7; // q0
  float v8; // s9
  float v9; // s0
  float v10; // s0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_GameWorld_PsiImpact_o value; // 0:x2.16

  v4 = damage;
  v6 = this;
  if ( (byte_2076FB8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FB8 = 1;
  }
  if ( p == nullptr )
    goto LABEL_15;
  if ( v4 > 0.0 )
  {
    damage = p->fields.health;
    if ( damage > 0.0 )
    {
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(*(long double *)&damage);
      if ( (unsigned __int8)(LODWORD(v4) >> 23) != 255 )
      {
        *(float *)&v7 = Cordon.Domain.GameWorld$$PsiStrength(v6, p, method);
        v8 = *(float *)&v7;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v7);
        v9 = System.Math$$Max_27420736(0.18f, v8, nullptr);
        v10 = System.Math$$Min_27420968(1.0, (float)(v4 * 0.045f) + v9, nullptr);
        State = v6->fields.State;
        if ( State != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)v6->fields.psiImpacts;
          if ( this != nullptr )
          {
            *(_QWORD *)&value.fields.peak = LODWORD(v10);
            value.fields.holdUntil = State->fields.time + 1.100000023841858;
            System.Collections.Generic.Dictionary<object, GameWorld.PsiImpact>$$set_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
              (Il2CppObject *)p->fields.id,
              value,
              (const MethodInfo_1395BBC *)Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.set_Item());
            return;
          }
        }
LABEL_15:
        sub_CB6D80(this);
      }
    }
  }
}

