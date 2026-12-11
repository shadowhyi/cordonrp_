// Function: InitializeNaturalNpcStrength
// Signature: public void InitializeNaturalNpcStrength(Npc n) { }
// Resolved:  0x010475C4 (via va)
// Source:    RVA 0x10475C4, Offset 0x10435C4, VA 0x10475C4

void Cordon.Domain.GameWorld$$InitializeNaturalNpcStrength(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v6; // x3
  __int64 v7; // x0
  System_InvalidOperationException_o *v8; // x19
  System_String_o *v9; // x0
  __int64 v10; // x0
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207703E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207703E = 1;
  }
  value = nullptr;
  if ( n == nullptr || n->fields.eventNpc )
    goto LABEL_11;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Npcs;
  if ( this == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)n->fields.definitionId,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_11;
  if ( value == nullptr )
LABEL_12:
    sub_CB6D80(this);
  if ( System.String$$op_Inequality((System_String_o *)value[2].monitor, (System_String_o *)StringLiteral_8901, nullptr) )
  {
LABEL_11:
    v7 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v8 = (System_InvalidOperationException_o *)sub_CB6D70(v7);
    v9 = (System_String_o *)sub_CB6B30(&StringLiteral_4292);
    System.InvalidOperationException$$.ctor_27416484(v8, v9, nullptr);
    v10 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.InitializeNaturalNpcStrength());
    sub_CB6C44(v8, v10);
  }
  Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(v4, n, (Cordon_Domain_NpcDef_o *)value, v6);
}

