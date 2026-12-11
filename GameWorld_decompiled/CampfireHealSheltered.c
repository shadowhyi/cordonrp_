// Function: CampfireHealSheltered
// Signature: private bool CampfireHealSheltered(Player p) { }
// Resolved:  0x010CB114 (via va)
// Source:    RVA 0x10CB114, Offset 0x10C7114, VA 0x10CB114

bool Cordon.Domain.GameWorld$$CampfireHealSheltered(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *events; // x21
  __int64 *PreviewRespawn; // x8
  System_Predicate_T__o *v9; // x22
  __int64 v10; // x23
  System_Predicate_WorldEvent__o **p__9__1806_0; // x0
  const MethodInfo *v12; // x2

  v5 = this;
  if ( (byte_2077455 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.Exists());
    sub_CB6B1C(&System.Predicate<WorldEvent>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CampfireHealSheltered>b__1806_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077455 = 1;
  }
  State = v5->fields.State;
  if ( State == nullptr )
    goto LABEL_15;
  events = (System_Collections_Generic_List_object__o *)State->fields.events;
  this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  PreviewRespawn = (__int64 *)this->fields.PreviewRespawn;
  v9 = (System_Predicate_T__o *)PreviewRespawn[464];
  if ( v9 == nullptr )
  {
    if ( HIDWORD(this->fields.PreviewRaidSites) == 0 )
    {
      j_il2cpp_runtime_class_init(v3);
      PreviewRespawn = (__int64 *)`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v10 = *PreviewRespawn;
    v9 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WorldEvent>_TypeInfo);
    System.Predicate<object>$$.ctor(v9, v10, `Method$Cordon.Domain.GameWorld.<>c.<CampfireHealSheltered>b__1806_0()`, 0);
    p__9__1806_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1806_0;
    *p__9__1806_0 = (System_Predicate_WorldEvent__o *)v9;
    sub_CB6AC8(p__9__1806_0, v9);
  }
  if ( events == nullptr )
    goto LABEL_15;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Exists(
                                        events,
                                        v9,
                                        (const MethodInfo_15749F8 *)Method$System.Collections.Generic.List<WorldEvent>.Exists());
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( p != nullptr )
      return Cordon.Domain.GameWorld$$Sheltered(v5, p->fields.position, p->fields.id, v12);
LABEL_15:
    sub_CB6D80(this);
  }
  return true;
}

