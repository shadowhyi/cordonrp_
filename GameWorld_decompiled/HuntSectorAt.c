// Function: HuntSectorAt
// Signature: private HuntSector HuntSectorAt(Point at) { }
// Resolved:  0x0105C12C (via va)
// Source:    RVA 0x105C12C, Offset 0x105812C, VA 0x105C12C

Cordon_Domain_HuntSector_o *Cordon.Domain.GameWorld$$HuntSectorAt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v6; // x20
  __int64 v7; // x0
  long double v8; // q0
  Cordon_Domain_GameWorld_c *v9; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_List_object__o *huntSectors; // x19
  System_Predicate_T__o *v13; // x21
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_20770B5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<HuntSector>.Find());
    sub_CB6B1C(&System.Predicate<HuntSector>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass560_0.<HuntSectorAt>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass560_0_TypeInfo`);
    byte_20770B5 = 1;
  }
  v6 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass560_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass560_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass560_0_o *)v6,
    nullptr);
  if ( v6 == 0 )
    goto LABEL_12;
  *(float *)(v6 + 16) = x;
  *(float *)(v6 + 20) = z;
  v9 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  p.fields.x = x;
  p.fields.z = z;
  v7 = Cordon.Domain.GameWorld$$HuntPointValid(p, (const MethodInfo *)v9);
  if ( (v7 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      adaptive = State->fields.adaptive;
      if ( adaptive != nullptr )
      {
        huntSectors = (System_Collections_Generic_List_object__o *)adaptive->fields.huntSectors;
        v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<HuntSector>_TypeInfo);
        v7 = System.Predicate<object>$$.ctor(
               v13,
               v6,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass560_0.<HuntSectorAt>b__0()`,
               0);
        if ( huntSectors != nullptr )
          return (Cordon_Domain_HuntSector_o *)System.Collections.Generic.List<object>$$Find(
                                                 huntSectors,
                                                 v13,
                                                 (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<HuntSector>.Find());
      }
    }
LABEL_12:
    sub_CB6D80(v7);
  }
  return nullptr;
}

