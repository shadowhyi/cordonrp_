// Function: CachedWorkshopEffect
// Signature: private string CachedWorkshopEffect(ItemDef d, string branch) { }
// Resolved:  0x010912D0 (via va)
// Source:    RVA 0x10912D0, Offset 0x108D2D0, VA 0x10912D0

System_String_o *Cordon.Domain.GameWorld$$CachedWorkshopEffect(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        System_String_o *branch,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Il2CppObject *v7; // x22
  long double v8; // q0
  System_Collections_Generic_Dictionary_object__object__o *workshopEffectCache; // x21
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_2077269 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10842);
    byte_2077269 = 1;
  }
  value = nullptr;
  if ( d == nullptr )
    goto LABEL_11;
  this = (Cordon_Domain_GameWorld_o *)System.String$$Concat_26013608(
                                        d->fields.id,
                                        (System_String_o *)StringLiteral_10842,
                                        branch,
                                        nullptr);
  if ( v6->fields.workshopEffectCache == nullptr )
    goto LABEL_11;
  v7 = (Il2CppObject *)this;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)v6->fields.workshopEffectCache,
          (Il2CppObject *)this,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
  {
    workshopEffectCache = (System_Collections_Generic_Dictionary_object__object__o *)v6->fields.workshopEffectCache;
    if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v8);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.WorkshopRules$$EffectDescription(d, branch, nullptr);
    value = (Il2CppObject *)this;
    if ( workshopEffectCache != nullptr )
    {
      System.Collections.Generic.Dictionary<object, object>$$set_Item(
        workshopEffectCache,
        v7,
        (Il2CppObject *)this,
        (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
      return (System_String_o *)value;
    }
LABEL_11:
    sub_CB6D80(this);
  }
  return (System_String_o *)value;
}

