// Function: _0
// Signature: private bool <ArchivePausedLaunchers>g__Paused|134_0(string id) { }
// Resolved:  0x010D12E4 (via va)
// Source:    RVA 0x10D12E4, Offset 0x10CD2E4, VA 0x10D12E4

bool `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Paused|134_0`(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_GameWorld_c *v6; // x0
  System_Collections_Generic_HashSet_T__o *PausedLauncherIds; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v10; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20774B7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Contains());
    byte_20774B7 = 1;
  }
  v10 = nullptr;
  if ( !System.String$$IsNullOrEmpty(id, nullptr) )
  {
    v6 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v5);
      v6 = Cordon.Domain.GameWorld_TypeInfo;
    }
    PausedLauncherIds = (System_Collections_Generic_HashSet_T__o *)v6->static_fields->PausedLauncherIds;
    if ( PausedLauncherIds == nullptr )
      goto LABEL_15;
    PausedLauncherIds = (System_Collections_Generic_HashSet_T__o *)System.Collections.Generic.HashSet<object>$$Contains(
                                                                     PausedLauncherIds,
                                                                     (Il2CppObject *)id,
                                                                     (const MethodInfo_14A5818 *)Method$System.Collections.Generic.HashSet<string>.Contains());
    if ( ((unsigned __int8)PausedLauncherIds & 1) != 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_15;
      PausedLauncherIds = (System_Collections_Generic_HashSet_T__o *)Catalog->fields.Items;
      if ( PausedLauncherIds == nullptr )
        goto LABEL_15;
      PausedLauncherIds = (System_Collections_Generic_HashSet_T__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                       (System_Collections_Generic_Dictionary_object__object__o *)PausedLauncherIds,
                                                                       (Il2CppObject *)id,
                                                                       &v10,
                                                                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
      if ( ((unsigned __int8)PausedLauncherIds & 1) != 0 )
      {
        if ( v10 != nullptr )
          return LOBYTE(v10[14].monitor) != 0;
LABEL_15:
        sub_CB6D80(PausedLauncherIds);
      }
    }
  }
  return false;
}

