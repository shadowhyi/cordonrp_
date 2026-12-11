// Function: SetFactionRank
// Signature: private Result SetFactionRank(Player p, string target, int rank) { }
// Resolved:  0x00FFF1B4 (via va)
// Source:    RVA 0xFFF1B4, Offset 0xFFB1B4, VA 0xFFF1B4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetFactionRank(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *target,
        int32_t rank,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x22
  const MethodInfo *v10; // x2
  System_String_Fields v11; // x0
  const MethodInfo *v12; // x2
  __int64 *v13; // x8
  __int64 *v14; // x9
  bool v16; // w0
  long double v17; // q0
  System_String_o *faction; // x23
  System_String_o *factionPost; // x24
  Cordon_Domain_FactionPostDef_o *v20; // x0
  System_String_o *v21; // x23
  System_String_o *v22; // x24
  System_String_o *name; // x1
  __int64 v24; // x1
  System_String_o *v25; // x1
  __int64 v26; // x1
  long double v27; // q0
  System_String_o *v28; // x25
  System_String_o *v29; // x0
  const MethodInfo *v30; // x3
  System_String_o *v31; // x0
  const MethodInfo *v32; // x2
  System_String_o *v33; // x19
  long double v34; // q0

  if ( (byte_20772B1 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_12095);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_12094);
    sub_CB6B1C(&StringLiteral_618);
    sub_CB6B1C(&StringLiteral_9312);
    sub_CB6B1C(&StringLiteral_14979);
    sub_CB6B1C(&StringLiteral_13142);
    byte_20772B1 = 1;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, target, (const MethodInfo *)target);
  v11 = (System_String_Fields)Cordon.Domain.GameWorld$$FactionManagement(this, p, v10);
  if ( (v11._stringLength & 1) != 0 && Player != nullptr && Player != p )
  {
    if ( p == nullptr )
      goto LABEL_28;
    if ( !System.String$$op_Inequality(Player->fields.faction, p->fields.faction, nullptr) )
    {
      v16 = Cordon.Domain.GameWorld$$Leader(this, Player, v12);
      if ( (unsigned int)(rank - 6) >= 0xFFFFFFFB && !v16 )
      {
        faction = Player->fields.faction;
        factionPost = Player->fields.factionPost;
        if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v17);
        v20 = Cordon.Domain.FactionRanks$$Post(faction, factionPost, nullptr);
        if ( v20 != nullptr && v20->fields.minimumRank > rank )
        {
          v13 = &StringLiteral_9312;
          v14 = &StringLiteral_14979;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
        }
        v21 = p->fields.faction;
        Player->fields.factionRank = rank;
        v11 = (System_String_Fields)sub_CB6BC4(`string[]_TypeInfo`, 5);
        if ( v11 == 0 )
LABEL_28:
          sub_CB6D80(v11);
        v22 = (System_String_o *)v11;
        if ( *(_DWORD *)(*(_QWORD *)&v11 + 24LL) != 0 )
        {
          name = p->fields.name;
          *(_QWORD *)(*(_QWORD *)&v11 + 32LL) = name;
          sub_CB6AC8(*(_QWORD *)&v11 + 32LL, name);
          if ( ((__int64)v22[1].klass & 0xFFFFFFFE) != 0 )
          {
            v24 = StringLiteral_1572;
            v22[1].fields = (System_String_Fields)StringLiteral_1572;
            sub_CB6AC8(&v22[1].fields, v24);
            if ( LODWORD(v22[1].klass) > 2 )
            {
              v25 = Player->fields.name;
              v22[2].klass = (System_String_c *)v25;
              sub_CB6AC8(&v22[2], v25);
              if ( ((__int64)v22[1].klass & 0xFFFFFFFC) != 0 )
              {
                v26 = StringLiteral_618;
                v22[2].monitor = (void *)StringLiteral_618;
                *(__n128 *)&v27 = sub_CB6AC8(&v22[2].monitor, v26);
                v28 = p->fields.faction;
                if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v27);
                v11 = (System_String_Fields)Cordon.Domain.FactionRanks$$RankName(v28, rank, nullptr);
                if ( LODWORD(v22[1].klass) > 4 )
                {
                  v22[2].fields = v11;
                  sub_CB6AC8(&v22[2].fields, v11);
                  v29 = System.String$$Concat_26014064((System_String_array *)v22, nullptr);
                  Cordon.Domain.GameWorld$$FactionHistory(this, v21, v29, v30);
                  v31 = Cordon.Domain.FactionRanks$$RankName(p->fields.faction, rank, nullptr);
                  v33 = System.String$$Concat((System_String_o *)StringLiteral_13142, v31, nullptr);
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v34);
                  Cordon.Domain.GameWorld$$Log(Player, v33, v32);
                  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12094, nullptr);
                }
              }
            }
          }
        }
        sub_CB6D88(v11);
      }
    }
  }
  v13 = &StringLiteral_6868;
  v14 = &StringLiteral_12095;
  return Cordon.Domain.Result$$Fail((System_String_o *)*v13, (System_String_o *)*v14, nullptr);
}

