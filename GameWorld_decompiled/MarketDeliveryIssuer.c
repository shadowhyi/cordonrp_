// Function: MarketDeliveryIssuer
// Signature: private GameWorld.QuestIssuer MarketDeliveryIssuer(Player p, QuestDef q, QuestProgress progress) { }
// Resolved:  0x010732A8 (via va)
// Source:    RVA 0x10732A8, Offset 0x106F2A8, VA 0x10732A8

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$MarketDeliveryIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  Cordon_Domain_FactionServiceOrder_o *v9; // x23
  const MethodInfo *v10; // x4
  Cordon_Domain_FactionBase_o *Factions; // x0
  const MethodInfo *v12; // x2
  long double v13; // q0
  Cordon_Domain_FactionBase_o *v14; // x21
  Cordon_Domain_ObjectiveDef_array *objectives; // x22
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__768_0; // x24
  Cordon_Domain_GameWorld___c_o *v19; // x25
  System_Func_ObjectiveDef__bool__o **p__9__768_0; // x0
  const MethodInfo *v21; // x1
  long double v22; // q0
  char v23; // w24
  float x; // s8
  float z; // s9
  __int64 v26; // x22
  __int64 v27; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *v29; // x0
  System_String_o *customer; // x1
  const MethodInfo *v31; // x2
  const MethodInfo *v32; // x1
  const MethodInfo *v33; // x2
  const MethodInfo *v34; // x3
  long double v35; // q0
  float v36; // s10
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v38; // s8
  bool v39; // w8
  Cordon_Domain_Point_o v41; // 0:kr00_8.8
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v43; // 0:s2.4,4:s3.4

  if ( (byte_207714E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ObjectiveDef>());
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<MarketDeliveryIssuer>b__768_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11044);
    sub_CB6B1C(&StringLiteral_9624);
    sub_CB6B1C(&StringLiteral_11937);
    byte_207714E = 1;
  }
  v9 = Cordon.Domain.GameWorld$$MarketFor(this, p, progress, (const MethodInfo *)progress);
  Factions = (Cordon_Domain_FactionBase_o *)Cordon.Domain.GameWorld$$MarketCurrent(this, p, v9, q, v10);
  if ( ((unsigned __int8)Factions & 1) != 0 )
  {
    if ( v9 != nullptr )
    {
      Factions = Cordon.Domain.GameWorld$$BaseFor(this, v9->fields.customer, v12);
      if ( q != nullptr )
      {
        v14 = Factions;
        objectives = q->fields.objectives;
        v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
          v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v16->static_fields;
        _9__768_0 = (System_Func_TSource__bool__o *)static_fields->__9__768_0;
        if ( _9__768_0 == nullptr )
        {
          if ( *(&v16->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v13);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v19 = static_fields->__9;
          _9__768_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__768_0,
            v19,
            `Method$Cordon.Domain.GameWorld.<>c.<MarketDeliveryIssuer>b__768_0()`,
            0);
          p__9__768_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__768_0;
          *p__9__768_0 = (System_Func_ObjectiveDef__bool__o *)_9__768_0;
          sub_CB6AC8(p__9__768_0, _9__768_0);
        }
        Factions = (Cordon_Domain_FactionBase_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                    (System_Collections_Generic_IEnumerable_TSource__o *)objectives,
                                                    _9__768_0,
                                                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ObjectiveDef>());
        v23 = (char)Factions;
        if ( ((unsigned __int8)Factions & 1) != 0 )
        {
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v22);
          v41 = Cordon.Domain.GameWorld$$BaseWarehousePoint(v14, v21);
          x = v41.fields.x;
          z = v41.fields.z;
        }
        else
        {
          if ( v14 == nullptr )
            goto LABEL_41;
          x = v14->fields.position.fields.x;
          z = v14->fields.position.fields.z;
        }
        v26 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
        Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v26, nullptr);
        if ( v14 != nullptr )
        {
          Factions = (Cordon_Domain_FactionBase_o *)System.String$$Concat(
                                                      (System_String_o *)StringLiteral_9624,
                                                      v14->fields.id,
                                                      nullptr);
          if ( v26 != 0 )
          {
            *(_QWORD *)(v26 + 16) = Factions;
            sub_CB6AC8(v26 + 16, Factions);
            Catalog = this->fields.Catalog;
            if ( Catalog != nullptr )
            {
              Factions = (Cordon_Domain_FactionBase_o *)Catalog->fields.Factions;
              if ( Factions != nullptr )
              {
                Factions = (Cordon_Domain_FactionBase_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                            (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                                            (Il2CppObject *)v9->fields.customer,
                                                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
                if ( Factions != nullptr )
                {
                  v29 = System.String$$Concat((System_String_o *)StringLiteral_11044, Factions->fields.faction, nullptr);
                  *(_QWORD *)(v26 + 24) = v29;
                  sub_CB6AC8(v26 + 24, v29);
                  customer = v9->fields.customer;
                  *(_QWORD *)(v26 + 32) = customer;
                  sub_CB6AC8(v26 + 32, customer);
                  *(float *)(v26 + 40) = x;
                  *(float *)(v26 + 44) = z;
                  *(_BYTE *)(v26 + 49) = 1;
                  Factions = (Cordon_Domain_FactionBase_o *)Cordon.Domain.GameWorld$$QuestPeace(this, p, v31);
                  if ( ((unsigned __int8)Factions & 1) == 0 )
                    goto LABEL_34;
                  if ( p != nullptr )
                  {
                    b.fields.x = x;
                    b.fields.z = z;
                    if ( Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr) <= 5.0 )
                    {
                      v43.fields.x = x;
                      v43.fields.z = z;
                      if ( Cordon.Domain.GameWorld$$Sight(this, p->fields.position, v43, v32)
                        && ((v23 & 1) == 0 || Cordon.Domain.GameWorld$$MilitaryWarehouseNear(this, p, v14, v34)) )
                      {
                        *(float *)&v35 = Cordon.Domain.GameWorld$$PreviewElevation(
                                           this,
                                           p->fields.position,
                                           p->fields.id,
                                           v33);
                        v36 = *(float *)&v35;
                        PreviewGroundHeight = this->fields.PreviewGroundHeight;
                        if ( PreviewGroundHeight != nullptr )
                        {
                          *(float *)&v35 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                                             PreviewGroundHeight->fields.method_code,
                                             PreviewGroundHeight->fields.method,
                                             x,
                                             z);
                          v38 = *(float *)&v35;
                        }
                        else
                        {
                          v38 = 0.0;
                        }
                        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v35);
                        v39 = vabds_f32(v36, v38) <= 1.5;
                        goto LABEL_35;
                      }
                    }
LABEL_34:
                    v39 = false;
LABEL_35:
                    *(_BYTE *)(v26 + 48) = v39;
                    return (Cordon_Domain_GameWorld_QuestIssuer_o *)v26;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_41:
    sub_CB6D80(Factions);
  }
  v26 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
  Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v26, nullptr);
  if ( v26 == 0 )
    goto LABEL_41;
  v27 = StringLiteral_11937;
  *(_QWORD *)(v26 + 24) = StringLiteral_11937;
  sub_CB6AC8(v26 + 24, v27);
  if ( p == nullptr )
    goto LABEL_41;
  *(Cordon_Domain_Point_o *)(v26 + 40) = p->fields.position;
  return (Cordon_Domain_GameWorld_QuestIssuer_o *)v26;
}

