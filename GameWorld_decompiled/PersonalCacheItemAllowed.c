// Function: PersonalCacheItemAllowed
// Signature: private bool PersonalCacheItemAllowed(Player p, ItemDef item) { }
// Resolved:  0x0103F85C (via va)
// Source:    RVA 0x103F85C, Offset 0x103B85C, VA 0x103F85C

bool Cordon.Domain.GameWorld$$PersonalCacheItemAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  System_Func_long__o *merchantClock; // x8
  int64_t v8; // x0
  const MethodInfo *v9; // x3
  int v10; // w20
  int32_t v12; // w8

  v6 = this;
  if ( (byte_2077024 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9281);
    sub_CB6B1C(&StringLiteral_7958);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_8722);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6685);
    byte_2077024 = 1;
  }
  merchantClock = v6->fields.merchantClock;
  if ( merchantClock != nullptr )
  {
    v8 = ((__int64 (__fastcall *)(intptr_t, intptr_t, Cordon_Domain_ItemDef_o *, const MethodInfo *))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method,
           item,
           method);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PersonalCachePressure(v6, p, v8, v9);
    if ( (_DWORD)this == 0 )
      return true;
    if ( item != nullptr )
    {
      v10 = (int)this;
      if ( System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_9281, nullptr)
        || System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_7958, nullptr)
        || System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_8722, nullptr)
        || System.String$$op_Equality(item->fields.kind, (System_String_o *)StringLiteral_6685, nullptr)
        || System.String$$op_Equality(item->fields.id, (System_String_o *)StringLiteral_9570, nullptr) )
      {
        return true;
      }
      if ( v10 <= 9 )
        v12 = 600;
      else
        v12 = 300;
      if ( v10 > 14 )
        v12 = 150;
      return item->fields.price < v12;
    }
  }
  sub_CB6D80(this);
}

