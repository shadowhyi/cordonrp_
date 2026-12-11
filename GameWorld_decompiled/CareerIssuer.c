// Function: CareerIssuer
// Signature: private GameWorld.QuestIssuer CareerIssuer(Player p, QuestDef q) { }
// Resolved:  0x01071124 (via va)
// Source:    RVA 0x1071124, Offset 0x106D124, VA 0x1071124

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$CareerIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  void *Factions; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v9; // x22
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  long double v12; // q0
  char *v13; // x23
  Cordon_Domain_GameWorld_QuestIssuer_o *v14; // x21
  __int64 v15; // x8
  float *v16; // x9
  float *v17; // x11
  bool v18; // zf
  float *v19; // x8
  float v20; // s8
  float v21; // s9
  System_String_o *v22; // x1
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x2
  long double v26; // q0
  float v27; // s10
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v29; // s8
  __int64 v30; // x1
  Cordon_Domain_ObjectiveDef_array *objectives; // x21
  Cordon_Domain_GameWorld___c_c *v32; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1118_0; // x23
  Cordon_Domain_GameWorld___c_o *v35; // x24
  System_Func_ObjectiveDef__bool__o **p__9__1118_0; // x0
  __int64 *v37; // x8
  bool v38; // w8
  Cordon_Domain_Catalog_o *v39; // x8
  const MethodInfo *v40; // x2
  Il2CppClass *klass; // x1
  System_String_o *v42; // x0
  System_String_o *faction; // x1
  const MethodInfo *v44; // x2
  void *monitor; // x8
  const MethodInfo *v46; // x3
  const MethodInfo *v47; // x1
  bool v48; // w0
  __int64 v49; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v53; // 0:s2.4,4:s3.4

  if ( (byte_2077243 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ObjectiveDef>());
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CareerIssuer>b__1118_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10038);
    sub_CB6B1C(&StringLiteral_13541);
    sub_CB6B1C(&StringLiteral_11697);
    sub_CB6B1C(&StringLiteral_7137);
    sub_CB6B1C(&StringLiteral_326);
    sub_CB6B1C(&StringLiteral_15274);
    sub_CB6B1C(&StringLiteral_15637);
    byte_2077243 = 1;
  }
  value = nullptr;
  Factions = (void *)Cordon.Domain.GameWorld$$CareerMember(this, p, q, method);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_57;
    if ( p == nullptr )
      goto LABEL_57;
    Factions = Catalog->fields.Factions;
    if ( Factions == nullptr )
      goto LABEL_57;
    Factions = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                 (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                 (Il2CppObject *)p->fields.faction,
                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    if ( Factions == nullptr )
      goto LABEL_57;
    v9 = System.String$$Concat((System_String_o *)StringLiteral_15637, *((System_String_o **)Factions + 3), nullptr);
    Factions = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v10);
    if ( Factions == nullptr )
    {
      if ( q == nullptr )
        goto LABEL_57;
      objectives = q->fields.objectives;
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
        v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v32->static_fields;
      _9__1118_0 = (System_Func_TSource__bool__o *)static_fields->__9__1118_0;
      if ( _9__1118_0 == nullptr )
      {
        if ( *(&v32->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v12);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v35 = static_fields->__9;
        _9__1118_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__1118_0,
          v35,
          `Method$Cordon.Domain.GameWorld.<>c.<CareerIssuer>b__1118_0()`,
          0);
        p__9__1118_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1118_0;
        *p__9__1118_0 = (System_Func_ObjectiveDef__bool__o *)_9__1118_0;
        sub_CB6AC8(p__9__1118_0, _9__1118_0);
      }
      Factions = (void *)System.Linq.Enumerable$$Any<object>_19928772(
                           (System_Collections_Generic_IEnumerable_TSource__o *)objectives,
                           _9__1118_0,
                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ObjectiveDef>());
      if ( ((unsigned __int8)Factions & 1) != 0 )
      {
        v14 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
        Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v14, nullptr);
        if ( v14 == nullptr )
          goto LABEL_57;
        v37 = &StringLiteral_11697;
      }
      else
      {
        v39 = this->fields.Catalog;
        if ( v39 == nullptr )
          goto LABEL_57;
        Factions = v39->fields.Traders;
        if ( Factions == nullptr )
          goto LABEL_57;
        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
               (System_Collections_Generic_Dictionary_object__object__o *)Factions,
               (Il2CppObject *)StringLiteral_10038,
               &value,
               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue())
          && Cordon.Domain.GameWorld$$StaticServiceActive(this, (Cordon_Domain_TraderDef_o *)value, v40) )
        {
          v14 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
          Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v14, nullptr);
          if ( value != nullptr && v14 != nullptr )
          {
            klass = value[1].klass;
            v14->fields.id = (System_String_o *)klass;
            sub_CB6AC8(&v14->fields, klass);
            v42 = System.String$$Concat(v9, (System_String_o *)StringLiteral_326, nullptr);
            v14->fields.name = v42;
            sub_CB6AC8(&v14->fields.name, v42);
            faction = p->fields.faction;
            v14->fields.faction = faction;
            sub_CB6AC8(&v14->fields.faction, faction);
            if ( value != nullptr )
            {
              monitor = value[2].monitor;
              v14->fields.mapKnown = true;
              v14->fields.position = (Cordon_Domain_Point_o)monitor;
              if ( Cordon.Domain.GameWorld$$QuestPeace(this, p, v44)
                && ((unsigned __int8)(Factions = (void *)Cordon.Domain.GameWorld$$ServiceNear(
                                                           this,
                                                           p,
                                                           (Cordon_Domain_TraderDef_o *)value,
                                                           v46))
                  & 1) != 0 )
              {
                if ( value == nullptr )
                  goto LABEL_57;
                v48 = Cordon.Domain.GameWorld$$Sight(
                        this,
                        p->fields.position,
                        (Cordon_Domain_Point_o)value[2].monitor,
                        v47);
              }
              else
              {
                v48 = false;
              }
              v38 = v48;
LABEL_35:
              v14->fields.nearby = v38;
              return v14;
            }
          }
