// Function: BanditTarget
// Signature: private Container BanditTarget(Player p) { }
// Resolved:  0x010C42C4 (via va)
// Source:    RVA 0x10C42C4, Offset 0x10C02C4, VA 0x10C42C4

Cordon_Domain_Container_o *Cordon.Domain.GameWorld$$BanditTarget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1736_0_o *v5; // x20
  __int64 v6; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1736_0_Fields *p_fields; // x22
  const MethodInfo *v8; // x2
  System_Func_long__o *merchantClock; // x9
  __int64 banditStashExpiresUtc; // x21
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *containers; // x19
  System_Predicate_T__o *v13; // x21

  if ( (byte_2077424 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Find());
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1736_0.<BanditTarget>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1736_0_TypeInfo`);
    byte_2077424 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1736_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1736_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1736_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_12;
  v5->fields.p = p;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, p);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v6 = Cordon.Domain.GameWorld$$BanditStashMember(this, v5->fields.p, v8);
  if ( (v6 & 1) != 0 )
  {
    if ( p_fields->p == nullptr )
      goto LABEL_12;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_12;
    banditStashExpiresUtc = p_fields->p->fields.banditStashExpiresUtc;
    v6 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( banditStashExpiresUtc > v6 )
    {
      State = this->fields.State;
      if ( State != nullptr )
      {
        containers = (System_Collections_Generic_List_object__o *)State->fields.containers;
        v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
        v6 = System.Predicate<object>$$.ctor(
               v13,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1736_0.<BanditTarget>b__0()`,
               0);
        if ( containers != nullptr )
          return (Cordon_Domain_Container_o *)System.Collections.Generic.List<object>$$Find(
                                                containers,
                                                v13,
                                                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Container>.Find());
      }
LABEL_12:
      sub_CB6D80(v6);
    }
  }
  return nullptr;
}

