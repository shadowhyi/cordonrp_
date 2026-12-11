// Function: SpawnAdminMutant
// Signature: private Result SpawnAdminMutant(string model, Point requested) { }
// Resolved:  0x0105F4AC (via va)
// Source:    RVA 0x105F4AC, Offset 0x105B4AC, VA 0x105F4AC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SpawnAdminMutant(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *model,
        Cordon_Domain_Point_o requested,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v7; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Npcs; // x21
  long double v10; // q0
  __int64 *v11; // x8
  __int64 *v12; // x9
  System_String_o *v13; // x0
  System_String_o *v14; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_Npc__o *v17; // x20
  Cordon_Domain_GameWorld___c_c *v18; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__603_0; // x21
  Cordon_Domain_GameWorld___c_o *v21; // x22
  System_Func_Npc__bool__o **p__9__603_0; // x0
  const MethodInfo *v23; // x1
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  const MethodInfo *v26; // x1
  System_String_o *v27; // x0
  long double v28; // q0
  float v29; // s11
  unsigned int v30; // w21
  int i; // w22
  float v32; // s1
  float v33; // s0
  float v34; // s2
  float v35; // s3
  const MethodInfo *v36; // x1
  bool v37; // cc
  Cordon_Domain_Npc_o *v38; // x20
  const MethodInfo *v39; // x1
  System_String_o *v40; // x1
  Cordon_Domain_NpcDef_o *name; // x2
  const MethodInfo *v42; // x3
  Cordon_Domain_WorldState_o *v43; // x8
  const MethodInfo *v44; // x2
  long double v45; // q0
  System_String_o *id; // x19
  System_String_o *v47; // x20
  System_Globalization_CultureInfo_o *v48; // x0
  float v49; // s0
  System_String_o *v50; // x0
  System_String_o *v51; // x2
  System_String_o *v52; // x0
  double v53; // [xsp+0h] [xbp-80h] BYREF
  double sinx; // [xsp+8h] [xbp-78h] BYREF
  MethodInfo methoda; // [xsp+10h] [xbp-70h] BYREF
  Cordon_Domain_Point_o b; // 0:kr00_8.8
  Cordon_Domain_Point_o p; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v59; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v60; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v61; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4

  z = requested.fields.z;
  x = requested.fields.x;
  v7 = this;
  if ( (byte_20770D0 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Npc>());
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Npc>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Npc_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SpawnAdminMutant>b__603_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12506);
    sub_CB6B1C(&StringLiteral_9921);
    sub_CB6B1C(&StringLiteral_488);
    sub_CB6B1C(&StringLiteral_9250);
    sub_CB6B1C(&StringLiteral_8901);
    sub_CB6B1C(&StringLiteral_1229);
    sub_CB6B1C(&StringLiteral_15313);
    sub_CB6B1C(&StringLiteral_13108);
    sub_CB6B1C(&StringLiteral_1635);
    sub_CB6B1C(&StringLiteral_12991);
    sub_CB6B1C(&StringLiteral_9185);
    sub_CB6B1C(&StringLiteral_6616);
    sub_CB6B1C(&StringLiteral_11255);
    sub_CB6B1C(&StringLiteral_12654);
    sub_CB6B1C(&StringLiteral_11796);
    sub_CB6B1C(&StringLiteral_1323);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_8882);
    sub_CB6B1C(&StringLiteral_8830);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770D0 = 1;
  }
  Catalog = v7->fields.Catalog;
  methoda.name = nullptr;
  methoda.methodPointer = nullptr;
  methoda.virtualMethodPointer = nullptr;
  if ( Catalog != nullptr )
  {
    Npcs = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Npcs;
    this = (Cordon_Domain_GameWorld_o *)System.String$$Concat((System_String_o *)StringLiteral_8882, model, nullptr);
    if ( Npcs != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            Npcs,
                                            (Il2CppObject *)this,
                                            (Il2CppObject **)&methoda.name,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.TryGetValue());
      if ( ((unsigned __int8)this & 1) == 0 )
      {
LABEL_8:
        v11 = &StringLiteral_8830;
        v12 = &StringLiteral_12991;
LABEL_9:
        v13 = (System_String_o *)*v11;
        v14 = (System_String_o *)*v12;
        return Cordon.Domain.Result$$Fail(v13, v14, nullptr);
      }
      if ( methoda.name != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                              *((System_String_o **)methoda.name + 5),
                                              (System_String_o *)StringLiteral_8901,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
          goto LABEL_8;
        State = v7->fields.State;
        if ( State != nullptr )
        {
          v17 = State->fields.npcs;
          if ( v17 != nullptr )
          {
            if ( v17->fields._size >= 256 )
            {
              v11 = &StringLiteral_7133;
              v12 = &StringLiteral_11796;
              goto LABEL_9;
            }
            v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v10 = j_il2cpp_runtime_class_init(v10);
              v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v18->static_fields;
            _9__603_0 = (System_Func_TSource__bool__o *)static_fields->__9__603_0;
            if ( _9__603_0 == nullptr )
            {
              if ( *(&v18->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v10);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v21 = static_fields->__9;
              _9__603_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                _9__603_0,
                v21,
                `Method$Cordon.Domain.GameWorld.<>c.<SpawnAdminMutant>b__603_0()`,
                0);
              p__9__603_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__603_0;
              *p__9__603_0 = (System_Func_Npc__bool__o *)_9__603_0;
              sub_CB6AC8(p__9__603_0, _9__603_0);
            }
            if ( System.Linq.Enumerable$$Count<object>_19972364(
                   (System_Collections_Generic_IEnumerable_TSource__o *)v17,
                   _9__603_0,
                   (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Npc>()) >= 24 )
            {
              LODWORD(methoda.virtualMethodPointer) = 24;
              v27 = System.Int32$$ToString((int32_t)&methoda.virtualMethodPointer, nullptr);
              v14 = System.String$$Concat_26013608(
                      (System_String_o *)StringLiteral_12506,
                      v27,
                      (System_String_o *)StringLiteral_1229,
                      nullptr);
              v13 = (System_String_o *)StringLiteral_6616;
              return Cordon.Domain.Result$$Fail(v13, v14, nullptr);
            }
            p.fields.x = x;
            p.fields.z = z;
            if ( !Cordon.Domain.GameWorld$$ArenaPoint(v7, p, v23)
              || (at.fields.x = x, at.fields.z = z, !Cordon.Domain.GameWorld$$SpawnInside(v7, at, 1.0, v24)) )
            {
              v11 = &StringLiteral_9185;
              v12 = &StringLiteral_15313;
              goto LABEL_9;
            }
            v59.fields.x = x;
            v59.fields.z = z;
            if ( Cordon.Domain.GameWorld$$SpawnProtected(v7, v59, 0.0, v25) )
            {
              v11 = &StringLiteral_9250;
              v12 = &StringLiteral_11255;
              goto LABEL_9;
            }
            v60.fields.x = x;
            v60.fields.z = z;
            if ( !Cordon.Domain.GameWorld$$AdminMutantSite(v7, v60, v26) )
            {
              v29 = 3.0;
              v30 = 3;
              do
              {
                for ( i = 0; i != 16; ++i )
                {
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v28);
                  sincos((double)i * 3.141592653589793 * 0.125, &sinx, &v53);
                  v32 = v53;
                  v33 = sinx;
                  v34 = v29 * v33;
                  v61.fields.x = x + (float)(v29 * v32);
                  v61.fields.z = z + v34;
                  Cordon.Domain.Point$$.ctor(v61, v34, v35, &methoda);
                  if ( Cordon.Domain.GameWorld$$AdminMutantSite(v7, (Cordon_Domain_Point_o)methoda.methodPointer, v36) )
                  {
                    b = (Cordon_Domain_Point_o)methoda.methodPointer;
                    goto LABEL_40;
                  }
                }
                v37 = v30 > 9;
                v29 = (float)(int)(v30 + 3);
                v30 += 3;
              }
              while ( !v37 );
              v11 = &StringLiteral_9921;
              v12 = &StringLiteral_13108;
              goto LABEL_9;
            }
            b = (Cordon_Domain_Point_o)__PAIR64__(LODWORD(z), LODWORD(x));
LABEL_40:
            v38 = (Cordon_Domain_Npc_o *)sub_CB6D70(Cordon.Domain.Npc_TypeInfo);
            Cordon.Domain.Npc$$.ctor(v38, nullptr);
            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v7, v39);
            if ( v38 != nullptr )
            {
              v38->fields.id = (System_String_o *)this;
              sub_CB6AC8(&v38->fields, this);
              if ( methoda.name != nullptr )
              {
                v40 = *((System_String_o **)methoda.name + 2);
                v38->fields.definitionId = v40;
                sub_CB6AC8(&v38->fields.definitionId, v40);
                name = (Cordon_Domain_NpcDef_o *)methoda.name;
                v38->fields.position = b;
                v38->fields.eventNpc = true;
                v38->fields.adminSpawned = true;
                Cordon.Domain.GameWorld$$ApplyAdaptiveMutantStrength(v7, v38, name, v42);
                v43 = v7->fields.State;
                if ( v43 != nullptr )
                {
                  this = (Cordon_Domain_GameWorld_o *)v43->fields.npcs;
                  if ( this != nullptr )
                  {
                    sub_BBEE88(this, v38, Method$System.Collections.Generic.List<Npc>.Add());
                    Cordon.Domain.GameWorld$$RememberMutantSpawn(v7, v38, v44);
                    a.fields.x = x;
                    a.fields.z = z;
                    *(float *)&v45 = Cordon.Domain.Point$$Distance(a, b, nullptr);
                    id = v38->fields.id;
                    HIDWORD(methoda.virtualMethodPointer) = LODWORD(v45);
                    v47 = (System_String_o *)StringLiteral_12654;
                    if ( *(float *)&v45 <= 0.01f )
                    {
                      v51 = (System_String_o *)StringLiteral_1;
                    }
                    else
                    {
                      if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
                        j_il2cpp_runtime_class_init(v45);
                      v48 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
                      v50 = System.Single$$ToString_27491452(
                              v49,
                              (System_String_o *)((char *)&methoda.virtualMethodPointer + 4),
                              (System_IFormatProvider_o *)StringLiteral_1323,
                              (const MethodInfo *)v48);
                      v51 = System.String$$Concat_26013608(
                              (System_String_o *)StringLiteral_1635,
                              v50,
                              (System_String_o *)StringLiteral_488,
                              nullptr);
                    }
                    v52 = System.String$$Concat_26013608(v47, id, v51, nullptr);
                    return Cordon.Domain.Result$$Good(v52, nullptr);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

