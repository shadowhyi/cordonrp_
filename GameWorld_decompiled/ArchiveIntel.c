// Function: ArchiveIntel
// Signature: private void ArchiveIntel(string faction, string kind, string source, IntelPoint[] points, IntelStudy study) { }
// Resolved:  0x01080080 (via va)
// Source:    RVA 0x1080080, Offset 0x107C080, VA 0x1080080

void Cordon.Domain.GameWorld$$ArchiveIntel(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *kind,
        System_String_o *source,
        Cordon_Domain_IntelPoint_array *points,
        Cordon_Domain_IntelStudy_o *study,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass909_0_o *v13; // x22
  System_String_o *Id; // x0
  long double v15; // q0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo *v17; // x1
  System_Func_TSource__bool__o *v18; // x23
  long double v19; // q0
  Cordon_Domain_GameWorld___c_c *v20; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__long__o *_9__909_1; // x23
  Cordon_Domain_GameWorld___c_o *v23; // x24
  System_Func_IntelPoint__long__o **p__9__909_1; // x0
  int64_t now; // x23
  int64_t v26; // x25
  System_Func_TSource__bool__o *v27; // x23
  const MethodInfo *v28; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  System_Collections_Generic_List_IntelReport__o *reports; // x23
  System_Func_TSource__bool__o *v32; // x24
  System_Func_TSource__bool__o *v33; // x24
  Cordon_Domain_IntelReport_o *v34; // x24
  const MethodInfo *v35; // x1
  System_String_o *v36; // x1
  System_String_o *v37; // x1
  System_String_o *v38; // x1
  int64_t v39; // x8

  if ( (byte_20771AF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IntelPoint>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<IntelReport>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<IntelReport>()_33213792);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Min<IntelPoint>());
    sub_CB6B1C(&System.Func<IntelPoint, long>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelReport, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<IntelPoint, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.IntelReport_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ArchiveIntel>b__909_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass909_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_20771AF = 1;
  }
  v13 = (Cordon_Domain_GameWorld___c__DisplayClass909_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass909_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass909_0$$.ctor`(v13, nullptr);
  if ( v13 == nullptr )
    goto LABEL_31;
  v13->fields.__4__this = this;
  sub_CB6AC8(&v13->fields, this);
  v13->fields.faction = faction;
  sub_CB6AC8(&v13->fields.faction, faction);
  v13->fields.kind = kind;
  sub_CB6AC8(&v13->fields.kind, kind);
  v13->fields.source = source;
  *(__n128 *)&v15 = sub_CB6AC8(&v13->fields.source, source);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_31;
  v13->fields.now = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                      merchantClock->fields.method_code,
                      merchantClock->fields.method,
                      v15);
  if ( Cordon.Domain.GameWorld$$get_FacilitiesEnabled(this, v17)
    && Cordon.Domain.IntelligenceRules$$Clock(v13->fields.now, nullptr) )
  {
    Id = (System_String_o *)Cordon.Domain.IntelligenceRules$$Publisher(v13->fields.faction, v13->fields.kind, nullptr);
    if ( ((unsigned __int8)Id & 1) != 0 )
    {
      if ( points == nullptr )
        goto LABEL_31;
      if ( SLODWORD(points->max_length) <= 3 )
      {
        v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v18,
          v13,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__0()`,
          0);
        if ( !System.Linq.Enumerable$$Any<object>_19928772(
                (System_Collections_Generic_IEnumerable_TSource__o *)points,
                v18,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>()) )
        {
          if ( points->max_length != 0 )
          {
            v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v19 = j_il2cpp_runtime_class_init(v19);
              v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            static_fields = v20->static_fields;
            _9__909_1 = (System_Func_TSource__long__o *)static_fields->__9__909_1;
            if ( _9__909_1 == nullptr )
            {
              if ( *(&v20->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v19);
                static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v23 = static_fields->__9;
              _9__909_1 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<IntelPoint, long>_TypeInfo);
              System.Func<object, long>$$.ctor(
                _9__909_1,
                v23,
                `Method$Cordon.Domain.GameWorld.<>c.<ArchiveIntel>b__909_1()`,
                0);
              p__9__909_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__909_1;
              *p__9__909_1 = (System_Func_IntelPoint__long__o *)_9__909_1;
              sub_CB6AC8(p__9__909_1, _9__909_1);
            }
            now = System.Linq.Enumerable$$Min<object>_19998084(
                    (System_Collections_Generic_IEnumerable_TSource__o *)points,
                    _9__909_1,
                    (const MethodInfo_1312584 *)Method$System.Linq.Enumerable.Min<IntelPoint>());
          }
          else
          {
            now = v13->fields.now;
          }
          v26 = Cordon.Domain.IntelligenceRules$$Lifetime(v13->fields.kind, nullptr) + now;
          if ( v26 > v13->fields.now )
          {
            v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelPoint, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v27,
              v13,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__2()`,
              0);
            if ( !System.Linq.Enumerable$$Any<object>_19928772(
                    (System_Collections_Generic_IEnumerable_TSource__o *)points,
                    v27,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelPoint>()) )
            {
              Cordon.Domain.GameWorld$$PruneIntel(this, v13->fields.now, v28);
              State = this->fields.State;
              if ( State == nullptr )
                goto LABEL_31;
              intelligenceMarket = State->fields.intelligenceMarket;
              if ( intelligenceMarket == nullptr )
                goto LABEL_31;
              reports = intelligenceMarket->fields.reports;
              v32 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelReport, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v32,
                v13,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__3()`,
                0);
              Id = (System_String_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)reports,
                                        v32,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<IntelReport>());
              if ( ((unsigned __int8)Id & 1) == 0 )
              {
                if ( reports == nullptr )
                  goto LABEL_31;
                if ( reports->fields._size <= 47 )
                {
                  v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<IntelReport, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v33,
                    v13,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass909_0.<ArchiveIntel>b__4()`,
                    0);
                  if ( System.Linq.Enumerable$$Count<object>_19972364(
                         (System_Collections_Generic_IEnumerable_TSource__o *)reports,
                         v33,
                         (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<IntelReport>()_33213792) <= 11 )
                  {
                    v34 = (Cordon_Domain_IntelReport_o *)sub_CB6D70(Cordon.Domain.IntelReport_TypeInfo);
                    Cordon.Domain.IntelReport$$.ctor(v34, nullptr);
                    Id = Cordon.Domain.GameWorld$$NextId(this, v35);
                    if ( v34 != nullptr )
                    {
                      v34->fields.id = Id;
                      sub_CB6AC8(&v34->fields, Id);
                      v36 = v13->fields.faction;
                      v34->fields.publisher = v36;
                      sub_CB6AC8(&v34->fields.publisher, v36);
                      v37 = v13->fields.kind;
                      v34->fields.kind = v37;
                      sub_CB6AC8(&v34->fields.kind, v37);
                      v38 = v13->fields.source;
                      v34->fields.source = v38;
                      sub_CB6AC8(&v34->fields.source, v38);
                      v39 = v13->fields.now;
                      v34->fields.points = points;
                      v34->fields.createdUtc = v39;
                      v34->fields.expiresUtc = v26;
                      sub_CB6AC8(&v34->fields.points, points);
                      v34->fields.study = study;
                      sub_CB6AC8(&v34->fields.study, study);
                      sub_BBEE88(reports, v34, Method$System.Collections.Generic.List<IntelReport>.Add());
                      return;
                    }
LABEL_31:
                    sub_CB6D80(Id);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

