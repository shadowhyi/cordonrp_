// Function: Unload
// Signature: private Result Unload(Player p) { }
// Resolved:  0x00FF2334 (via va)
// Source:    RVA 0xFF2334, Offset 0xFEE334, VA 0xFF2334

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Unload(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x21
  bool TesterMode_k__BackingField; // w22
  System_Func_string__o *v7; // x23
  Cordon_Domain_Result_o *v8; // x0
  Cordon_Domain_Result_o *v9; // x20
  __int64 v10; // x1

  if ( (byte_20773C1 & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&StringLiteral_1);
    byte_20773C1 = 1;
  }
  Catalog = this->fields.Catalog;
  TesterMode_k__BackingField = this->fields._TesterMode_k__BackingField;
  v7 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v7, this, Method$Cordon.Domain.GameWorld.NextId(), 0);
  v8 = Cordon.Domain.Combat.MagazineTransactions$$Unload(p, Catalog, TesterMode_k__BackingField, v7, nullptr);
  if ( v8 == nullptr )
    goto LABEL_8;
  v9 = v8;
  if ( v8->fields.ok )
  {
    if ( p != nullptr )
    {
      v10 = StringLiteral_1;
      p->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
      sub_CB6AC8(&p->fields.reloadWeapon, v10);
      *(_OWORD *)&p->fields.reloadUntil = xmmword_504D60;
      return v9;
    }
LABEL_8:
    sub_CB6D80(v8);
  }
  return v9;
}

