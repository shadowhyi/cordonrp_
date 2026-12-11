// Function: ReputationTradeStanding
// Signature: private int ReputationTradeStanding(Player p, string faction) { }
// Resolved:  0x0105AA54 (via va)
// Source:    RVA 0x105AA54, Offset 0x1056A54, VA 0x105AA54

int32_t Cordon.Domain.GameWorld$$ReputationTradeStanding(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  bool v6; // w0
  long double v7; // q0
  int32_t v8; // w21
  bool v9; // w20
  int32_t v10; // w1
  int32_t v11; // w0
  Cordon_Domain_GameWorld_o *v12; // x0
  int v13; // w20
  const MethodInfo *v14; // x2
  int32_t v15; // w0
  int32_t v16; // w0
  int32_t value; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_2077345 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077345 = 1;
  }
  value = 0;
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)p->fields.reputation) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)faction,
         &value,
         (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
  v8 = value;
  v9 = v6;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  if ( v9 )
    v10 = v8;
  else
    v10 = 0;
  v11 = System.Math$$Min_27420944(300, v10, nullptr);
  v12 = (Cordon_Domain_GameWorld_o *)System.Math$$Max_27420712(-100, v11, nullptr);
  v13 = (int)v12;
  v15 = Cordon.Domain.GameWorld$$PublicScore(v12, p, v14);
  v16 = System.Math$$Min_27420944(100, v15 / 5, nullptr);
  return System.Math$$Max_27420712(-100, v16, nullptr) + v13;
}

