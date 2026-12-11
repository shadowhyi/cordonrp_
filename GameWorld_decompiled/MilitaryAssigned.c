// Function: MilitaryAssigned
// Signature: private bool MilitaryAssigned(Player p, MilitaryOrder o) { }
// Resolved:  0x010A0F78 (via va)
// Source:    RVA 0x10A0F78, Offset 0x109CF78, VA 0x10A0F78

bool Cordon.Domain.GameWorld$$MilitaryAssigned(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_MilitaryOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0
  long double v8; // q0
  System_String_o *faction; // x21
  System_String_o *factionPost; // x20
  Cordon_Domain_FactionPostDef_o *v11; // x0
  int32_t squad; // w1
  __int64 v13; // x8
  __int64 v15; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_20772EE & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<int>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<int>..ctor());
    sub_CB6B1C(&Method$System.Nullable<int>.get_HasValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20772EE = 1;
  }
  v6 = Cordon.Domain.GameWorld$$MilitaryMember(this, p, (const MethodInfo *)o);
  if ( !v6 )
    return false;
  if ( o == nullptr || p == nullptr )
    sub_CB6D80(v6);
  if ( System.String$$op_Equality(o->fields.assigned, p->fields.id, nullptr) )
    return true;
  if ( !System.String$$op_Equality(o->fields.assigned, (System_String_o *)StringLiteral_1, nullptr)
    || o->fields.squad < 1 )
  {
    return false;
  }
  faction = p->fields.faction;
  factionPost = p->fields.factionPost;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  v11 = Cordon.Domain.FactionRanks$$Post(faction, factionPost, nullptr);
  if ( v11 != nullptr )
  {
    squad = v11->fields.squad;
    v15 = 0;
    System.Nullable<int>$$.ctor(
      (System_Nullable_int__o)&v15,
      squad,
      (const MethodInfo_15E6530 *)Method$System.Nullable<int>..ctor());
    v13 = v15;
  }
  else
  {
    v13 = 0;
  }
  return (_BYTE)v13 != 0 && o->fields.squad == HIDWORD(v13);
}

