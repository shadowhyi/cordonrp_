// Function: SetMilitaryCheckpoint
// Signature: private Result SetMilitaryCheckpoint(Player p) { }
// Resolved:  0x00FD73F8 (via va)
// Source:    RVA 0xFD73F8, Offset 0xFD33F8, VA 0xFD73F8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetMilitaryCheckpoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_FactionBase_o *v5; // x21
  const MethodInfo *v6; // x1
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  __int64 checks; // x0
  const MethodInfo *v10; // x1
  const MethodInfo *v11; // x1
  System_Func_string__Point__bool__o *PreviewBaseSurface; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x22
  __int64 v15; // x23
  const MethodInfo *v16; // x2
  float v17; // s0
  Cordon_Domain_WorldState_o *v18; // x8
  System_String_o *id; // x1
  Cordon_Domain_WorldState_o *v20; // x8
  Cordon_Domain_MilitaryServiceState_o *v21; // x8

  if ( (byte_20772FC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.BaseDecorationView_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.Clear());
    sub_CB6B1C(&StringLiteral_8781);
    sub_CB6B1C(&StringLiteral_9697);
    sub_CB6B1C(&StringLiteral_12275);
    sub_CB6B1C(&StringLiteral_11452);
    byte_20772FC = 1;
  }
  v5 = Cordon.Domain.GameWorld$$BaseFor(this, (System_String_o *)StringLiteral_8781, method);
  if ( Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v6) && Cordon.Domain.GameWorld$$MilitaryCommander(this, p, v7) )
  {
    checks = Cordon.Domain.GameWorld$$MilitaryGround(this, p, v8);
    if ( (checks & 1) != 0 && v5 != nullptr )
    {
      if ( p == nullptr )
        goto LABEL_23;
      if ( Cordon.Domain.Point$$Distance(p->fields.position, v5->fields.position, nullptr) <= 47.0
        && Cordon.Domain.GameWorld$$RespawnAreaClear(this, p->fields.position, v10) )
      {
        checks = Cordon.Domain.GameWorld$$NearHazard(this, p->fields.position, 6.0, v11);
        if ( (checks & 1) == 0 )
        {
          PreviewBaseSurface = this->fields.PreviewBaseSurface;
          if ( PreviewBaseSurface == nullptr
            || ((checks = ((__int64 (__fastcall *)(intptr_t, System_String_o *, intptr_t, float, float))PreviewBaseSurface->fields.invoke_impl)(
                            PreviewBaseSurface->fields.method_code,
                            p->fields.id,
                            PreviewBaseSurface->fields.method,
                            p->fields.position.fields.x,
                            p->fields.position.fields.z))
              & 1) != 0 )
          {
            State = this->fields.State;
            if ( State != nullptr )
            {
              militaryService = State->fields.militaryService;
              v15 = sub_CB6D70(Cordon.Domain.BaseDecorationView_TypeInfo);
              Cordon.Domain.BaseDecorationView$$.ctor((Cordon_Domain_BaseDecorationView_o *)v15, nullptr);
              if ( v15 != 0 )
              {
                *(Cordon_Domain_Point_o *)(v15 + 16) = p->fields.position;
                v17 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v16);
                *(_DWORD *)(v15 + 28) = 0;
                *(float *)(v15 + 24) = v17;
                if ( militaryService != nullptr )
                {
                  militaryService->fields.checkpoint = (Cordon_Domain_BaseDecorationView_o *)v15;
                  sub_CB6AC8(&militaryService->fields.checkpoint, v15);
                  v18 = this->fields.State;
                  if ( v18 != nullptr )
                  {
                    checks = (__int64)v18->fields.militaryService;
                    if ( checks != 0 )
                    {
                      id = v5->fields.id;
                      *(_QWORD *)(checks + 40) = id;
                      sub_CB6AC8(checks + 40, id);
                      v20 = this->fields.State;
                      if ( v20 != nullptr )
                      {
                        v21 = v20->fields.militaryService;
                        if ( v21 != nullptr )
                        {
                          checks = (__int64)v21->fields.checks;
                          if ( checks != 0 )
                          {
                            sub_BBF394(checks, Method$System.Collections.Generic.List<MilitaryCheck>.Clear());
                            return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12275, nullptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_23:
            sub_CB6D80(checks);
          }
        }
      }
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9697,
           (System_String_o *)StringLiteral_11452,
           nullptr);
}

