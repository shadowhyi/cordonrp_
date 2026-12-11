// Function: BankTransfer
// Signature: private Result BankTransfer(Player p, int amount, bool deposit) { }
// Resolved:  0x00FDB6AC (via va)
// Source:    RVA 0xFDB6AC, Offset 0xFD76AC, VA 0xFDB6AC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BankTransfer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t amount,
        bool deposit,
        const MethodInfo *method)
{
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  bool v11; // w0
  const MethodInfo *v12; // x3
  long double v13; // q0
  unsigned int v14; // w23
  __int64 *v15; // x8
  __int64 *v16; // x9
  signed int v18; // w24
  const MethodInfo *v19; // x3
  System_String_o *v20; // x0
  int64_t bankBalance; // x8
  int32_t money; // w9
  int32_t v23; // w8
  bool v24; // vf
  int32_t v25; // w8
  int64_t v26; // x9
  System_String_o *v27; // x0
  __int64 *v28; // x8
  System_String_o *v29; // x20
  __int64 v30; // x1
  __int64 v31; // x1
  __int64 v32; // x1
  System_String_o *v33; // x0
  __int64 v34; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20771A6 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12045);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_690);
    sub_CB6B1C(&StringLiteral_14146);
    sub_CB6B1C(&StringLiteral_12970);
    sub_CB6B1C(&StringLiteral_12926);
    sub_CB6B1C(&StringLiteral_15173);
    sub_CB6B1C(&StringLiteral_6918);
    sub_CB6B1C(&StringLiteral_7729);
    sub_CB6B1C(&StringLiteral_14164);
    byte_20771A6 = 1;
  }
  v34 = 0;
  v9 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v9
    || this->fields._TesterMode_k__BackingField
    || p == nullptr
    || (v11 = Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v9, p->fields.bankProvider, v10),
        (unsigned int)(amount - 1) > 0xF423F)
    || !v11 )
  {
    v15 = &StringLiteral_6918;
    v16 = &StringLiteral_15173;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  if ( (unsigned int)amount >= 2 )
    v14 = (amount + 199) / 0xC8u;
  else
    v14 = 0;
  v18 = amount - v14;
  LODWORD(v34) = amount - v14;
  HIDWORD(v34) = v14;
  if ( !deposit )
  {
    bankBalance = p->fields.bankBalance;
    if ( bankBalance < (unsigned int)amount || (money = p->fields.money) > 10000000 - v18 )
    {
      v15 = &StringLiteral_8832;
      v16 = &StringLiteral_12970;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
    }
    p->fields.money = money + v18;
    p->fields.bankBalance = bankBalance - (unsigned int)amount;
    if ( v14 == 0 )
      goto LABEL_27;
LABEL_26:
    Cordon.Domain.GameWorld$$AddBankFee(this, p->fields.bankProvider, v14, v12);
    goto LABEL_27;
  }
  if ( Cordon.Domain.GameWorld$$TradeEmbargo(this, p, p->fields.bankProvider, v12)
    || (v20 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, p->fields.bankProvider, v19),
        System.String$$op_Equality(v20, (System_String_o *)StringLiteral_10412, nullptr)) )
  {
    v15 = &StringLiteral_7729;
    v16 = &StringLiteral_14164;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v23 = p->fields.money;
  v24 = __OFSUB__(v23, amount);
  v25 = v23 - amount;
  if ( v25 < 0 != v24 || (v26 = p->fields.bankBalance) > (unsigned int)(100000000 - v18) )
  {
    v15 = &StringLiteral_8832;
    v16 = &StringLiteral_12926;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  p->fields.money = v25;
  p->fields.bankBalance = v26 + v18;
  if ( v14 != 0 )
    goto LABEL_26;
LABEL_27:
  v27 = (System_String_o *)sub_CB6BC4(`string[]_TypeInfo`, 5);
  v28 = (__int64 *)&StringLiteral_12045;
  if ( !deposit )
    v28 = &StringLiteral_14146;
  if ( v27 == nullptr )
    sub_CB6D80(0);
  v29 = v27;
  if ( LODWORD(v27[1].klass) != 0 )
  {
    v30 = *v28;
    v27[1].monitor = (void *)*v28;
    sub_CB6AC8(&v27[1].monitor, v30);
    v27 = System.Int32$$ToString((int32_t)&v34, nullptr);
    if ( ((__int64)v29[1].klass & 0xFFFFFFFE) != 0 )
    {
      v29[1].fields = (System_String_Fields)v27;
      sub_CB6AC8(&v29[1].fields, v27);
      if ( LODWORD(v29[1].klass) > 2 )
      {
        v31 = StringLiteral_690;
        v29[2].klass = (System_String_c *)StringLiteral_690;
        sub_CB6AC8(&v29[2], v31);
        v27 = System.Int32$$ToString((int32_t)&v34 + 4, nullptr);
        if ( ((__int64)v29[1].klass & 0xFFFFFFFC) != 0 )
        {
          v29[2].monitor = v27;
          sub_CB6AC8(&v29[2].monitor, v27);
          if ( LODWORD(v29[1].klass) > 4 )
          {
            v32 = StringLiteral_683;
            v29[2].fields = (System_String_Fields)StringLiteral_683;
            sub_CB6AC8(&v29[2].fields, v32);
            v33 = System.String$$Concat_26014064((System_String_array *)v29, nullptr);
            return Cordon.Domain.Result$$Good(v33, nullptr);
          }
        }
      }
    }
  }
  sub_CB6D88(v27);
}

