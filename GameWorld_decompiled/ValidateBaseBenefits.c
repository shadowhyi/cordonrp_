// Function: ValidateBaseBenefits
// Signature: private void ValidateBaseBenefits() { }
// Resolved:  0x0101F9C8 (via va)
// Source:    RVA 0x101F9C8, Offset 0x101B9C8, VA 0x101F9C8

void Cordon.Domain.GameWorld$$ValidateBaseBenefits(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *baseAllowances; // x0
  _BOOL8 v5; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *key; // x20
  Il2CppObject *value; // x29
  long double v10; // q0
  Cordon_Domain_FactionStructureDef_o *v11; // x0
  double v12; // d0
  const MethodInfo *v13; // x2
  __int64 v14; // x0
  System_InvalidOperationException_o *v15; // x20
  System_String_o *v16; // x0
  __int64 v17; // x0
  long double v18; // q0
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_GameWorld___c_c *v20; // x0
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1749_0; // x20
  Cordon_Domain_GameWorld___c_o *v24; // x21
  System_Func_Player__bool__o **p__9__1749_0; // x0
  __int64 v26; // x0
  System_InvalidOperationException_o *v27; // x19
  void *v28; // x0
  __int64 v29; // x0
  System_String_o *v30; // x0
  __int64 v31; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v32; // [xsp+8h] [xbp-C8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v33; // [xsp+30h] [xbp-A0h] BYREF

  v2 = this;
  if ( (byte_207742C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.GetEnumerator());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, BaseAllowance>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, BaseAllowance>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, BaseAllowance>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, BaseAllowance>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, BaseAllowance>.get_Value());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseBenefits>b__1749_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_207742C = 1;
  }
  State = v2->fields.State;
  memset(&v33, 0, sizeof(v33));
  if ( State == nullptr )
    goto LABEL_34;
  baseAllowances = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.baseAllowances;
  if ( baseAllowances == nullptr )
  {
    v26 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v27 = (System_InvalidOperationException_o *)sub_CB6D70(v26);
    v28 = &StringLiteral_4069;
    goto LABEL_37;
  }
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v32,
    baseAllowances,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.GetEnumerator());
  v33 = v32;
  v32.fields._dictionary = nullptr;
  *(_QWORD *)&v32.fields._version = &v33;
  while ( 1 )
  {
    v5 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
           &v33,
           (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, BaseAllowance>.MoveNext());
    if ( !v5 )
      break;
    Catalog = v2->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v5);
    Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
    if ( Factions == nullptr )
      sub_CB6D80(0);
    key = v33.fields._current.fields.key;
    value = v33.fields._current.fields.value;
    if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           Factions,
           v33.fields._current.fields.key,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
    {
      if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      v11 = Cordon.Domain.FactionRanks$$Get((System_String_o *)key, nullptr);
      if ( value != nullptr
        && v11 != nullptr
        && ((unsigned __int64)value[2].klass & 0x8000000000000000LL) == 0
        && LODWORD(value[2].monitor) <= 0x69
        && (unsigned __int8)LODWORD(value[2].monitor) == 35
                                                       * ((122713352
                                                         * (unsigned __int64)(unsigned __int8)LODWORD(value[2].monitor)) >> 32) )
      {
        v12 = *(double *)&value[1].monitor;
        if ( ((*(_QWORD *)&v12 >> 52) & 0x7FFLL) != 0x7FF
          && v12 >= 0.0
          && v12 < 3602.0
          && (System.String$$IsNullOrEmpty((System_String_o *)value[1].klass, nullptr)
           || Cordon.Domain.GameWorld$$FindPlayer(v2, (System_String_o *)value[1].klass, v13) != nullptr) )
        {
          continue;
        }
      }
    }
    v14 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v15 = (System_InvalidOperationException_o *)sub_CB6D70(v14);
    v16 = (System_String_o *)sub_CB6B30(&StringLiteral_3387);
    System.InvalidOperationException$$.ctor_27416484(v15, v16, nullptr);
    v17 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBaseBenefits());
    sub_CB6C44(v15, v17);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v33,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, BaseAllowance>.Dispose());
  v19 = v2->fields.State;
  if ( v19 == nullptr )
LABEL_34:
    sub_CB6D80(this);
  v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v19->fields.players;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
    v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v20->static_fields;
  _9__1749_0 = (System_Func_TSource__bool__o *)static_fields->__9__1749_0;
  if ( _9__1749_0 == nullptr )
  {
    if ( *(&v20->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v18);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v24 = static_fields->__9;
    _9__1749_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1749_0,
      v24,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateBaseBenefits>b__1749_0()`,
      0);
    p__9__1749_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1749_0;
    *p__9__1749_0 = (System_Func_Player__bool__o *)_9__1749_0;
    sub_CB6AC8(p__9__1749_0, _9__1749_0);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         players,
         _9__1749_0,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
  {
    v29 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v27 = (System_InvalidOperationException_o *)sub_CB6D70(v29);
    v28 = &StringLiteral_3549;
LABEL_37:
    v30 = (System_String_o *)sub_CB6B30(v28);
    System.InvalidOperationException$$.ctor_27416484(v27, v30, nullptr);
    v31 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateBaseBenefits());
    sub_CB6C44(v27, v31);
  }
}

