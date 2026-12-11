// Function: StaticServiceActive
// Signature: private bool StaticServiceActive(TraderDef t) { }
// Resolved:  0x0100976C (via va)
// Source:    RVA 0x100976C, Offset 0x100576C, VA 0x100976C

bool Cordon.Domain.GameWorld$$StaticServiceActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x20
  System_Func_TSource__bool__o *v10; // x21

  if ( (byte_20772A2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<StaticServiceActive>b__1232_0()`);
    byte_20772A2 = 1;
  }
  if ( t != nullptr && !t->fields.retired )
  {
    if ( Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, (const MethodInfo *)t)
      && (v7 = Cordon.Domain.EconomyRules$$EmergencyVendor(t, nullptr)) )
    {
      State = this->fields.State;
      if ( State == nullptr )
        sub_CB6D80(v7);
      players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
      v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v10, this, `Method$Cordon.Domain.GameWorld.<StaticServiceActive>b__1232_0()`, 0);
      return !System.Linq.Enumerable$$Any<object>_19928772(
                players,
                v10,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    }
    else
    {
      return true;
    }
  }
  else
  {
    return false;
  }
}

