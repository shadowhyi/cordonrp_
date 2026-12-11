// Function: RecordNpcShortage
// Signature: private void RecordNpcShortage(TraderStock s, TraderDef t, Player p, int value) { }
// Resolved:  0x01067458 (via va)
// Source:    RVA 0x1067458, Offset 0x1063458, VA 0x1067458

void Cordon.Domain.GameWorld$$RecordNpcShortage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        Cordon_Domain_Player_o *p,
        int32_t value,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__int__o *shortage; // x0
  Cordon_Domain_NpcMarketState_o *market; // x22
  long double v13; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v14; // x22
  Il2CppObject *id; // x21
  int32_t v16; // w23
  int32_t buybackCash; // w20
  int32_t v18; // w0
  int32_t valuea; // [xsp+Ch] [xbp-34h] BYREF

  if ( (byte_207710D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207710D = 1;
  }
  valuea = 0;
  shortage = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$NpcMarketEligible(
                                                                       this,
                                                                       t,
                                                                       (const MethodInfo *)t);
  if ( ((unsigned __int8)shortage & 1) != 0 )
  {
    if ( s != nullptr )
    {
      if ( s->fields.buybackCash >= value )
        return;
      market = s->fields.market;
      if ( market != nullptr && p != nullptr )
      {
        shortage = market->fields.shortage;
        if ( shortage != nullptr )
        {
          if ( !System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)shortage,
                  (Il2CppObject *)p->fields.id,
                  (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
          {
            shortage = market->fields.shortage;
            if ( shortage == nullptr )
              goto LABEL_18;
            if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)shortage,
                   (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) > 511 )
              return;
          }
          shortage = market->fields.shortage;
          if ( shortage != nullptr )
          {
            System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)shortage,
              (Il2CppObject *)p->fields.id,
              &valuea,
              (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
            v14 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)market->fields.shortage;
            id = (Il2CppObject *)p->fields.id;
            v16 = valuea;
            buybackCash = s->fields.buybackCash;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v13);
            v18 = System.Math$$Min_27420944(40000, value - buybackCash, nullptr);
            shortage = (System_Collections_Generic_Dictionary_string__int__o *)System.Math$$Max_27420712(
                                                                                 v16,
                                                                                 v18,
                                                                                 nullptr);
            if ( v14 != nullptr )
            {
              System.Collections.Generic.Dictionary<object, int>$$set_Item(
                v14,
                id,
                (int32_t)shortage,
                (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
              return;
            }
          }
        }
      }
    }
LABEL_18:
    sub_CB6D80(shortage);
  }
}

