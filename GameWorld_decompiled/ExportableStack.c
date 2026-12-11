// Function: ExportableStack
// Signature: private bool ExportableStack(Player p, Stack s) { }
// Resolved:  0x01069064 (via va)
// Source:    RVA 0x1069064, Offset 0x1065064, VA 0x1069064

bool Cordon.Domain.GameWorld$$ExportableStack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x1
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x1
  long double v14; // q0
  Il2CppObject *v15; // x21
  System_Func_long__o *merchantClock; // x8
  int64_t v17; // x0
  const MethodInfo *v18; // x3
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_2077120 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077120 = 1;
  }
  value = nullptr;
  if ( s == nullptr )
    return false;
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_18;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_18;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)s->fields.itemId,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    return false;
  if ( !Cordon.Domain.GameWorld$$Exportable(v6, (Cordon_Domain_ItemDef_o *)value, v8) )
  {
    v11 = Cordon.Domain.GameWorld$$get_TieredEcology(v6, v9);
    if ( v11 && Cordon.Domain.GameWorld$$Scientist((Cordon_Domain_GameWorld_o *)v11, p, v12) )
    {
      v15 = value;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceMapDefinition(
                                            (Cordon_Domain_ItemDef_o *)v15,
                                            v13);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        merchantClock = v6->fields.merchantClock;
        if ( merchantClock != nullptr )
        {
          v17 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                  merchantClock->fields.method_code,
                  merchantClock->fields.method);
          return Cordon.Domain.GameWorld$$CurrentScienceMap(v6, s, v17, v18);
        }
LABEL_18:
        sub_CB6D80(this);
      }
    }
    return false;
  }
  return true;
}

