// Function: ResearchTradeItems
// Signature: private bool ResearchTradeItems(Player p, string artifact, string flash, out Stack s, out Stack f) { }
// Resolved:  0x01087DA8 (via va)
// Source:    RVA 0x1087DA8, Offset 0x1083DA8, VA 0x1087DA8

bool Cordon.Domain.GameWorld$$ResearchTradeItems(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *artifact,
        System_String_o *flash,
        Cordon_Domain_Stack_o **s,
        Cordon_Domain_Stack_o **f,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1039_0_o *v13; // x21
  System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *Artifacts; // x0
  Cordon_Domain_Player_o **p_p; // x23
  const MethodInfo *v16; // x4
  Cordon_Domain_Player_o *v17; // x1
  const MethodInfo *v18; // x4
  Cordon_Domain_Player_o *v19; // x1
  Cordon_Domain_Stack_o *v20; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x19
  System_Func_TSource__bool__o *v28; // x20

  if ( (byte_2077207 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1039_0.<ResearchTradeItems>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1039_0_TypeInfo`);
    byte_2077207 = 1;
  }
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass1039_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1039_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1039_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_22;
  v13->fields.p = p;
  p_p = &v13->fields.p;
  sub_CB6AC8(&v13->fields, p);
  v13->fields.artifact = artifact;
  sub_CB6AC8(&v13->fields.artifact, artifact);
  v13->fields.flash = flash;
  sub_CB6AC8(&v13->fields.flash, flash);
  v17 = v13->fields.p;
  if ( v17 != nullptr )
    v17 = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$Saleable(this, v17, v13->fields.artifact, 1, v16);
  *s = (Cordon_Domain_Stack_o *)v17;
  sub_CB6AC8(s, v17);
  v19 = *p_p;
  if ( *p_p != nullptr )
    v19 = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$Saleable(this, v19, v13->fields.flash, 1, v18);
  *f = (Cordon_Domain_Stack_o *)v19;
  sub_CB6AC8(f, v19);
  v20 = (Cordon_Domain_Stack_o *)*p_p;
  if ( *p_p != nullptr )
  {
    v20 = *s;
    if ( *s != nullptr )
    {
      if ( v20->fields.count != 1 )
      {
LABEL_17:
        LOBYTE(v20) = 0;
        return (unsigned __int8)v20 & 1;
      }
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Artifacts = Catalog->fields.Artifacts;
        if ( Artifacts != nullptr )
        {
          v22 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                  (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                  (Il2CppObject *)v20->fields.itemId,
                  (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
          if ( !v22 )
            goto LABEL_17;
          Artifacts = (System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *)Cordon.Domain.GameWorld$$EmptyScienceFlash(
                                                                                               (Cordon_Domain_GameWorld_o *)v22,
                                                                                               *f,
                                                                                               v23);
          if ( ((unsigned __int8)Artifacts & 1) == 0 )
            goto LABEL_17;
          if ( *f != nullptr )
          {
            Artifacts = (System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *)Cordon.Domain.Combat.EquipmentSelection$$IsProtectedEquipment(
                                                                                                 *p_p,
                                                                                                 (*f)->fields.instanceId,
                                                                                                 nullptr);
            if ( ((unsigned __int8)Artifacts & 1) != 0 )
              goto LABEL_17;
            State = this->fields.State;
            if ( State != nullptr )
            {
              merchantEconomy = State->fields.merchantEconomy;
              if ( merchantEconomy != nullptr )
              {
                sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
                v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v28,
                  v13,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1039_0.<ResearchTradeItems>b__0()`,
                  0);
                LOBYTE(v20) = !System.Linq.Enumerable$$Any<object>_19928772(
                                 sales,
                                 v28,
                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
                return (unsigned __int8)v20 & 1;
              }
            }
          }
        }
      }
LABEL_22:
      sub_CB6D80(Artifacts);
    }
  }
  return (unsigned __int8)v20 & 1;
}

