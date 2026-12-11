// Function: StaticQuestIssuer
// Signature: private GameWorld.QuestIssuer StaticQuestIssuer(Player p, TraderDef t, string branch, bool completing) { }
// Resolved:  0x0108A7EC (via va)
// Source:    RVA 0x108A7EC, Offset 0x10867EC, VA 0x108A7EC

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$StaticQuestIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TraderDef_o *t,
        System_String_o *branch,
        bool completing,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x3
  System_String_o *v16; // x24
  const MethodInfo *v17; // x5
  __int64 v18; // x22
  _BOOL8 v19; // x0
  System_String_o *id; // x1
  System_String_o *name; // x1
  System_String_o *faction; // x1
  Cordon_Domain_Point_o position; // x8
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x3
  const MethodInfo *v26; // x1
  bool v27; // w0

  if ( (byte_20772A3 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    sub_CB6B1C(&StringLiteral_10036);
    byte_20772A3 = 1;
  }
  if ( t != nullptr )
  {
    v11 = Cordon.Domain.GameWorld$$StaticServiceActive(this, t, (const MethodInfo *)t);
    if ( v11 )
    {
      IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v11, p, v12);
      if ( IsMerchantHuman )
      {
        v16 = Cordon.Domain.GameWorld$$NpcTradeFaction((Cordon_Domain_GameWorld_o *)IsMerchantHuman, t, v14);
        if ( (completing || !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, v16, v15))
          && (!System.String$$op_Inequality(branch, (System_String_o *)StringLiteral_10036, nullptr)
           || Cordon.Domain.GameWorld$$QuestAudience(this, p, v16, branch, completing, v17)) )
        {
          v18 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
          Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v18, nullptr);
          if ( v18 != 0 )
          {
            id = t->fields.id;
            *(_QWORD *)(v18 + 16) = id;
            sub_CB6AC8(v18 + 16, id);
            name = t->fields.name;
            *(_QWORD *)(v18 + 24) = name;
            sub_CB6AC8(v18 + 24, name);
            faction = t->fields.faction;
            *(_QWORD *)(v18 + 32) = faction;
            sub_CB6AC8(v18 + 32, faction);
            position = t->fields.position;
            *(_BYTE *)(v18 + 49) = 1;
            *(Cordon_Domain_Point_o *)(v18 + 40) = position;
            if ( !Cordon.Domain.GameWorld$$QuestPeace(this, p, v24)
              || !(v19 = Cordon.Domain.GameWorld$$ServiceNear(this, p, t, v25)) )
            {
              v27 = false;
              goto LABEL_18;
            }
            if ( p != nullptr )
            {
              v27 = Cordon.Domain.GameWorld$$Sight(this, p->fields.position, t->fields.position, v26);
LABEL_18:
              *(_BYTE *)(v18 + 48) = v27;
              return (Cordon_Domain_GameWorld_QuestIssuer_o *)v18;
            }
          }
          sub_CB6D80(v19);
        }
      }
    }
  }
  return nullptr;
}

