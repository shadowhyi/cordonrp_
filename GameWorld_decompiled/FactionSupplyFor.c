// Function: FactionSupplyFor
// Signature: private FactionSupplyView FactionSupplyFor(Player p) { }
// Resolved:  0x01075F54 (via va)
// Source:    RVA 0x1075F54, Offset 0x1071F54, VA 0x1075F54

Cordon_Domain_FactionSupplyView_o *Cordon.Domain.GameWorld$$FactionSupplyFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass792_0_o *v5; // x20
  Cordon_Domain_FactionSupplyState_o *CanManage; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_FactionSupplyView_o *v8; // x21
  const MethodInfo *v9; // x1
  const MethodInfo *v10; // x2
  long double v11; // q0
  System_String_o *faction; // x23
  Cordon_Domain_Player_o *v13; // x8
  bool v14; // w0
  const MethodInfo *v15; // x2
  _BOOL4 enabled; // w8
  const MethodInfo *v17; // x2
  Cordon_Domain_Player_o *v18; // x8
  System_Collections_Generic_Dictionary_string__int__o *stock; // x23
  System_String_o *v20; // x22
  System_Func_ItemDef__int__o *v21; // x24
  const MethodInfo *v22; // x4
  Cordon_Domain_ItemView_array *v23; // x0

  if ( (byte_2077162 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSupplyView_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass792_0.<FactionSupplyFor>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass792_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077162 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass792_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass792_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass792_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_21;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  v8 = (Cordon_Domain_FactionSupplyView_o *)sub_CB6D70(Cordon.Domain.FactionSupplyView_TypeInfo);
  Cordon.Domain.FactionSupplyView$$.ctor(v8, nullptr);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v9) )
    goto LABEL_10;
  CanManage = (Cordon_Domain_FactionSupplyState_o *)Cordon.Domain.GameWorld$$TradeCanManage(this, *p_p, v10);
  if ( ((unsigned __int8)CanManage & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_21;
    faction = (*p_p)->fields.faction;
    if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v11);
    CanManage = (Cordon_Domain_FactionSupplyState_o *)Cordon.Domain.FactionSupplyRules$$Supported(faction, nullptr);
  }
  else
  {
LABEL_10:
    CanManage = nullptr;
  }
  if ( v8 == nullptr || (v13 = *p_p, v8->fields.enabled = (unsigned __int8)CanManage & 1, v13 == nullptr) )
LABEL_21:
    sub_CB6D80(CanManage);
  v14 = System.String$$op_Equality(v13->fields.faction, (System_String_o *)StringLiteral_9566, nullptr);
  enabled = v8->fields.enabled;
  v8->fields.science = v14;
  if ( enabled )
  {
    CanManage = (Cordon_Domain_FactionSupplyState_o *)Cordon.Domain.GameWorld$$FactionSupplyAccess(this, *p_p, v15);
    v8->fields.available = (unsigned __int8)CanManage & 1;
    if ( ((unsigned __int8)CanManage & 1) != 0 )
    {
      if ( *p_p != nullptr )
      {
        CanManage = Cordon.Domain.GameWorld$$RefreshFactionSupply(this, (*p_p)->fields.faction, v17);
        if ( CanManage == nullptr )
        {
          v8->fields.available = false;
          return v8;
        }
        v18 = *p_p;
        v8->fields.nextUtc = CanManage->fields.nextUtc;
        if ( v18 != nullptr )
        {
          stock = CanManage->fields.stock;
          v20 = v18->fields.faction;
          v21 = (System_Func_ItemDef__int__o *)sub_CB6D70(System.Func<ItemDef, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            v21,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass792_0.<FactionSupplyFor>b__0()`,
            0);
          v23 = Cordon.Domain.GameWorld$$SpecialSupplyRows(this, v20, stock, v21, v22);
          v8->fields.items = v23;
          sub_CB6AC8(&v8->fields.items, v23);
          return v8;
        }
      }
      goto LABEL_21;
    }
  }
  return v8;
}

