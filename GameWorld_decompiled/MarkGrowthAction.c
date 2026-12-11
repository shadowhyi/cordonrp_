// Function: MarkGrowthAction
// Signature: private void MarkGrowthAction(Player p, string kind) { }
// Resolved:  0x00FD3C64 (via va)
// Source:    RVA 0xFD3C64, Offset 0xFCFC64, VA 0xFD3C64

void Cordon.Domain.GameWorld$$MarkGrowthAction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_GrowthActivity_o *v7; // x0
  uint32_t v8; // w0
  __int64 *v9; // x8
  const MethodInfo *v10; // x2
  Cordon_Domain_WorldState_o *State; // x8

  if ( (byte_207700E & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8632);
    sub_CB6B1C(&StringLiteral_7912);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_8762);
    sub_CB6B1C(&StringLiteral_9531);
    sub_CB6B1C(&StringLiteral_7096);
    sub_CB6B1C(&StringLiteral_10188);
    sub_CB6B1C(&StringLiteral_8763);
    sub_CB6B1C(&StringLiteral_10132);
    sub_CB6B1C(&StringLiteral_10485);
    sub_CB6B1C(&StringLiteral_9676);
    sub_CB6B1C(&StringLiteral_8755);
    sub_CB6B1C(&StringLiteral_9521);
    sub_CB6B1C(&StringLiteral_10140);
    sub_CB6B1C(&StringLiteral_9526);
    sub_CB6B1C(&StringLiteral_10480);
    sub_CB6B1C(&StringLiteral_9607);
    sub_CB6B1C(&StringLiteral_9524);
    sub_CB6B1C(&StringLiteral_9231);
    sub_CB6B1C(&StringLiteral_8727);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_10324);
    byte_207700E = 1;
  }
  v7 = (Cordon_Domain_GameWorld_GrowthActivity_o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                     this,
                                                     (const MethodInfo *)p);
  if ( ((unsigned __int8)v7 & 1) != 0 && !this->fields._TesterMode_k__BackingField )
  {
    if ( p == nullptr )
      goto LABEL_63;
    if ( p->fields.health <= 0.0 )
      return;
    v8 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
    switch ( v8 )
    {
      case 0xFD0A32u:
        v9 = &StringLiteral_8762;
        break;
      case 0x2370AC7Cu:
        v9 = &StringLiteral_9231;
        break;
      case 0x29520BB4u:
        v9 = &StringLiteral_9392;
        break;
      case 0x2B972575u:
        v9 = &StringLiteral_10132;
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
      case 0x65D5776Bu:
        v9 = &StringLiteral_7096;
        break;
      case 0x67CA1A16u:
        v9 = &StringLiteral_10485;
        break;
      case 0x79CA637Bu:
        v9 = &StringLiteral_8727;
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
      case 0xC9012D02:
        v9 = &StringLiteral_10140;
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
      case 0xFA705070:
        v9 = &StringLiteral_9526;
        break;
      default:
        return;
    }
    if ( System.String$$op_Equality(kind, (System_String_o *)*v9, nullptr) )
    {
      v7 = Cordon.Domain.GameWorld$$GrowthActivityFor(this, p, v10);
      State = this->fields.State;
      if ( State != nullptr && v7 != nullptr )
      {
        v7->fields.until = State->fields.preciseClock + 30.0;
        return;
      }
LABEL_63:
      sub_CB6D80(v7);
    }
  }
}

