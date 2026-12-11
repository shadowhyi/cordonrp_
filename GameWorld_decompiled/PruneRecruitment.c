// Function: PruneRecruitment
// Signature: private void PruneRecruitment() { }
// Resolved:  0x0109A060 (via va)
// Source:    RVA 0x109A060, Offset 0x1096060, VA 0x109A060

void Cordon.Domain.GameWorld$$PruneRecruitment(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1271_0_o *v3; // x20
  __int64 v4; // x0
  long double v5; // q0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *recruitment; // x19
  System_Predicate_T__o *v9; // x21

  if ( (byte_20772BE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
    sub_CB6B1C(&System.Predicate<FactionRecruitment>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1271_0.<PruneRecruitment>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1271_0_TypeInfo`);
    byte_20772BE = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass1271_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1271_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1271_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_8;
  v3->fields.__4__this = this;
  *(__n128 *)&v5 = sub_CB6AC8(&v3->fields, this);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr
    || (v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method,
               v5),
        State = this->fields.State,
        v3->fields.now = v4,
        State == nullptr)
    || (recruitment = (System_Collections_Generic_List_object__o *)State->fields.recruitment,
        v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionRecruitment>_TypeInfo),
        v4 = System.Predicate<object>$$.ctor(
               v9,
               v3,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1271_0.<PruneRecruitment>b__0()`,
               0),
        recruitment == nullptr) )
  {
LABEL_8:
    sub_CB6D80(v4);
  }
  System.Collections.Generic.List<object>$$RemoveAll(
    recruitment,
    v9,
    (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
}

