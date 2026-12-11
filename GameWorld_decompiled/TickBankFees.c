// Function: TickBankFees
// Signature: private void TickBankFees(long now) { }
// Resolved:  0x0106F67C (via va)
// Source:    RVA 0x106F67C, Offset 0x106B67C, VA 0x106F67C

void Cordon.Domain.GameWorld$$TickBankFees(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  __int128 v7; // q0
  Il2CppObject *key; // x22
  Il2CppObject *value; // x25
  Cordon_Domain_GameWorld___c__DisplayClass891_0_o *v10; // x20
  __int64 v11; // x0
  System_String_o **p_f; // x21
  __int64 v13; // x0
  int64_t klass; // x22
  __int64 v15; // x0
  Cordon_Domain_WorldState_o *v16; // x8
  int v17; // w23
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x0
  int32_t v19; // w24
  long double v20; // q0
  int64_t v21; // x0
  Cordon_Domain_WorldState_o *v22; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v23; // x23
  System_String_o *v24; // x21
  int64_t v25; // x22
  int32_t v26; // w0
  __int64 v27; // x0
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v30; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x0
  Cordon_Domain_GameWorld_o *v32; // x0
  const MethodInfo *v33; // x3
  Cordon_Domain_GameWorld_o *v34; // x21
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x8
  __int64 monitor; // x9
  __int64 v37; // x10
  int64_t v38; // x20
  unsigned __int64 v39; // x22
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v40; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v41; // [xsp+30h] [xbp-90h] BYREF

  v4 = this;
  if ( (byte_20771A7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FinanceFeePool>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FinanceFeePool>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FinanceFeePool>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FinanceFeePool>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FinanceFeePool>.get_Value());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass891_0.<TickBankFees>b__0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass891_0_TypeInfo`);
    byte_20771A7 = 1;
  }
  State = v4->fields.State;
  memset(&v41, 0, sizeof(v41));
  if ( State == nullptr )
    goto LABEL_38;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_38;
  if ( now / 86400 <= finance->fields.paidDay )
    return;
  this = (Cordon_Domain_GameWorld_o *)finance->fields.fees;
  finance->fields.paidDay = now / 86400;
  if ( this == nullptr )
LABEL_38:
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v40,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FinanceFeePool>.GetEnumerator());
  v7 = *(_OWORD *)&v40.fields._dictionary;
  *(_QWORD *)&v41.fields._getEnumeratorRetType = *(_QWORD *)&v40.fields._getEnumeratorRetType;
  v40.fields._dictionary = nullptr;
  *(_QWORD *)&v40.fields._version = &v41;
  *(_OWORD *)&v41.fields._dictionary = v7;
  v41.fields._current = v40.fields._current;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v41,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FinanceFeePool>.MoveNext()) )
  {
    key = v41.fields._current.fields.key;
    value = v41.fields._current.fields.value;
    v10 = (Cordon_Domain_GameWorld___c__DisplayClass891_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass891_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass891_0$$.ctor`(v10, nullptr);
    if ( v10 == nullptr )
      sub_CB6D80(v11);
    v10->fields.f = (System_String_o *)key;
    p_f = &v10->fields.f;
    sub_CB6AC8(&v10->fields, key);
    if ( value == nullptr )
      sub_CB6D80(v13);
    klass = (int64_t)value[1].klass;
    v15 = Cordon.Domain.FactionDevelopment$$TreasuryLimit(*p_f, nullptr);
    v16 = v4->fields.State;
    if ( v16 == nullptr )
      sub_CB6D80(v15);
    v17 = v15;
    treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v16->fields.treasuries;
    if ( treasuries == nullptr )
      sub_CB6D80(0);
    v19 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
            treasuries,
            (Il2CppObject *)*p_f,
            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v20);
    v21 = System.Math$$Min_27420956(klass, v17 - v19, nullptr);
    v22 = v4->fields.State;
    if ( v22 == nullptr )
      sub_CB6D80(v21);
    v23 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v22->fields.treasuries;
    if ( v23 == nullptr )
      sub_CB6D80(v21);
    v24 = *p_f;
    v25 = v21;
    v26 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)v22->fields.treasuries,
            (Il2CppObject *)v24,
            (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    System.Collections.Generic.Dictionary<object, int>$$set_Item(
      v23,
      (Il2CppObject *)v24,
      v26 + v25,
      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    value[1].klass = (Il2CppClass *)((char *)value[1].klass - v25);
    v28 = v4->fields.State;
    if ( v28 == nullptr )
      sub_CB6D80(v27);
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.players;
    v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v30,
      v10,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass891_0.<TickBankFees>b__0()`,
      0);
    v31 = System.Linq.Enumerable$$Where<object>(
            players,
            v30,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v32 = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$ToArray<object>(
                                         v31,
                                         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
    v34 = v32;
    if ( v32 == nullptr )
      sub_CB6D80(0);
    combatFrames = v32->fields.combatFrames;
    if ( combatFrames != nullptr )
    {
      monitor = (__int64)value[1].monitor;
      v37 = (int)combatFrames;
      v38 = monitor / (int)combatFrames;
      if ( v38 >= 1 )
      {
        if ( (int)combatFrames >= 1 )
        {
          v39 = 0;
          do
          {
            if ( v39 >= (unsigned int)combatFrames )
              sub_CB6D88(v32);
            Cordon.Domain.GameWorld$$CreditFinanceCash(
              v32,
              *((Cordon_Domain_Player_o **)&v34->fields.combatFrameCursor + v39),
              v38,
              v33);
            LODWORD(combatFrames) = v34->fields.combatFrames;
            ++v39;
          }
          while ( (__int64)v39 < (int)combatFrames );
          monitor = (__int64)value[1].monitor;
          v37 = (int)combatFrames;
        }
        value[1].monitor = (void *)(monitor - v37 * v38);
      }
    }
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v41,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FinanceFeePool>.Dispose());
}

