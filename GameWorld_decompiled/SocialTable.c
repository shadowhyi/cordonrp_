// Function: SocialTable
// Signature: private BaseFixtureView SocialTable(Player p, string baseId, string kind) { }
// Resolved:  0x010C3A2C (via va)
// Source:    RVA 0x10C3A2C, Offset 0x10BFA2C, VA 0x10C3A2C

Cordon_Domain_BaseFixtureView_o *Cordon.Domain.GameWorld$$SocialTable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *baseId,
        System_String_o *kind,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1730_0_o *v9; // x21
  Cordon_Domain_BaseFixtureView_o *result; // x0
  const MethodInfo *v11; // x2
  bool v12; // w8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionBases; // x22
  System_Predicate_T__o *v15; // x23
  Cordon_Domain_BaseFixtureView_c *klass; // x22
  System_Func_TSource__bool__o *v17; // x23
  float x; // s8
  float z; // s9
  Cordon_Domain_BaseFixtureView_o *v20; // x21
  const MethodInfo *v21; // x2
  float v22; // s0
  long double v23; // q0
  float v24; // s8
  float floorHeight; // s9
  bool v26; // w8
  System_Func_Player__BaseFixtureView__bool__o *PreviewReachBaseFixture; // x8
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_2077420 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<FactionBase>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1730_0.<SocialTable>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1730_0.<SocialTable>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1730_0_TypeInfo`);
    byte_2077420 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1730_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1730_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1730_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_23;
  v9->fields.baseId = baseId;
  sub_CB6AC8(&v9->fields, baseId);
  v9->fields.kind = kind;
  sub_CB6AC8(&v9->fields.kind, kind);
  if ( !this->fields.AnimPointEnabled )
    return nullptr;
  v12 = Cordon.Domain.AnimPointRules$$TableKind(v9->fields.kind, nullptr);
  result = nullptr;
  if ( !v12 )
    return result;
  result = (Cordon_Domain_BaseFixtureView_o *)Cordon.Domain.GameWorld$$SocialReady(this, p, v11);
  if ( ((unsigned __int8)result & 1) == 0 )
    return nullptr;
  State = this->fields.State;
  if ( State == nullptr
    || (factionBases = (System_Collections_Generic_List_object__o *)State->fields.factionBases,
        v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionBase>_TypeInfo),
        result = (Cordon_Domain_BaseFixtureView_o *)System.Predicate<object>$$.ctor(
                                                      v15,
                                                      v9,
                                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1730_0.<SocialTable>b__0()`,
                                                      0),
        factionBases == nullptr) )
  {
LABEL_23:
    sub_CB6D80(result);
  }
  result = (Cordon_Domain_BaseFixtureView_o *)System.Collections.Generic.List<object>$$Find(
                                                factionBases,
                                                v15,
                                                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionBase>.Find());
  if ( result != nullptr )
  {
    klass = result[2].klass;
    v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v17,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1730_0.<SocialTable>b__1()`,
      0);
    result = (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                  (System_Collections_Generic_IEnumerable_TSource__o *)klass,
                                                  v17,
                                                  (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    if ( result != nullptr )
    {
      if ( p != nullptr )
      {
        x = p->fields.position.fields.x;
        z = p->fields.position.fields.z;
        v20 = result;
        b = Cordon.Domain.AnimPointRules$$TablePoint(result, nullptr);
        a.fields.x = x;
        a.fields.z = z;
        v22 = Cordon.Domain.Point$$Distance(a, b, nullptr);
        result = nullptr;
        if ( v22 > 0.28f )
          return result;
        *(float *)&v23 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v21);
        v24 = *(float *)&v23;
        floorHeight = v20->fields.floorHeight;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v23);
        if ( vabds_f32(v24, floorHeight) <= 0.25 )
        {
          v26 = Cordon.Domain.AnimPointRules$$Facing(
                  p->fields.position,
                  p->fields.lookX,
                  p->fields.lookZ,
                  v20->fields.position,
                  nullptr);
          result = nullptr;
          if ( !v26 )
            return result;
          PreviewReachBaseFixture = this->fields.PreviewReachBaseFixture;
          if ( PreviewReachBaseFixture != nullptr )
          {
            if ( (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_BaseFixtureView_o *, intptr_t))PreviewReachBaseFixture->fields.invoke_impl)(
                    PreviewReachBaseFixture->fields.method_code,
                    p,
                    v20,
                    PreviewReachBaseFixture->fields.method)
                & 1) != 0 )
              return v20;
            else
              return nullptr;
          }
        }
        return nullptr;
      }
      goto LABEL_23;
    }
  }
  return result;
}

