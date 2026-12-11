// Function: ExportCertificate
// Signature: private Stack ExportCertificate(Bag bag, Stack artifact, Player owner) { }
// Resolved:  0x0106BB24 (via va)
// Source:    RVA 0x106BB24, Offset 0x1067B24, VA 0x106BB24

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$ExportCertificate(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        Cordon_Domain_Stack_o *artifact,
        Cordon_Domain_Player_o *owner,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1050_0_o *v9; // x21
  System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *Artifacts; // x0
  Cordon_Domain_Stack_o *v11; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  System_Func_long__o *merchantClock; // x8
  __int64 v14; // x0
  Cordon_Domain_Stack_o *v15; // x1
  const MethodInfo *v16; // x2
  System_Collections_Generic_List_Stack__o *items; // x19
  System_Func_TSource__bool__o *v18; // x20

  if ( (byte_2077212 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1050_0.<ExportCertificate>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1050_0_TypeInfo`);
    byte_2077212 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1050_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1050_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1050_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_12;
  v9->fields.artifact = artifact;
  sub_CB6AC8(&v9->fields, artifact);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.owner = owner;
  sub_CB6AC8(&v9->fields.owner, owner);
  v11 = v9->fields.artifact;
  if ( v11 != nullptr )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_12;
    Artifacts = Catalog->fields.Artifacts;
    if ( Artifacts == nullptr )
      goto LABEL_12;
    Artifacts = (System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                                                                         (System_Collections_Generic_Dictionary_object__object__o *)Artifacts,
                                                                                         (Il2CppObject *)v11->fields.itemId,
                                                                                         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
    if ( ((unsigned __int8)Artifacts & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock != nullptr )
      {
        v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        v15 = v9->fields.artifact;
        v9->fields.now = v14;
        Artifacts = (System_Collections_Generic_Dictionary_string__ArtifactAbilityDef__o *)Cordon.Domain.GameWorld$$ArtifactCharges(
                                                                                             this,
                                                                                             v15,
                                                                                             v16);
        v9->fields.charges = (int)Artifacts;
        if ( bag != nullptr )
        {
          items = bag->fields.items;
          v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v18,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1050_0.<ExportCertificate>b__0()`,
            0);
          return (Cordon_Domain_Stack_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                            (System_Collections_Generic_IEnumerable_TSource__o *)items,
                                            v18,
                                            (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Stack>()_33214640);
        }
      }
LABEL_12:
      sub_CB6D80(Artifacts);
    }
  }
  return nullptr;
}

