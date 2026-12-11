// Function: MarkFactionAction
// Signature: private void MarkFactionAction(Player p, string kind) { }
// Resolved:  0x00FD40EC (via va)
// Source:    RVA 0xFD40EC, Offset 0xFD00EC, VA 0xFD40EC

void Cordon.Domain.GameWorld$$MarkFactionAction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  uint32_t v8; // w0
  __int64 *v9; // x8
  System_Collections_Generic_Dictionary_string__double__o *achievementActionUntil; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_2077235 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&StringLiteral_8632);
    sub_CB6B1C(&StringLiteral_7912);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_8762);
    sub_CB6B1C(&StringLiteral_9531);
    sub_CB6B1C(&StringLiteral_7096);
    sub_CB6B1C(&StringLiteral_9523);
    sub_CB6B1C(&StringLiteral_10188);
    sub_CB6B1C(&StringLiteral_8763);
    sub_CB6B1C(&StringLiteral_10485);
    sub_CB6B1C(&StringLiteral_9676);
    sub_CB6B1C(&StringLiteral_8755);
    sub_CB6B1C(&StringLiteral_9532);
    sub_CB6B1C(&StringLiteral_10478);
    sub_CB6B1C(&StringLiteral_9521);
    sub_CB6B1C(&StringLiteral_9526);
    sub_CB6B1C(&StringLiteral_10480);
    sub_CB6B1C(&StringLiteral_9607);
    sub_CB6B1C(&StringLiteral_9524);
    sub_CB6B1C(&StringLiteral_6578);
    sub_CB6B1C(&StringLiteral_9525);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_10324);
    byte_2077235 = 1;
  }
  if ( Cordon.Domain.GameWorld$$CanTrackFactionActivity(this, p, (const MethodInfo *)kind)
    && Cordon.Domain.GameWorld$$FactionActiveSeconds(this, p, v7) < 7200.0 )
  {
    v8 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
    switch ( v8 )
    {
      case 0xFD0A32u:
        v9 = &StringLiteral_8762;
        break;
      case 0x29520BB4u:
        v9 = &StringLiteral_9392;
        break;
      case 0x2DBDFB21u:
        v9 = &StringLiteral_6578;
        break;
      case 0x2E93A3D2u:
        v9 = &StringLiteral_9525;
        break;
      case 0x315FB08Du:
        v9 = &StringLiteral_9531;
        break;
      case 0x53AC4E2Eu:
        v9 = &StringLiteral_10480;
        break;
      case 0x5791C4F4u:
        v9 = &StringLiteral_10324;
        break;
      case 0x5E5B9905u:
        v9 = &StringLiteral_9607;
        break;
      case 0x633483B4u:
        v9 = &StringLiteral_9532;
        break;
      case 0x65D5776Bu:
        v9 = &StringLiteral_7096;
        break;
      case 0x666BCB44u:
        v9 = &StringLiteral_10478;
        break;
      case 0x67CA1A16u:
        v9 = &StringLiteral_10485;
        break;
      case 0x7B3C83BDu:
        v9 = &StringLiteral_10188;
        break;
      case 0x7EAB9823u:
        v9 = &StringLiteral_6798;
        break;
      case 0x849A4509:
        v9 = &StringLiteral_9524;
        break;
      case 0x8EAB16D9:
        v9 = &StringLiteral_7912;
        break;
      case 0x8FD6EFFE:
        v9 = &StringLiteral_8763;
        break;
      case 0xB4159670:
        v9 = &StringLiteral_9676;
        break;
      case 0xC9F4C79B:
        v9 = &StringLiteral_9521;
        break;
      case 0xD0D6CE62:
        v9 = &StringLiteral_8755;
        break;
      case 0xE1EF4EB7:
        v9 = &StringLiteral_8632;
        break;
      case 0xE620068A:
        v9 = &StringLiteral_9523;
        break;
      case 0xFA705070:
        v9 = &StringLiteral_9526;
        break;
      default:
        return;
    }
    achievementActionUntil = (System_Collections_Generic_Dictionary_string__double__o *)System.String$$op_Equality(
                                                                                          kind,
                                                                                          (System_String_o *)*v9,
                                                                                          nullptr);
    if ( ((unsigned __int8)achievementActionUntil & 1) != 0 )
    {
      if ( p == nullptr
        || (State = this->fields.State) == nullptr
        || (achievementActionUntil = this->fields.achievementActionUntil) == nullptr )
      {
        sub_CB6D80(achievementActionUntil);
      }
      System.Collections.Generic.Dictionary<object, double>$$set_Item(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)achievementActionUntil,
        (Il2CppObject *)p->fields.id,
        State->fields.time + 60.0,
        (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    }
  }
}