LABEL_57:
          sub_CB6D80(Factions);
        }
        v14 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
        Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v14, nullptr);
        if ( v14 == nullptr )
          goto LABEL_57;
        v37 = &StringLiteral_13541;
      }
      v49 = *v37;
      v14->fields.name = (System_String_o *)*v37;
      sub_CB6AC8(&v14->fields.name, v49);
      v14->fields.position = p->fields.position;
      return v14;
    }
    v13 = (char *)Factions;
    v14 = Cordon.Domain.GameWorld$$FacilityIssuer(this, p, (Cordon_Domain_FactionBase_o *)Factions, v11);
    if ( v14 == nullptr )
    {
      v15 = *((_QWORD *)v13 + 9);
      v16 = (float *)(v13 + 40);
      v17 = (float *)(v15 + 16);
      v18 = v15 == 0;
      if ( v15 != 0 )
        v19 = (float *)(v15 + 20);
      else
        v19 = (float *)(v13 + 44);
      if ( !v18 )
        v16 = v17;
      v20 = *v16;
      v21 = *v19;
      v14 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
      Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v14, nullptr);
      Factions = System.String$$Concat((System_String_o *)StringLiteral_7137, *((System_String_o **)v13 + 2), nullptr);
      if ( v14 != nullptr )
      {
        v14->fields.id = (System_String_o *)Factions;
        sub_CB6AC8(&v14->fields, Factions);
        v14->fields.name = v9;
        sub_CB6AC8(&v14->fields.name, v9);
        v22 = p->fields.faction;
        v14->fields.faction = v22;
        sub_CB6AC8(&v14->fields.faction, v22);
        v14->fields.position.fields.x = v20;
        v14->fields.position.fields.z = v21;
        v14->fields.mapKnown = true;
        if ( Cordon.Domain.GameWorld$$QuestPeace(this, p, v23)
          && (b.fields.x = v20, b.fields.z = v21, Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr) <= 8.0)
          && (v53.fields.x = v20, v53.fields.z = v21, Cordon.Domain.GameWorld$$Sight(this, p->fields.position, v53, v24)) )
        {
          *(float *)&v26 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v25);
          v27 = *(float *)&v26;
          PreviewGroundHeight = this->fields.PreviewGroundHeight;
          if ( PreviewGroundHeight != nullptr )
          {
            *(float *)&v26 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                               PreviewGroundHeight->fields.method_code,
                               PreviewGroundHeight->fields.method,
                               v20,
                               v21);
            v29 = *(float *)&v26;
          }
          else
          {
            v29 = 0.0;
          }
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v26);
          v38 = vabds_f32(v27, v29) <= 1.5;
        }
        else
        {
          v38 = false;
        }
        goto LABEL_35;
      }
      goto LABEL_57;
    }
  }
  else
  {
    v14 = (Cordon_Domain_GameWorld_QuestIssuer_o *)sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor(v14, nullptr);
    if ( v14 == nullptr )
      goto LABEL_57;
    v30 = StringLiteral_15274;
    v14->fields.name = (System_String_o *)StringLiteral_15274;
    sub_CB6AC8(&v14->fields.name, v30);
    if ( p == nullptr )
      goto LABEL_57;
    v14->fields.position = p->fields.position;
  }
  return v14;
}

