// Function: TradeBrowse
// Signature: private Result TradeBrowse(Player p, string f) { }
// Resolved:  0x00FDDA38 (via va)
// Source:    RVA 0xFDDA38, Offset 0xFD9A38, VA 0xFDDA38

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TradeBrowse(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ValueTuple_string__double___o *tradeBrowsers; // x0
  const MethodInfo *v8; // x3
  const MethodInfo_175BE60 *v10; // x3
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *v12; // x21
  Il2CppObject *id; // x19
  double v14; // d0
  System_ValueTuple_object__double__o v15; // [xsp+0h] [xbp-40h] BYREF
  System_ValueTuple_object__double__o v16; // 0:x0.16

  if ( (byte_2077183 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.set_Item());
    sub_CB6B1C(&Method$System.ValueTuple<string, double>..ctor());
    sub_CB6B1C(&StringLiteral_15282);
    sub_CB6B1C(&StringLiteral_12320);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077183 = 1;
  }
  tradeBrowsers = (System_Collections_Generic_Dictionary_string__ValueTuple_string__double___o *)System.String$$op_Equality(
                                                                                                   f,
                                                                                                   (System_String_o *)StringLiteral_1,
                                                                                                   nullptr);
  if ( ((unsigned __int8)tradeBrowsers & 1) != 0 )
  {
    if ( p != nullptr )
    {
      tradeBrowsers = this->fields.tradeBrowsers;
      if ( tradeBrowsers != nullptr )
      {
        System.Collections.Generic.Dictionary<object, ValueTuple<object, double>>$$Remove(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)tradeBrowsers,
          (Il2CppObject *)p->fields.id,
          (const MethodInfo_1884728 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.Remove());
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
      }
    }
LABEL_13:
    sub_CB6D80(tradeBrowsers);
  }
  tradeBrowsers = (System_Collections_Generic_Dictionary_string__ValueTuple_string__double___o *)Cordon.Domain.GameWorld$$TradeCanOrderFrom(
                                                                                                   this,
                                                                                                   p,
                                                                                                   f,
                                                                                                   v8);
  if ( ((unsigned __int8)tradeBrowsers & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_15282,
             nullptr);
  if ( p == nullptr )
    goto LABEL_13;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_13;
  v12 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->fields.tradeBrowsers;
  id = (Il2CppObject *)p->fields.id;
  v16.fields.Item1 = (Il2CppObject *)&v15;
  *(_QWORD *)&v16.fields.Item2 = f;
  v14 = State->fields.time + 180.0;
  v15.fields.Item1 = nullptr;
  v15.fields.Item2 = 0.0;
  System.ValueTuple<object, double>$$.ctor(
    v16,
    (Il2CppObject *)Method$System.ValueTuple<string, double>..ctor(),
    v14,
    v10);
  if ( v12 == nullptr )
    goto LABEL_13;
  System.Collections.Generic.Dictionary<object, ValueTuple<object, double>>$$set_Item(
    v12,
    id,
    v15,
    (const MethodInfo_1883244 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, double>>.set_Item());
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12320, nullptr);
}

