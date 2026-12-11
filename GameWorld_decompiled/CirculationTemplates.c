// Function: CirculationTemplates
// Signature: private FactionServiceTemplateView[] CirculationTemplates(Player p) { }
// Resolved:  0x01071688 (via va)
// Source:    RVA 0x1071688, Offset 0x106D688, VA 0x1071688

Cordon_Domain_FactionServiceTemplateView_array *Cordon.Domain.GameWorld$$CirculationTemplates(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass765_0_o *v5; // x23
  System_Collections_Generic_Dictionary_TKey__TValue__o *circulationTemplateCache; // x0
  long double v7; // q0
  System_Func_long__o *merchantClock; // x8
  const MethodInfo_1320638 **v9; // x27
  const MethodInfo *v10; // x1
  Il2CppObject *Item2; // x19
  System_Func_TSource__bool__o *v12; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  System_Object_array *v14; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v17; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  __n128 v19; // q0
  Cordon_Domain_GameWorld___c_c *v20; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__765_1; // x22
  Cordon_Domain_GameWorld___c_o *v24; // x21
  System_Func_Player__string__o **p__9__765_1; // x0
  System_StringComparer_c *v26; // x0
  Cordon_Domain_WorldState_o *v27; // x9
  System_Collections_Generic_Dictionary_TKey__TValue__o *v28; // x24
  System_Collections_Generic_List_T__o *v29; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld___c__DisplayClass765_1_o *v31; // x20
  __int64 v32; // x0
  Cordon_Domain_GameWorld___c__DisplayClass765_0_o **p_CS___8__locals1; // x28
  Il2CppObject *currentValue; // x1
  Cordon_Domain_QuestDef_o **p_q; // x25
  long double v36; // q0
  Cordon_Domain_QuestDef_o *q; // x21
  _BOOL8 v38; // x0
  Cordon_Domain_Player_o *v39; // x9
  _BOOL8 v40; // x0
  const MethodInfo *v41; // x3
  Cordon_Domain_Player_o *v42; // x8
  System_String_o *v43; // x0
  long double v44; // q0
  Cordon_Domain_QuestDef_o *v45; // x21
  long double v46; // q0
  Cordon_Domain_QuestDef_o *v47; // x21
  const MethodInfo *v48; // x1
  _BOOL8 v49; // x0
  const MethodInfo *v50; // x1
  System_Collections_Generic_Dictionary_TKey__TValue__c *klass; // x8
  System_String_o *requiredFaction; // x24
  __int64 v53; // x9
  int *p_offset; // x10
  __int64 v55; // x0
  int v56; // w26
  int v57; // w24
  __int64 v58; // x0
  __int64 v59; // x24
  __int64 v60; // x8
  __int64 v61; // x9
  int *v62; // x10
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x8
  __int64 v67; // x9
  int *v68; // x10
  __int64 v69; // x0
  __int64 v70; // x0
  long double v71; // q0
  __int64 v72; // x24
  __int64 v73; // x8
  __int64 v74; // x9
  int *v75; // x10
  __int64 v76; // x0
  Cordon_Domain_Player_o *v77; // x0
  const MethodInfo *v78; // x3
  Cordon_Domain_Player_o *v79; // x8
  Cordon_Domain_Player_o *v80; // x24
  const MethodInfo *v81; // x4
  long double v82; // q0
  Cordon_Domain_GameWorld___c_c *v83; // x0
  System_Collections_Generic_IEnumerable_TSource__o *quests; // x29
  Cordon_Domain_GameWorld___c_StaticFields *v85; // x8
  System_Func_TSource__bool__o *_9__765_9; // x22
  Cordon_Domain_GameWorld___c_o *v87; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v88; // x8
  Cordon_Domain_GameWorld___c__DisplayClass765_0_o *v89; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v90; // x29
  System_Func_TSource__bool__o *_9__10; // x22
  long double v92; // q0
  __int64 v93; // x29
  __int64 v94; // x8
  __int64 v95; // x9
  int *v96; // x10
  __int64 v97; // x0
  Cordon_Domain_GameWorld___c_c *v98; // x0
  System_Collections_Generic_IEnumerable_TSource__o *objectives; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v100; // x8
  System_Func_TSource__bool__o *_9__765_11; // x22
  Cordon_Domain_GameWorld___c_o *v102; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v103; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v105; // x24
  System_Collections_Generic_IEnumerable_TSource__c *v106; // x8
  __int64 v107; // x9
  int32_t *v108; // x10
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x24
  __int64 v112; // x8
  __int64 v113; // x9
  int *v114; // x10
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x24
  __int64 v118; // x8
  __int64 v119; // x9
  int *v120; // x10
  __int64 v121; // x0
  __int64 v122; // x21
  __int64 v123; // x29
  __int64 v124; // x8
  __int64 v125; // x9
  int *v126; // x10
  __int64 v127; // x0
  __int64 v128; // x0
  long double v129; // q0
  Cordon_Domain_WorldState_o *v130; // x8
  Cordon_Domain_Player_o *v131; // x9
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  Cordon_Domain_WorldState_o *v133; // x8
  System_Collections_Generic_List_FactionServiceOrder__o *factionServiceOrders; // x24
  const MethodInfo_1320638 **v135; // x29
  Cordon_Domain_GameWorld___c__DisplayClass765_0_o *v136; // x27
  System_Func_TSource__bool__o *_9__6; // x22
  Cordon_Domain_WorldState_o *v138; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v139; // x21
  System_Func_TSource__bool__o *v140; // x22
  unsigned int v141; // w20
  char v142; // w22
  System_Collections_Generic_IEnumerable_TSource__o *v143; // x24
  Cordon_Domain_GameWorld___c_c *v144; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v145; // x8
  System_Func_TSource__TResult__o *_9__765_8; // x29
  System_String_o *v147; // x28
  Cordon_Domain_GameWorld___c_o *v148; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v149; // x8
  System_Collections_Generic_IEnumerable_string__o *v150; // x1
  System_String_o *v151; // x28
  long double v152; // q0
  Cordon_Domain_QuestDef_o *v153; // x21
  __int64 v154; // x0
  __int64 v155; // x24
  __int64 v156; // x1
  __int64 v157; // x0
  __int64 *v158; // x8
  __int64 v159; // x1
  __int64 *v160; // x8
  __int64 v161; // x1
  __int64 v162; // x0
  __int64 v163; // x1
  __int64 v164; // x0
  Cordon_Domain_FactionServiceTemplateView_o *v165; // x24
  __int64 v166; // x0
  System_String_o *id; // x1
  __int64 v168; // x0
  System_String_o *v169; // x1
  __int64 v170; // x0
  Cordon_Domain_Catalog_o *v171; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *v173; // x0
  System_String_o *monitor; // x1
  __int64 v175; // x0
  System_String_o *name; // x1
  const MethodInfo_17594D8 *v177; // x4
  __int64 v178; // x0
  System_Object_array *items; // x8
  _QWORD *v180; // x9
  __int64 size; // x10
  Il2CppObject *v182; // x0
  int32_t v183; // w20
  long double v184; // q0
  Cordon_Domain_QuestDef_o *v185; // x21
  int v186; // w9
  System_Collections_Generic_Dictionary_TKey__TValue__o *dictionary; // x20
  long double v188; // q0
  Cordon_Domain_GameWorld___c_c *v189; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v190; // x8
  System_Func_TSource__TKey__o *_9__765_2; // x20
  Cordon_Domain_GameWorld___c_o *v192; // x21
  System_Func_ValueTuple_int__FactionServiceTemplateView___int__o **p__9__765_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v194; // x0
  long double v195; // q0
  Cordon_Domain_GameWorld___c_c *v196; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v197; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v198; // x9
  System_Func_TSource__TKey__o *_9__765_3; // x21
  Cordon_Domain_GameWorld___c_o *v200; // x22
  System_Func_ValueTuple_int__FactionServiceTemplateView___string__o **p__9__765_3; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v202; // x0
  long double v203; // q0
  Cordon_Domain_GameWorld___c_c *v204; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v205; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v206; // x9
  System_Func_TSource__TKey__o *_9__765_4; // x21
  Cordon_Domain_GameWorld___c_o *v208; // x22
  System_Func_ValueTuple_int__FactionServiceTemplateView___string__o **p__9__765_4; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v210; // x0
  long double v211; // q0
  Cordon_Domain_GameWorld___c_c *v212; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v213; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v214; // x9
  System_Func_TSource__TResult__o *_9__765_5; // x21
  Cordon_Domain_GameWorld___c_o *v216; // x22
  System_Func_ValueTuple_int__FactionServiceTemplateView___FactionServiceTemplateView__o **p__9__765_5; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v218; // x0
  const MethodInfo *v219; // x1
  const MethodInfo_175A28C *v220; // x4
  Il2CppObject *faction; // x21
  System_Collections_Generic_Dictionary_TKey__TValue__o *v222; // x19
  Cordon_Domain_Player_o **p_p; // [xsp+10h] [xbp-110h]
  int v225; // [xsp+1Ch] [xbp-104h]
  System_Collections_Generic_List_T__o *v226; // [xsp+20h] [xbp-100h]
  int val2; // [xsp+2Ch] [xbp-F4h]
  System_Collections_Generic_Dictionary_TKey__TValue__o *v228; // [xsp+30h] [xbp-F0h]
  int32_t v229; // [xsp+38h] [xbp-E8h]
  int32_t v230; // [xsp+3Ch] [xbp-E4h]
  __int64 now; // [xsp+40h] [xbp-E0h]
  System_ValueTuple_int__object__o v232; // [xsp+48h] [xbp-D8h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v233; // [xsp+58h] [xbp-C8h] BYREF
  __int64 v234; // [xsp+70h] [xbp-B0h] BYREF
  __int64 v235; // [xsp+78h] [xbp-A8h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v236; // [xsp+80h] [xbp-A0h] BYREF
  System_ValueTuple_long__object__o value; // [xsp+A0h] [xbp-80h] BYREF
  Il2CppObject *v238; // [xsp+B8h] [xbp-68h] BYREF
  System_ValueTuple_int__object__o v239; // 0:x0.16
  System_ValueTuple_long__object__o v240; // 0:x0.16
  System_ValueTuple_int__object__o item; // 0:x1.16

  if ( (byte_207714B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<QuestProgress>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<ValueTuple<int, FactionServiceTemplateView>, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ObjectiveDef, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ValueTuple<int, FactionServiceTemplateView>, FactionServiceTemplateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<ValueTuple<int, FactionServiceTemplateView>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionServiceTemplateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToLookup<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceTemplateView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ObjectiveDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, QuestDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, QuestDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, QuestDef>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionServiceMarketRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionServiceTemplateView_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ObjectiveDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ObjectiveDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ValueTuple<int, FactionServiceTemplateView>, int>_TypeInfo);
    sub_CB6B1C(&System.Func<ValueTuple<int, FactionServiceTemplateView>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceTemplateView, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ValueTuple<int, FactionServiceTemplateView>, FactionServiceTemplateView>_TypeInfo);
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.MarketMember());
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&System.Linq.ILookup<string, Player>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionServiceOrder>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass765_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_1.<CirculationTemplates>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass765_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, QuestDef>.GetEnumerator());
    sub_CB6B1C(&Method$System.ValueTuple<long, FactionServiceTemplateView[]>..ctor());
    sub_CB6B1C(&Method$System.ValueTuple<int, FactionServiceTemplateView>..ctor());
    sub_CB6B1C(&StringLiteral_11823);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_1750);
    sub_CB6B1C(&StringLiteral_13444);
    sub_CB6B1C(&StringLiteral_12594);
    sub_CB6B1C(&StringLiteral_13433);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_1608);
    byte_207714B = 1;
  }
  value.fields.Item1 = 0;
  value.fields.Item2 = nullptr;
  v238 = nullptr;
  memset(&v236, 0, sizeof(v236));
  v234 = 0;
  v235 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass765_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass765_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass765_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_262;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  *(__n128 *)&v7 = sub_CB6AC8(&v5->fields.p, p);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_262;
  v9 = (const MethodInfo_1320638 **)&Method$System.Linq.Enumerable.ToArray<FactionServiceTemplateView>();
  now = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method,
          v7);
  circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$get_CirculationEconomyActive(
                                                                                        this,
                                                                                        v10);
  if ( ((unsigned __int8)circulationTemplateCache & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_262;
    circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.circulationTemplateCache;
    if ( circulationTemplateCache == nullptr )
      goto LABEL_262;
    circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, ValueTuple<long, object>>$$TryGetValue(
                                                                                          circulationTemplateCache,
                                                                                          (Il2CppObject *)(*p_p)->fields.faction,
                                                                                          &value,
                                                                                          (const MethodInfo_1881F5C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.TryGetValue());
    if ( ((unsigned __int8)circulationTemplateCache & 1) != 0
      && value.fields.Item1 >= now
      && value.fields.Item1 - now <= 30 )
    {
      Item2 = value.fields.Item2;
      v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceTemplateView, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v12,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__0()`,
        0);
      v13 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)Item2,
              v12,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceTemplateView>());
      return (Cordon_Domain_FactionServiceTemplateView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                                 v13,
                                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionServiceTemplateView>());
    }
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_262;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v17, this, Method$Cordon.Domain.GameWorld.MarketMember(), 0);
  v18 = System.Linq.Enumerable$$Where<object>(
          players,
          v17,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v21 = v18;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
    v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v20->static_fields;
  _9__765_1 = (System_Func_TSource__TKey__o *)static_fields->__9__765_1;
  if ( _9__765_1 == nullptr )
  {
    if ( *(&v20->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v19);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v24 = static_fields->__9;
    _9__765_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__765_1,
      v24,
      `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_1()`,
      0);
    p__9__765_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__765_1;
    *p__9__765_1 = (System_Func_Player__string__o *)_9__765_1;
    v19 = sub_CB6AC8(p__9__765_1, _9__765_1);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v19 = j_il2cpp_runtime_class_init(*(long double *)&v19);
  if ( byte_207662D == 0 )
  {
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    byte_207662D = 1;
  }
  v26 = System.StringComparer_TypeInfo;
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(*(long double *)&v19);
    v26 = System.StringComparer_TypeInfo;
  }
  circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Linq.Enumerable$$ToLookup<object, object>(
                                                                                        v21,
                                                                                        _9__765_1,
                                                                                        (System_Collections_Generic_IEqualityComparer_TKey__o *)v26->static_fields->s_ordinal,
                                                                                        (const MethodInfo_1322808 *)Method$System.Linq.Enumerable.ToLookup<Player, string>());
  v27 = this->fields.State;
  if ( v27 == nullptr )
    goto LABEL_262;
  if ( *p_p == nullptr )
    goto LABEL_262;
  v28 = circulationTemplateCache;
  circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v27->fields.factionWarehouses;
  if ( circulationTemplateCache == nullptr )
    goto LABEL_262;
  System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
    (System_Collections_Generic_Dictionary_object__object__o *)circulationTemplateCache,
    (Il2CppObject *)(*p_p)->fields.faction,
    &v238,
    (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
  v29 = (System_Collections_Generic_List_T__o *)sub_CB6D70(System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>_TypeInfo);
  System.Collections.Generic.List<ValueTuple<int, object>>$$.ctor(
    v29,
    (const MethodInfo_150BB90 *)Method$System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>..ctor());
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Catalog->fields.Quests) == nullptr
    || (v228 = v28,
        v226 = v29,
        (circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                                                                               (System_Collections_Generic_Dictionary_object__object__o *)circulationTemplateCache,
                                                                                               (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, QuestDef>.get_Values())) == nullptr) )
  {
LABEL_262:
    sub_CB6D80(circulationTemplateCache);
  }
  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
    &v233,
    (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)circulationTemplateCache,
    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, QuestDef>.GetEnumerator());
  v236 = v233;
  v233.fields._dictionary = nullptr;
  *(_QWORD *)&v233.fields._index = &v236;
  while ( System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
            &v236,
            (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, QuestDef>.MoveNext()) )
  {
    v31 = (Cordon_Domain_GameWorld___c__DisplayClass765_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass765_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass765_1$$.ctor`(v31, nullptr);
    if ( v31 == nullptr )
      sub_CB6D80(v32);
    v31->fields.CS___8__locals1 = v5;
    p_CS___8__locals1 = &v31->fields.CS___8__locals1;
    sub_CB6AC8(&v31->fields.CS___8__locals1, v5);
    currentValue = v236.fields._currentValue;
    v31->fields.q = (Cordon_Domain_QuestDef_o *)v236.fields._currentValue;
    p_q = &v31->fields.q;
    *(__n128 *)&v36 = sub_CB6AC8(&v31->fields, currentValue);
    q = v31->fields.q;
    if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v36);
    v38 = Cordon.Domain.FactionServiceMarketRules$$Offered(q, nullptr);
    if ( v38 )
    {
      if ( *p_q == nullptr )
        sub_CB6D80(v38);
      if ( *p_CS___8__locals1 == nullptr )
        sub_CB6D80(v38);
      v39 = (*p_CS___8__locals1)->fields.p;
      if ( v39 == nullptr )
        sub_CB6D80(v38);
      v40 = System.String$$op_Equality((*p_q)->fields.requiredFaction, v39->fields.faction, nullptr);
      if ( !v40 )
      {
        if ( *p_CS___8__locals1 == nullptr )
          sub_CB6D80(v40);
        v42 = (*p_CS___8__locals1)->fields.p;
        if ( v42 == nullptr )
          sub_CB6D80(v40);
        if ( *p_q == nullptr )
          sub_CB6D80(v40);
        v43 = Cordon.Domain.GameWorld$$Relation(this, v42->fields.faction, (*p_q)->fields.requiredFaction, v41);
        if ( !System.String$$op_Equality(v43, (System_String_o *)StringLiteral_10412, nullptr) )
        {
          v45 = *p_q;
          if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v44);
          if ( !Cordon.Domain.FactionServiceMarketRules$$Starter(v45, nullptr) || this->fields.CirculationEconomyEnabled )
          {
            v47 = *p_q;
            if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v46);
            v229 = Cordon.Domain.FactionServiceMarketRules$$BasePrice(v47, nullptr);
            v230 = Cordon.Domain.FactionServiceMarketRules$$Reserve(v229, nullptr);
            v49 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v48);
            if ( v49 )
            {
              if ( *p_q == nullptr )
                sub_CB6D80(v49);
              if ( v228 == nullptr )
                sub_CB6D80(v49);
              klass = v228->klass;
              requiredFaction = (*p_q)->fields.requiredFaction;
              v53 = *(unsigned __int16 *)&v228->klass->_2.rank;
              if ( v228->klass->_2.rank != 0u || v228->klass->_2.minimumAlignment != 0u )
              {
                p_offset = &klass->_1.interfaceOffsets->offset;
                while ( *((System_Linq_ILookup_string__Player__c **)p_offset - 1) != System.Linq.ILookup<string, Player>_TypeInfo )
                {
                  --v53;
                  p_offset += 4;
                  if ( v53 == 0 )
                    goto LABEL_58;
                }
                v55 = (__int64)&klass->vtable + 16 * *p_offset;
              }
              else
              {
LABEL_58:
                v55 = sub_CEE33C(v228, System.Linq.ILookup<string, Player>_TypeInfo, 0);
              }
              v58 = (*(__int64 (__fastcall **)(System_Collections_Generic_Dictionary_TKey__TValue__o *, System_String_o *, _QWORD))v55)(
                      v228,
                      requiredFaction,
                      *(_QWORD *)(v55 + 8));
              v59 = v58;
              if ( v58 == 0 )
                sub_CB6D80(0);
              v60 = *(_QWORD *)v58;
              v61 = *(unsigned __int16 *)(*(_QWORD *)v58 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v58 + 302LL) != 0 )
              {
                v62 = (int *)(*(_QWORD *)(v60 + 176) + 8LL);
                while ( *((System_Collections_Generic_IEnumerable_Player__c **)v62 - 1) != System.Collections.Generic.IEnumerable<Player>_TypeInfo )
                {
                  --v61;
                  v62 += 4;
                  if ( v61 == 0 )
                    goto LABEL_66;
                }
                v63 = v60 + 16LL * *v62 + 312;
              }
              else
              {
LABEL_66:
                v63 = sub_CEE33C(v58, System.Collections.Generic.IEnumerable<Player>_TypeInfo, 0);
              }
              v64 = (*(__int64 (__fastcall **)(__int64, _QWORD))v63)(v59, *(_QWORD *)(v63 + 8));
              val2 = 0;
              v225 = 0;
              v235 = v64;
              *(_QWORD *)&v232.fields.Item1 = 0;
              v232.fields.Item2 = (Il2CppObject *)&v235;
              while ( 1 )
              {
                v65 = v235;
                if ( v235 == 0 )
                  sub_CB6D80(v64);
                v66 = *(_QWORD *)v235;
                v67 = *(unsigned __int16 *)(*(_QWORD *)v235 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v235 + 302LL) != 0 )
                {
                  v68 = (int *)(*(_QWORD *)(v66 + 176) + 8LL);
                  while ( *((System_Collections_IEnumerator_c **)v68 - 1) != System.Collections.IEnumerator_TypeInfo )
                  {
                    --v67;
                    v68 += 4;
                    if ( v67 == 0 )
                      goto LABEL_74;
                  }
                  v69 = v66 + 16LL * *v68 + 312;
                }
                else
                {
LABEL_74:
                  v69 = sub_CEE33C(v235, System.Collections.IEnumerator_TypeInfo, 0);
                }
                v70 = (*(__int64 (__fastcall **)(__int64, _QWORD))v69)(v65, *(_QWORD *)(v69 + 8));
                if ( (v70 & 1) == 0 )
                  break;
                v72 = v235;
                if ( v235 == 0 )
                  sub_CB6D80(v70);
                v73 = *(_QWORD *)v235;
                v74 = *(unsigned __int16 *)(*(_QWORD *)v235 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v235 + 302LL) != 0 )
                {
                  v75 = (int *)(*(_QWORD *)(v73 + 176) + 8LL);
                  while ( *((System_Collections_Generic_IEnumerator_Player__c **)v75 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
                  {
                    --v74;
                    v75 += 4;
                    if ( v74 == 0 )
                      goto LABEL_82;
                  }
                  v76 = v73 + 16LL * *v75 + 312;
                }
                else
                {
LABEL_82:
                  v76 = sub_CEE33C(v235, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
                }
                v77 = (Cordon_Domain_Player_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v76)(
                                                  v72,
                                                  *(_QWORD *)(v76 + 8));
                if ( *p_CS___8__locals1 == nullptr )
                  sub_CB6D80(v77);
                v79 = (*p_CS___8__locals1)->fields.p;
                if ( v79 == nullptr )
                  sub_CB6D80(v77);
                v80 = v77;
                v64 = Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, v77, v79->fields.faction, v78);
                if ( (v64 & 1) == 0 )
                {
                  v64 = Cordon.Domain.GameWorld$$MarketProgressAvailable(
                          (Cordon_Domain_GameWorld_o *)v64,
                          v80,
                          *p_q,
                          now,
                          v81);
                  if ( (v64 & 1) != 0 )
                  {
                    if ( v80 == nullptr )
                      sub_CB6D80(v64);
                    v83 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    quests = (System_Collections_Generic_IEnumerable_TSource__o *)v80->fields.quests;
                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                    {
                      *(__n128 *)&v82 = j_il2cpp_runtime_class_init(v82);
                      v83 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                    }
                    v85 = v83->static_fields;
                    _9__765_9 = (System_Func_TSource__bool__o *)v85->__9__765_9;
                    if ( _9__765_9 == nullptr )
                    {
                      if ( *(&v83->_2.cctor_finished + 1) == 0 )
                      {
                        j_il2cpp_runtime_class_init(v82);
                        v85 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      }
                      v87 = v85->__9;
                      _9__765_9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        _9__765_9,
                        v87,
                        `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_9()`,
                        0);
                      v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                      v88->__9__765_9 = (System_Func_QuestProgress__bool__o *)_9__765_9;
                      sub_CB6AC8(&v88->__9__765_9, _9__765_9);
                    }
                    v64 = System.Linq.Enumerable$$Count<object>_19972364(
                            quests,
                            _9__765_9,
                            (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<QuestProgress>());
                    if ( (int)v64 <= 7 )
                    {
                      v89 = *p_CS___8__locals1;
                      if ( *p_CS___8__locals1 == nullptr )
                        sub_CB6D80(v64);
                      v90 = (System_Collections_Generic_IEnumerable_TSource__o *)v80->fields.quests;
                      _9__10 = (System_Func_TSource__bool__o *)v89->fields.__9__10;
                      if ( _9__10 == nullptr )
                      {
                        _9__10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          _9__10,
                          v89,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__10()`,
                          0);
                        v89->fields.__9__10 = (System_Func_QuestProgress__bool__o *)_9__10;
                        sub_CB6AC8(&v89->fields.__9__10, _9__10);
                      }
                      v64 = System.Linq.Enumerable$$Any<object>_19928772(
                              v90,
                              _9__10,
                              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>());
                      if ( (v64 & 1) == 0 )
                      {
                        *(double *)&v92 = v80->fields.zoneSeconds;
                        ++v225;
                        if ( *(double *)&v92 < 7200.0 )
                          goto LABEL_104;
                        if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                          j_il2cpp_runtime_class_init(v92);
                        v64 = Cordon.Domain.PersonalEconomyRules$$Funds(v80, nullptr);
                        if ( v64 <= 1499 )
LABEL_104:
                          ++val2;
                      }
                    }
                  }
                }
              }
              v93 = v235;
              if ( v235 != 0 )
              {
                v94 = *(_QWORD *)v235;
                v95 = *(unsigned __int16 *)(*(_QWORD *)v235 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v235 + 302LL) != 0 )
                {
                  v96 = (int *)(*(_QWORD *)(v94 + 176) + 8LL);
                  while ( *((System_IDisposable_c **)v96 - 1) != System.IDisposable_TypeInfo )
                  {
                    --v95;
                    v96 += 4;
                    if ( v95 == 0 )
                      goto LABEL_110;
                  }
                  v97 = v94 + 16LL * *v96 + 312;
                }
                else
                {
LABEL_110:
                  v97 = sub_CEE33C(v235, System.IDisposable_TypeInfo, 0);
                }
                v70 = (*(__int64 (__fastcall **)(__int64, _QWORD))v97)(v93, *(_QWORD *)(v97 + 8));
              }
              v57 = v225;
              if ( v238 != nullptr )
              {
                if ( *p_q == nullptr )
                  sub_CB6D80(v70);
                v98 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                objectives = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_q)->fields.objectives;
                if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v71 = j_il2cpp_runtime_class_init(v71);
                  v98 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v100 = v98->static_fields;
                _9__765_11 = (System_Func_TSource__bool__o *)v100->__9__765_11;
                if ( _9__765_11 == nullptr )
                {
                  if ( *(&v98->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v71);
                    v100 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v102 = v100->__9;
                  _9__765_11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ObjectiveDef, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__765_11,
                    v102,
                    `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_11()`,
                    0);
                  v103 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  v103->__9__765_11 = (System_Func_ObjectiveDef__bool__o *)_9__765_11;
                  sub_CB6AC8(&v103->__9__765_11, _9__765_11);
                }
                v104 = System.Linq.Enumerable$$Where<object>(
                         objectives,
                         _9__765_11,
                         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ObjectiveDef>());
                v105 = v104;
                if ( v104 == nullptr )
                  sub_CB6D80(0);
                v106 = v104->klass;
                v107 = *(unsigned __int16 *)&v104->klass->_2.rank;
                if ( v104->klass->_2.rank != 0u || v104->klass->_2.minimumAlignment != 0u )
                {
                  v108 = &v106->_1.interfaceOffsets->offset;
                  while ( *((System_Collections_Generic_IEnumerable_ObjectiveDef__c **)v108 - 1) != System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo )
                  {
                    --v107;
                    v108 += 4;
                    if ( v107 == 0 )
                      goto LABEL_126;
                  }
                  v109 = (__int64)&v106->vtable[*v108];
                }
                else
                {
LABEL_126:
                  v109 = sub_CEE33C(v104, System.Collections.Generic.IEnumerable<ObjectiveDef>_TypeInfo, 0);
                }
                v110 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v109)(
                         v105,
                         *(_QWORD *)(v109 + 8));
                v111 = v110;
                v56 = 0;
                v234 = v110;
                *(_QWORD *)&v232.fields.Item1 = 0;
                v232.fields.Item2 = (Il2CppObject *)&v234;
                if ( v110 == 0 )
LABEL_148:
                  sub_CB6D80(v110);
                while ( 1 )
                {
                  v112 = *(_QWORD *)v111;
                  v113 = *(unsigned __int16 *)(*(_QWORD *)v111 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v111 + 302LL) != 0 )
                  {
                    v114 = (int *)(*(_QWORD *)(v112 + 176) + 8LL);
                    while ( *((System_Collections_IEnumerator_c **)v114 - 1) != System.Collections.IEnumerator_TypeInfo )
                    {
                      --v113;
                      v114 += 4;
                      if ( v113 == 0 )
                        goto LABEL_134;
                    }
                    v115 = v112 + 16LL * *v114 + 312;
                  }
                  else
                  {
LABEL_134:
                    v115 = sub_CEE33C(v111, System.Collections.IEnumerator_TypeInfo, 0);
                  }
                  v116 = (*(__int64 (__fastcall **)(__int64, _QWORD))v115)(v111, *(_QWORD *)(v115 + 8));
                  if ( (v116 & 1) == 0 )
                    break;
                  v117 = v234;
                  if ( v234 == 0 )
                    sub_CB6D80(v116);
                  v118 = *(_QWORD *)v234;
                  v119 = *(unsigned __int16 *)(*(_QWORD *)v234 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v234 + 302LL) != 0 )
                  {
                    v120 = (int *)(*(_QWORD *)(v118 + 176) + 8LL);
                    while ( *((System_Collections_Generic_IEnumerator_ObjectiveDef__c **)v120 - 1) != System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo )
                    {
                      --v119;
                      v120 += 4;
                      if ( v119 == 0 )
                        goto LABEL_142;
                    }
                    v121 = v118 + 16LL * *v120 + 312;
                  }
                  else
                  {
LABEL_142:
                    v121 = sub_CEE33C(v234, System.Collections.Generic.IEnumerator<ObjectiveDef>_TypeInfo, 0);
                  }
                  v122 = (*(__int64 (__fastcall **)(__int64, _QWORD))v121)(v117, *(_QWORD *)(v121 + 8));
                  if ( v122 == 0 )
                    sub_CB6D80(0);
                  v110 = Cordon.Domain.Inventory$$Count(
                           (Cordon_Domain_Bag_o *)v238,
                           *(System_String_o **)(v122 + 24),
                           nullptr);
                  v111 = v234;
                  if ( (int)v110 < *(_DWORD *)(v122 + 40) )
                    ++v56;
                  if ( v234 == 0 )
                    goto LABEL_148;
                }
                v123 = v234;
                if ( v234 != 0 )
                {
                  v124 = *(_QWORD *)v234;
                  v125 = *(unsigned __int16 *)(*(_QWORD *)v234 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v234 + 302LL) != 0 )
                  {
                    v126 = (int *)(*(_QWORD *)(v124 + 176) + 8LL);
                    while ( *((System_IDisposable_c **)v126 - 1) != System.IDisposable_TypeInfo )
                    {
                      --v125;
                      v126 += 4;
                      if ( v125 == 0 )
                        goto LABEL_154;
                    }
                    v127 = v124 + 16LL * *v126 + 312;
                  }
                  else
                  {
LABEL_154:
                    v127 = sub_CEE33C(v234, System.IDisposable_TypeInfo, 0);
                  }
                  (*(void (__fastcall **)(__int64, _QWORD))v127)(v123, *(_QWORD *)(v127 + 8));
                }
                v57 = v225;
              }
              else
              {
                v56 = 0;
              }
            }
            else
            {
              v56 = 0;
              val2 = 0;
              v57 = 0;
            }
            v128 = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v50);
            if ( ((unsigned __int8)v128 & (v57 > 0)) == 0 )
              goto LABEL_175;
            v130 = this->fields.State;
            if ( v130 == nullptr )
              sub_CB6D80(v128);
            if ( *p_CS___8__locals1 == nullptr )
              sub_CB6D80(v128);
            v131 = (*p_CS___8__locals1)->fields.p;
            if ( v131 == nullptr )
              sub_CB6D80(v128);
            treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v130->fields.treasuries;
            if ( treasuries == nullptr )
              sub_CB6D80(0);
            v128 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                     treasuries,
                     (Il2CppObject *)v131->fields.faction,
                     (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
            if ( (int)v128 < v230 + 2000 )
              goto LABEL_175;
            v133 = this->fields.State;
            if ( v133 == nullptr )
              sub_CB6D80(v128);
            factionServiceOrders = v133->fields.factionServiceOrders;
            if ( factionServiceOrders == nullptr )
              sub_CB6D80(v128);
            if ( factionServiceOrders->fields._size > 47 )
              goto LABEL_175;
            v135 = v9;
            v136 = *p_CS___8__locals1;
            if ( *p_CS___8__locals1 == nullptr )
              sub_CB6D80(v128);
            _9__6 = (System_Func_TSource__bool__o *)v136->fields.__9__6;
            if ( _9__6 == nullptr )
            {
              _9__6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                _9__6,
                v136,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_0.<CirculationTemplates>b__6()`,
                0);
              v136->fields.__9__6 = (System_Func_FactionServiceOrder__bool__o *)_9__6;
              sub_CB6AC8(&v136->fields.__9__6, _9__6);
            }
            v128 = System.Linq.Enumerable$$Count<object>_19972364(
                     (System_Collections_Generic_IEnumerable_TSource__o *)factionServiceOrders,
                     _9__6,
                     (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<FactionServiceOrder>()_33213752);
            v9 = v135;
            if ( (int)v128 > 2 )
              goto LABEL_175;
            v138 = this->fields.State;
            if ( v138 == nullptr )
              sub_CB6D80(v128);
            v139 = (System_Collections_Generic_IEnumerable_TSource__o *)v138->fields.factionServiceOrders;
            v140 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v140,
              v31,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass765_1.<CirculationTemplates>b__7()`,
              0);
            v128 = System.Linq.Enumerable$$Any<object>_19928772(
                     v139,
                     v140,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionServiceOrder>());
            if ( (v128 & 1) == 0 && (val2 > 0 || v56 >= 1) )
            {
              if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v129);
              v183 = System.Math$$Min_27420944(10, val2, nullptr);
              v185 = *p_q;
              if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v184);
              v128 = Cordon.Domain.FactionServiceMarketRules$$Starter(v185, nullptr);
              v142 = 0;
              if ( (v128 & 1) != 0 )
                v186 = 15;
              else
                v186 = 0;
              v141 = 5 * v183 + 10 * v56 + v186 + 100;
            }
            else
            {
LABEL_175:
              v141 = 0;
              v142 = 1;
            }
            if ( *p_q == nullptr )
              sub_CB6D80(v128);
            v143 = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_q)->fields.objectives;
            v144 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
            {
              *(__n128 *)&v129 = j_il2cpp_runtime_class_init(v129);
              v144 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
            }
            v145 = v144->static_fields;
            _9__765_8 = (System_Func_TSource__TResult__o *)v145->__9__765_8;
            v147 = (System_String_o *)StringLiteral_1608;
            if ( _9__765_8 == nullptr )
            {
              if ( *(&v144->_2.cctor_finished + 1) == 0 )
              {
                j_il2cpp_runtime_class_init(v129);
                v145 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              }
              v148 = v145->__9;
              _9__765_8 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ObjectiveDef, string>_TypeInfo);
              System.Func<object, object>$$.ctor(
                _9__765_8,
                v148,
                `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_8()`,
                0);
              v149 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
              v149->__9__765_8 = (System_Func_ObjectiveDef__string__o *)_9__765_8;
              sub_CB6AC8(&v149->__9__765_8, _9__765_8);
            }
            v150 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                         v143,
                                                                         _9__765_8,
                                                                         (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ObjectiveDef, string>());
            v151 = System.String$$Join_26016484(v147, v150, nullptr);
            v153 = *p_q;
            if ( *(&Cordon.Domain.FactionServiceMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v152);
            if ( Cordon.Domain.FactionServiceMarketRules$$Starter(v153, nullptr) )
              v151 = System.String$$Concat((System_String_o *)StringLiteral_13444, v151, nullptr);
            if ( (v142 & 1) == 0 )
            {
              v154 = sub_CB6BC4(`string[]_TypeInfo`, 5);
              v155 = v154;
              if ( v154 == 0 )
                sub_CB6D80(0);
              if ( *(_DWORD *)(v154 + 24) == 0 )
                sub_CB6D88(v154);
              v156 = StringLiteral_1750;
              *(_QWORD *)(v154 + 32) = StringLiteral_1750;
              sub_CB6AC8(v154 + 32, v156);
              if ( (*(_DWORD *)(v155 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_268;
              v158 = (__int64 *)&StringLiteral_11823;
              if ( val2 <= 0 )
                v158 = &StringLiteral_1;
              v159 = *v158;
              *(_QWORD *)(v155 + 40) = *v158;
              sub_CB6AC8(v155 + 40, v159);
              if ( *(_DWORD *)(v155 + 24) < 3u )
LABEL_268:
                sub_CB6D88(v157);
              v160 = &StringLiteral_1;
              if ( v56 > 0 )
                v160 = (__int64 *)&StringLiteral_12594;
              v161 = *v160;
              *(_QWORD *)(v155 + 48) = *v160;
              sub_CB6AC8(v155 + 48, v161);
              if ( (*(_DWORD *)(v155 + 24) & 0xFFFFFFFC) == 0 )
                sub_CB6D88(v162);
              v163 = StringLiteral_13433;
              *(_QWORD *)(v155 + 56) = StringLiteral_13433;
              sub_CB6AC8(v155 + 56, v163);
              if ( *(_DWORD *)(v155 + 24) <= 4u )
                sub_CB6D88(v164);
              *(_QWORD *)(v155 + 64) = v151;
              sub_CB6AC8(v155 + 64, v151);
              v151 = System.String$$Concat_26014064((System_String_array *)v155, nullptr);
            }
            v165 = (Cordon_Domain_FactionServiceTemplateView_o *)sub_CB6D70(Cordon.Domain.FactionServiceTemplateView_TypeInfo);
            Cordon.Domain.FactionServiceTemplateView$$.ctor(v165, nullptr);
            if ( *p_q == nullptr )
              sub_CB6D80(v166);
            if ( v165 == nullptr )
              sub_CB6D80(v166);
            id = (*p_q)->fields.id;
            v165->fields.questId = id;
            sub_CB6AC8(&v165->fields, id);
            if ( *p_q == nullptr )
              sub_CB6D80(v168);
            v169 = (*p_q)->fields.requiredFaction;
            v165->fields.provider = v169;
            sub_CB6AC8(&v165->fields.provider, v169);
            v171 = this->fields.Catalog;
            if ( v171 == nullptr )
              sub_CB6D80(v170);
            if ( *p_q == nullptr )
              sub_CB6D80(v170);
            Factions = (System_Collections_Generic_Dictionary_object__object__o *)v171->fields.Factions;
            if ( Factions == nullptr )
              sub_CB6D80(0);
            v173 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                     Factions,
                     (Il2CppObject *)(*p_q)->fields.requiredFaction,
                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
            if ( v173 == nullptr )
              sub_CB6D80(0);
            monitor = (System_String_o *)v173[1].monitor;
            v165->fields.providerName = monitor;
            sub_CB6AC8(&v165->fields.providerName, monitor);
            if ( *p_q == nullptr )
              sub_CB6D80(v175);
            name = (*p_q)->fields.name;
            v165->fields.name = name;
            sub_CB6AC8(&v165->fields.name, name);
            v165->fields.requirements = v151;
            sub_CB6AC8(&v165->fields.requirements, v151);
            v165->fields.basePrice = v229;
            v165->fields.reserve = v230;
            *(_QWORD *)&v232.fields.Item1 = 0;
            v232.fields.Item2 = nullptr;
            *(_QWORD *)&v239.fields.Item1 = &v232;
            v239.fields.Item2 = (Il2CppObject *)v141;
            System.ValueTuple<int, object>$$.ctor(
              v239,
              (int32_t)v165,
              (Il2CppObject *)Method$System.ValueTuple<int, FactionServiceTemplateView>..ctor(),
              v177);
            if ( v226 == nullptr
              || (items = v226->fields._items,
                  item = v232,
                  v180 = Method$System.Collections.Generic.List<ValueTuple<int, FactionServiceTemplateView>>.Add(),
                  ++v226->fields._version,
                  items == nullptr) )
            {
              sub_CB6D80(v178);
            }
            size = v226->fields._size;
            if ( (unsigned int)size >= LODWORD(items->max_length) )
            {
              System.Collections.Generic.List<ValueTuple<int, object>>$$AddWithResize(
                v226,
                item,
                *(const MethodInfo_150C438 **)(*(_QWORD *)(v180[4] + 192LL) + 112LL));
            }
            else
            {
              v182 = &items->obj + size;
              v226->fields._size = size + 1;
              v182[2].monitor = item.fields.Item2;
              v182 = (Il2CppObject *)((char *)v182 + 40);
              v182[-1].monitor = *(void **)&item.fields.Item1;
              sub_CB6AC8(v182, 0);
            }
          }
        }
      }
    }
  }
  dictionary = v233.fields._dictionary;
  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
    *(System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o **)&v233.fields._index,
    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, QuestDef>.Dispose());
  if ( dictionary != nullptr )
    sub_CB6D78(dictionary);
  v189 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v188 = j_il2cpp_runtime_class_init(v188);
    v189 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v190 = v189->static_fields;
  _9__765_2 = (System_Func_TSource__TKey__o *)v190->__9__765_2;
  if ( _9__765_2 == nullptr )
  {
    if ( *(&v189->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v188);
      v190 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v192 = v190->__9;
    _9__765_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ValueTuple<int, FactionServiceTemplateView>, int>_TypeInfo);
    System.Func<ValueTuple<int, object>, int>$$.ctor(
      _9__765_2,
      v192,
      `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_2()`,
      0);
    p__9__765_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__765_2;
    *p__9__765_2 = (System_Func_ValueTuple_int__FactionServiceTemplateView___int__o *)_9__765_2;
    sub_CB6AC8(p__9__765_2, _9__765_2);
  }
  v194 = System.Linq.Enumerable$$OrderByDescending<ValueTuple<int, object>, int>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v226,
           _9__765_2,
           (const MethodInfo_13130AC *)Method$System.Linq.Enumerable.OrderByDescending<ValueTuple<int, FactionServiceTemplateView>, int>());
  v196 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v197 = v194;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v195 = j_il2cpp_runtime_class_init(v195);
    v196 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v198 = v196->static_fields;
  _9__765_3 = (System_Func_TSource__TKey__o *)v198->__9__765_3;
  if ( _9__765_3 == nullptr )
  {
    if ( *(&v196->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v195);
      v198 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v200 = v198->__9;
    _9__765_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ValueTuple<int, FactionServiceTemplateView>, string>_TypeInfo);
    System.Func<ValueTuple<int, object>, object>$$.ctor(
      _9__765_3,
      v200,
      `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_3()`,
      0);
    p__9__765_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__765_3;
    *p__9__765_3 = (System_Func_ValueTuple_int__FactionServiceTemplateView___string__o *)_9__765_3;
    sub_CB6AC8(p__9__765_3, _9__765_3);
  }
  v202 = System.Linq.Enumerable$$ThenBy<ValueTuple<int, object>, object>(
           v197,
           _9__765_3,
           (const MethodInfo_131F558 *)Method$System.Linq.Enumerable.ThenBy<ValueTuple<int, FactionServiceTemplateView>, string>());
  v204 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v205 = v202;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v203 = j_il2cpp_runtime_class_init(v203);
    v204 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v206 = v204->static_fields;
  _9__765_4 = (System_Func_TSource__TKey__o *)v206->__9__765_4;
  if ( _9__765_4 == nullptr )
  {
    if ( *(&v204->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v203);
      v206 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v208 = v206->__9;
    _9__765_4 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ValueTuple<int, FactionServiceTemplateView>, string>_TypeInfo);
    System.Func<ValueTuple<int, object>, object>$$.ctor(
      _9__765_4,
      v208,
      `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_4()`,
      0);
    p__9__765_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__765_4;
    *p__9__765_4 = (System_Func_ValueTuple_int__FactionServiceTemplateView___string__o *)_9__765_4;
    sub_CB6AC8(p__9__765_4, _9__765_4);
  }
  v210 = System.Linq.Enumerable$$ThenBy<ValueTuple<int, object>, object>(
           v205,
           _9__765_4,
           (const MethodInfo_131F558 *)Method$System.Linq.Enumerable.ThenBy<ValueTuple<int, FactionServiceTemplateView>, string>());
  v212 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v213 = (System_Collections_Generic_IEnumerable_TSource__o *)v210;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v211 = j_il2cpp_runtime_class_init(v211);
    v212 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v214 = v212->static_fields;
  _9__765_5 = (System_Func_TSource__TResult__o *)v214->__9__765_5;
  if ( _9__765_5 == nullptr )
  {
    if ( *(&v212->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v211);
      v214 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v216 = v214->__9;
    _9__765_5 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ValueTuple<int, FactionServiceTemplateView>, FactionServiceTemplateView>_TypeInfo);
    System.Func<ValueTuple<int, object>, object>$$.ctor(
      _9__765_5,
      v216,
      `Method$Cordon.Domain.GameWorld.<>c.<CirculationTemplates>b__765_5()`,
      0);
    p__9__765_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__765_5;
    *p__9__765_5 = (System_Func_ValueTuple_int__FactionServiceTemplateView___FactionServiceTemplateView__o *)_9__765_5;
    sub_CB6AC8(p__9__765_5, _9__765_5);
  }
  v218 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<ValueTuple<int, object>, object>(
                                                                v213,
                                                                _9__765_5,
                                                                (const MethodInfo_13143B8 *)Method$System.Linq.Enumerable.Select<ValueTuple<int, FactionServiceTemplateView>, FactionServiceTemplateView>());
  v14 = System.Linq.Enumerable$$ToArray<object>(v218, *v9);
  circulationTemplateCache = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Cordon.Domain.GameWorld$$get_CirculationEconomyActive(
                                                                                        this,
                                                                                        v219);
  if ( ((unsigned __int8)circulationTemplateCache & 1) != 0 )
  {
    if ( *p_p != nullptr )
    {
      v240.fields.Item1 = (int64_t)&v233;
      faction = (Il2CppObject *)(*p_p)->fields.faction;
      v222 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.circulationTemplateCache;
      v233.fields._dictionary = nullptr;
      v233.fields._index = 0;
      v233.fields._version = 0;
      v240.fields.Item2 = (Il2CppObject *)(now + 30);
      System.ValueTuple<long, object>$$.ctor(
        v240,
        (int64_t)v14,
        (Il2CppObject *)Method$System.ValueTuple<long, FactionServiceTemplateView[]>..ctor(),
        v220);
      if ( v222 != nullptr )
      {
        System.Collections.Generic.Dictionary<object, ValueTuple<long, object>>$$set_Item(
          v222,
          faction,
          *(System_ValueTuple_long__object__o *)&v233.fields._dictionary,
          (const MethodInfo_188079C *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<long, FactionServiceTemplateView[]>>.set_Item());
        return (Cordon_Domain_FactionServiceTemplateView_array *)v14;
      }
    }
    goto LABEL_262;
  }
  return (Cordon_Domain_FactionServiceTemplateView_array *)v14;
}

