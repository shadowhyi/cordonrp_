// Function: ScheduleNextEmission
// Signature: private void ScheduleNextEmission(long now) { }
// Resolved:  0x0103BEFC (via va)
// Source:    RVA 0x103BEFC, Offset 0x1037EFC, VA 0x103BEFC

void Cordon.Domain.GameWorld$$ScheduleNextEmission(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int tick; // w22
  int nextId; // w23
  uint32_t random; // w24
  System_Random_o *v9; // x21
  __int64 v10; // x22
  const MethodInfo *v11; // x2
  long double v12; // q0
  int v13; // w21
  double v14; // d8
  double v15; // d8
  double v16; // d0
  double v17; // d0
  double v18; // d1
  double v19; // d1
  Cordon_Domain_WorldState_o *v20; // x8
  double iptr; // [xsp+18h] [xbp-38h] BYREF

  v4 = this;
  if ( (byte_207700A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Random_TypeInfo);
    byte_207700A = 1;
  }
  if ( now >= 1 )
  {
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_25;
    tick = State->fields.tick;
    nextId = State->fields.nextId;
    random = State->fields.random;
    v9 = (System_Random_o *)sub_CB6D70(System.Random_TypeInfo);
    System.Random$$.ctor_27484652(v9, tick ^ random ^ nextId ^ now, nullptr);
    if ( v9 == nullptr )
      goto LABEL_25;
    v10 = ((int (__fastcall *)(System_Random_o *, __int64, __int64, const MethodInfo *))v9->klass->vtable._6_Next.methodPtr)(
            v9,
            43200,
            259201,
            v9->klass->vtable._6_Next.method);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AdaptiveFactor(v4, 7, v11);
    if ( (_DWORD)this == 100 )
    {
LABEL_22:
      v20 = v4->fields.State;
      if ( v20 != nullptr )
      {
        v20->fields.nextEmissionUtc = v10 + now;
        return;
      }
LABEL_25:
      sub_CB6D80(this);
    }
    v13 = (int)this;
    *(double *)&v12 = (double)(v10 - 43200);
    v14 = *(double *)&v12 / 216000.0;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v15 = System.Math$$Pow(v14, (double)v13 / 100.0, nullptr) * 216000.0;
    v16 = modf(v15, &iptr);
    if ( v15 >= 0.0 )
    {
      if ( v16 == 0.5 )
      {
        v18 = 1.0;
        v17 = iptr;
LABEL_14:
        v19 = v17 + v18;
        if ( ((__int64)v17 & 1) != 0 )
          v17 = v19;
        goto LABEL_19;
      }
      v17 = floor(v15 + 0.5);
    }
    else
    {
      if ( v16 == -0.5 )
      {
        v17 = iptr;
        v18 = -1.0;
        goto LABEL_14;
      }
      v17 = ceil(v15 + -0.5);
    }
LABEL_19:
    if ( v17 == INFINITY )
      v10 = 0x800000000000A8C0LL;
    else
      v10 = (__int64)v17 + 43200;
    goto LABEL_22;
  }
}

