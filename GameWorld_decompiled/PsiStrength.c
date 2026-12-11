// Function: PsiStrength
// Signature: private float PsiStrength(Player p) { }
// Resolved:  0x00FB3F2C (via va)
// Source:    RVA 0xFB3F2C, Offset 0xFAFF2C, VA 0xFB3F2C

float Cordon.Domain.GameWorld$$PsiStrength(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  float v5; // s8
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  float peak; // s8
  double time; // d9
  double holdUntil; // d10
  double v11; // d0
  float v12; // s0
  Cordon_Domain_GameWorld_PsiImpact_o v14; // [xsp+0h] [xbp-50h] BYREF

  v4 = this;
  if ( (byte_2076FB7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2076FB7 = 1;
  }
  *(_QWORD *)&v14.fields.peak = 0;
  v14.fields.holdUntil = 0.0;
  if ( p == nullptr )
    goto LABEL_14;
  v5 = 0.0;
  if ( p->fields.health > 0.0 )
  {
    this = (Cordon_Domain_GameWorld_o *)v4->fields.psiImpacts;
    if ( this == nullptr )
      goto LABEL_14;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, GameWorld.PsiImpact>$$TryGetValue(
                                          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                          (Il2CppObject *)p->fields.id,
                                          &v14,
                                          (const MethodInfo_139734C *)Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.TryGetValue());
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      State = v4->fields.State;
      if ( State == nullptr )
        goto LABEL_14;
      peak = v14.fields.peak;
      time = State->fields.time;
      holdUntil = v14.fields.holdUntil;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v6);
      v11 = System.Math$$Min_27420916(1.0, (time - holdUntil) / -2.4000000953674316 + 1.0, nullptr);
      v12 = System.Math$$Max_27420684(0.0, v11, nullptr);
      v5 = peak * v12;
      if ( v5 <= 0.0 )
      {
        this = (Cordon_Domain_GameWorld_o *)v4->fields.psiImpacts;
        if ( this != nullptr )
        {
          System.Collections.Generic.Dictionary<object, GameWorld.PsiImpact>$$Remove(
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
            (Il2CppObject *)p->fields.id,
            (const MethodInfo_1397080 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.Remove());
          return v5;
        }
LABEL_14:
        sub_CB6D80(this);
      }
    }
  }
  return v5;
}

