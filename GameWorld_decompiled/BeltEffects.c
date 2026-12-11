// Function: BeltEffects
// Signature: public ArtifactBeltEffects BeltEffects(Player p) { }
// Resolved:  0x0102503C (via va)
// Source:    RVA 0x102503C, Offset 0x102103C, VA 0x102503C

Cordon_Domain_ArtifactBeltEffects_o *Cordon.Domain.GameWorld$$BeltEffects(
        Cordon_Domain_ArtifactBeltEffects_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v5; // x21
  System_String_array *artifactBelt; // x24
  int32_t v8; // w0
  long double v9; // q0
  int32_t v10; // w22
  unsigned __int64 v11; // x25
  System_String_o **m_Items; // x29
  __int64 v13; // x0
  Cordon_Domain_ItemDef_o *v14; // x0
  Cordon_Domain_ItemDef_o *v15; // x23
  Il2CppObject *id; // x1
  unsigned __int64 max_length_low; // x8
  Cordon_Domain_Stack_o *Instance; // x0
  int32_t artifactSelection; // w1
  Cordon_Domain_ArtifactBeltEffects_o *v20; // x8
  __int128 v21; // q0
  Cordon_Domain_ArtifactBeltEffects_o *result; // x0
  Cordon_Domain_ArtifactBeltEffects_o v23; // [xsp+10h] [xbp-160h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o e; // [xsp+30h] [xbp-140h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o v25; // [xsp+48h] [xbp-128h] BYREF
  __int128 v26; // [xsp+60h] [xbp-110h]
  __int64 v27; // [xsp+70h] [xbp-100h]
  Cordon_Domain_ArtifactBeltEffects_o v28; // [xsp+80h] [xbp-F0h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o v29; // [xsp+A0h] [xbp-D0h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o value; // [xsp+C0h] [xbp-B0h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o v31; // [xsp+D8h] [xbp-98h] BYREF
  Cordon_Domain_ArtifactBeltEffects_o v32; // [xsp+F0h] [xbp-80h] BYREF

  v5 = this;
  if ( (byte_207737F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6798);
    byte_207737F = 1;
  }
  memset(&value, 0, sizeof(value));
  memset(&v31, 0, sizeof(v31));
  memset(&v29, 0, sizeof(v29));
  memset(&v28, 0, sizeof(v28));
  v26 = 0u;
  v27 = 0;
  if ( p == nullptr )
LABEL_24:
    sub_CB6D80(this);
  artifactBelt = p->fields.artifactBelt;
  v8 = Cordon.Domain.GameWorld$$BeltCapacity(v5, p, method);
  if ( artifactBelt != nullptr )
  {
    v10 = v8;
    v11 = 0;
    m_Items = artifactBelt->m_Items;
    while ( 1 )
    {
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v9);
      v13 = System.Math$$Min_27420944(v10, artifactBelt->max_length, nullptr);
      if ( (__int64)v11 >= (int)v13 )
        break;
      if ( v11 >= LODWORD(artifactBelt->max_length) )
        goto LABEL_23;
      v14 = Cordon.Domain.Combat.EquipmentSelection$$Definition(p, m_Items[v11], v5->fields.Catalog, nullptr);
      if ( v14 != nullptr )
      {
        v15 = v14;
        if ( !System.String$$op_Inequality(v14->fields.kind, (System_String_o *)StringLiteral_6798, nullptr) )
        {
          this = (Cordon_Domain_GameWorld_o *)v5->fields.artifactBeltBank;
          if ( this == nullptr )
            goto LABEL_24;
          v13 = System.Collections.Generic.Dictionary<object, ArtifactBeltEffects>$$TryGetValue(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                  (Il2CppObject *)v15->fields.id,
                  &value,
                  (const MethodInfo_136BE40 *)Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>.TryGetValue());
          if ( (v13 & 1) == 0 )
          {
            Cordon.Domain.ArtifactBeltRules$$Read(&v25, v15, nullptr);
            this = (Cordon_Domain_GameWorld_o *)v5->fields.artifactBeltBank;
            value = v25;
            if ( this == nullptr )
              goto LABEL_24;
            id = (Il2CppObject *)v15->fields.id;
            v32 = v25;
            System.Collections.Generic.Dictionary<object, ArtifactBeltEffects>$$set_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
              id,
              &v32,
              (const MethodInfo_136A4C4 *)Method$System.Collections.Generic.Dictionary<string, ArtifactBeltEffects>.set_Item());
          }
          max_length_low = LODWORD(artifactBelt->max_length);
          v32 = value;
          if ( v11 >= max_length_low )
LABEL_23:
            sub_CB6D88(v13);
          Instance = Cordon.Domain.Inventory$$FindInstance(p->fields.bag, m_Items[v11], nullptr);
          if ( Instance != nullptr )
          {
            artifactSelection = Instance->fields.artifactSelection;
            v29 = v32;
            v20 = &v29;
          }
          else
          {
            artifactSelection = 0;
            v28 = v32;
            v20 = &v28;
          }
          v21 = *(_OWORD *)&v20->fields.health;
          v27 = *(_QWORD *)&v20->fields.hunger;
          *(_QWORD *)&e.fields.hunger = v27;
          v26 = v21;
          *(_OWORD *)&e.fields.health = v21;
          Cordon.Domain.ArtifactSelectionRules$$Belt(&v32, &e, artifactSelection, nullptr);
          v23 = v32;
          Cordon.Domain.ArtifactBeltEffects$$Add(&v31, &v23, nullptr);
        }
      }
      ++v11;
    }
  }
  result = Cordon.Domain.ArtifactBeltEffects$$Bounded(&v32, &v31, nullptr);
  *retstr = v32;
  return result;
}

