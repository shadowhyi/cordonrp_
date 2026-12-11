// Function: SocialSeat
// Signature: private BaseFixtureView SocialSeat(Player p, string baseId, string kind, int slot) { }
// Resolved:  0x010CE740 (via va)
// Source:    RVA 0x10CE740, Offset 0x10CA740, VA 0x10CE740

Cordon_Domain_BaseFixtureView_o *Cordon.Domain.GameWorld$$SocialSeat(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *baseId,
        System_String_o *kind,
        int32_t slot,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1899_0_o *v11; // x22
  Cordon_Domain_BaseFixtureView_o *result; // x0
  const MethodInfo *v13; // x2
  bool v14; // w8
  bool v15; // cc
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *factionBases; // x23
  System_Predicate_T__o *v18; // x24
  Cordon_Domain_BaseFixtureView_c *klass; // x23
  System_Func_TSource__bool__o *v20; // x24
  float x; // s8
  float z; // s9
  Cordon_Domain_BaseFixtureView_o *v23; // x22
  const MethodInfo *v24; // x2
  float v25; // s0
  long double v26; // q0
  float v27; // s8
  float floorHeight; // s10
  bool v29; // w8
  System_Func_Player__BaseFixtureView__bool__o *PreviewReachBaseFixture; // x8
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_2077492 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
    sub_CB6B1C(&System.Func<BaseFixtureView, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.Find());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&System.Predicate<FactionBase>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1899_0.<SocialSeat>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1899_0.<SocialSeat>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1899_0_TypeInfo`);
    byte_2077492 = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1899_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1899_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1899_0$$.ctor`(v11, nullptr);
  if ( v11 == nullptr )
    goto LABEL_24;
  v11->fields.baseId = baseId;
  sub_CB6AC8(&v11->fields, baseId);
  v11->fields.kind = kind;
  sub_CB6AC8(&v11->fields.kind, kind);
  if ( !this->fields.LivingSocialEnabled )
    return nullptr;
  v14 = Cordon.Domain.GameWorld$$SocialReady(this, p, v13);
  result = nullptr;
  if ( (slot & 0x80000000) == 0 && v14 )
  {
    v15 = Cordon.Domain.LivingSocialRules$$SeatCount(v11->fields.kind, nullptr) <= slot;
    result = nullptr;
    if ( !v15 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_24;
      factionBases = (System_Collections_Generic_List_object__o *)State->fields.factionBases;
      v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionBase>_TypeInfo);
      result = (Cordon_Domain_BaseFixtureView_o *)System.Predicate<object>$$.ctor(
                                                    v18,
                                                    v11,
                                                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1899_0.<SocialSeat>b__0()`,
                                                    0);
      if ( factionBases == nullptr )
        goto LABEL_24;
      result = (Cordon_Domain_BaseFixtureView_o *)System.Collections.Generic.List<object>$$Find(
                                                    factionBases,
                                                    v18,
                                                    (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<FactionBase>.Find());
      if ( result != nullptr )
      {
        klass = result[2].klass;
        v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseFixtureView, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v20,
          v11,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1899_0.<SocialSeat>b__1()`,
          0);
        result = (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                      (System_Collections_Generic_IEnumerable_TSource__o *)klass,
                                                      v20,
                                                      (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<BaseFixtureView>());
        if ( result != nullptr )
        {
          if ( p != nullptr )
          {
            x = p->fields.position.fields.x;
            z = p->fields.position.fields.z;
            v23 = result;
            b = Cordon.Domain.LivingSocialRules$$SeatPoint(result, slot, nullptr);
            a.fields.x = x;
            a.fields.z = z;
            v25 = Cordon.Domain.Point$$Distance(a, b, nullptr);
            result = nullptr;
            if ( v25 > 0.18f )
              return result;
            *(float *)&v26 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v24);
            v27 = *(float *)&v26;
            floorHeight = v23->fields.floorHeight;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v26);
            if ( vabds_f32(v27, floorHeight) <= 0.18f )
            {
              v29 = Cordon.Domain.LivingSocialRules$$Facing(v23->fields.yaw, p->fields.lookX, p->fields.lookZ, nullptr);
              result = nullptr;
              if ( !v29 )
                return result;
              PreviewReachBaseFixture = this->fields.PreviewReachBaseFixture;
              if ( PreviewReachBaseFixture != nullptr )
              {
                if ( (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, Cordon_Domain_BaseFixtureView_o *, intptr_t))PreviewReachBaseFixture->fields.invoke_impl)(
                        PreviewReachBaseFixture->fields.method_code,
                        p,
                        v23,
                        PreviewReachBaseFixture->fields.method)
                    & 1) != 0 )
                  return v23;
                else
                  return nullptr;
              }
            }
            return nullptr;
          }
LABEL_24:
          sub_CB6D80(result);
        }
      }
    }
  }
  return result;
}

