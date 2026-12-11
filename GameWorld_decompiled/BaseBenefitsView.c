// Function: BaseBenefitsView
// Signature: private void BaseBenefitsView(Player p, FactionRosterView v) { }
// Resolved:  0x0109BAF0 (via va)
// Source:    RVA 0x109BAF0, Offset 0x1097AF0, VA 0x109BAF0

void Cordon.Domain.GameWorld$$BaseBenefitsView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionRosterView_o *v,
        const MethodInfo *method)
{
  __int64 baseAllowances; // x0
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionBase_o *v10; // x22
  bool HasConnectedTechnician; // w0
  const MethodInfo *v12; // x2
  bool v13; // w8
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x9
  __int64 v18; // x8
  int64_t v19; // x22
  long double v20; // q0
  int32_t monitor; // w21
  int32_t baseAllowancePaid; // w22
  int32_t v23; // w0
  long double v24; // q0
  double v25; // d8
  Il2CppObject *v26; // x8
  unsigned int v27; // w9
  int32_t v28; // w8
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_207742E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.TryGetValue());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207742E = 1;
  }
  value = nullptr;
  baseAllowances = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( (baseAllowances & 1) != 0 )
  {
    if ( v != nullptr )
    {
      if ( !v->fields.hasBase )
        return;
      if ( p != nullptr )
      {
        baseAllowances = (__int64)Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v8);
        if ( baseAllowances != 0 )
        {
          v10 = (Cordon_Domain_FactionBase_o *)baseAllowances;
          HasConnectedTechnician = Cordon.Domain.GameWorld$$HasConnectedTechnician(
                                     this,
                                     *(System_String_o **)(baseAllowances + 24),
                                     v9);
          v->fields.baseTechnicianOnline = HasConnectedTechnician;
          v13 = !HasConnectedTechnician && Cordon.Domain.GameWorld$$BaseTechnician(this, v10, v12) != nullptr;
          v->fields.baseNpcTechnician = v13;
          v14 = Cordon.Domain.GameWorld$$Leader(this, p, v12);
          if ( !v14 )
            return;
          baseAllowances = Cordon.Domain.GameWorld$$CommercialRole((Cordon_Domain_GameWorld_o *)v14, p, v15);
          if ( (baseAllowances & 1) != 0 )
            return;
          merchantClock = this->fields.merchantClock;
          v->fields.baseAllowanceHourly = 35;
          v->fields.baseAllowanceCap = 105;
          if ( merchantClock != nullptr )
          {
            baseAllowances = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                               merchantClock->fields.method_code,
                               merchantClock->fields.method);
            State = this->fields.State;
            if ( State != nullptr )
            {
              v18 = baseAllowances;
              baseAllowances = (__int64)State->fields.baseAllowances;
              if ( baseAllowances != 0 )
              {
                v19 = v18 / 86400;
                System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  (System_Collections_Generic_Dictionary_object__object__o *)baseAllowances,
                  (Il2CppObject *)p->fields.faction,
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.TryGetValue());
                if ( value != nullptr && (__int64)value[2].klass >= v19 )
                  monitor = (int32_t)value[2].monitor;
                else
                  monitor = 0;
                if ( p->fields.baseAllowanceDay >= v19 )
                  baseAllowancePaid = p->fields.baseAllowancePaid;
                else
                  baseAllowancePaid = 0;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v20);
                v23 = System.Math$$Max_27420712(monitor, baseAllowancePaid, nullptr);
                v25 = 0.0;
                v26 = value;
                v->fields.baseAllowancePaid = v23;
                if ( v26 == nullptr )
                  goto LABEL_29;
                baseAllowances = System.String$$op_Equality((System_String_o *)v26[1].klass, p->fields.id, nullptr);
                if ( (baseAllowances & 1) == 0 )
                  goto LABEL_29;
                if ( value != nullptr )
                {
                  v25 = *(double *)&value[1].monitor;
LABEL_29:
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v24);
                  v27 = vcvtpd_s64_f64(3600.0 - v25);
                  if ( ceil(3600.0 - v25) == INFINITY )
                    v28 = 0x80000000;
                  else
                    v28 = v27;
                  v->fields.baseAllowanceRemaining = v28;
                  return;
                }
              }
            }
          }
        }
      }
    }
    sub_CB6D80(baseAllowances);
  }
}

