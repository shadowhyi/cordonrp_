// Function: RecordArtifactIntel
// Signature: private void RecordArtifactIntel(Player p, SciencePassport passport) { }
// Resolved:  0x010808AC (via va)
// Source:    RVA 0x10808AC, Offset 0x107C8AC, VA 0x10808AC

void Cordon.Domain.GameWorld$$RecordArtifactIntel(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_SciencePassport_o *passport,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v8; // q0
  System_String_o *faction; // x22
  System_String_o *itemId; // x21
  _QWORD *v11; // x23
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  Cordon_Domain_IntelPoint_array *v15; // x23
  __int64 v16; // x24
  System_String_o *v17; // x1
  System_String_o *ability; // x1
  System_String_o *hit; // x1
  const MethodInfo *v20; // x6

  v6 = this;
  if ( (byte_20771B2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<IntelPoint>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.IntelStudy_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9880);
    byte_20771B2 = 1;
  }
  if ( p == nullptr )
    goto LABEL_22;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        p->fields.faction,
                                        (System_String_o *)StringLiteral_9566,
                                        nullptr);
  if ( passport != nullptr
    && ((unsigned __int8)this & 1) == 0
    && passport->fields.experiment
    && passport->fields.artifactSelection == 0 )
  {
    Catalog = v6->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_22;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
    if ( this == nullptr )
      goto LABEL_22;
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)passport->fields.itemId,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.ContainsKey()) )
    {
      faction = p->fields.faction;
      itemId = passport->fields.itemId;
      v11 = Method$System.Array.Empty<IntelPoint>();
      v12 = *((_QWORD *)Method$System.Array.Empty<IntelPoint>() + 7);
      if ( v12 == 0 )
      {
        sub_CEE064(Method$System.Array.Empty<IntelPoint>());
        v12 = v11[7];
      }
      v13 = *(_QWORD *)(v12 + 16);
      if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
        v13 = sub_CEE008(v8);
      if ( *(_DWORD *)(v13 + 228) == 0 )
        *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
      v14 = *(_QWORD *)(v11[7] + 16LL);
      if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
        v14 = sub_CEE008(v8);
      v15 = **(Cordon_Domain_IntelPoint_array ***)(v14 + 184);
      v16 = sub_CB6D70(Cordon.Domain.IntelStudy_TypeInfo);
      Cordon.Domain.IntelStudy$$.ctor((Cordon_Domain_IntelStudy_o *)v16, nullptr);
      if ( v16 != 0 )
      {
        v17 = passport->fields.itemId;
        *(_QWORD *)(v16 + 16) = v17;
        sub_CB6AC8(v16 + 16, v17);
        ability = passport->fields.ability;
        *(_QWORD *)(v16 + 24) = ability;
        sub_CB6AC8(v16 + 24, ability);
        hit = passport->fields.hit;
        *(_QWORD *)(v16 + 32) = hit;
        sub_CB6AC8(v16 + 32, hit);
        *(_OWORD *)(v16 + 40) = *(_OWORD *)&passport->fields.radius;
        Cordon.Domain.GameWorld$$ArchiveIntel(
          v6,
          faction,
          (System_String_o *)StringLiteral_9880,
          itemId,
          v15,
          (Cordon_Domain_IntelStudy_o *)v16,
          v20);
        return;
      }
LABEL_22:
      sub_CB6D80(this);
    }
  }
}

