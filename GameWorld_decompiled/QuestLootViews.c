// Function: QuestLootViews
// Signature: private IEnumerable<ContainerView> QuestLootViews(Player p) { }
// Resolved:  0x010A4780 (via va)
// Source:    RVA 0x10A4780, Offset 0x10A0780, VA 0x10A4780

System_Collections_Generic_IEnumerable_ContainerView__o *Cordon.Domain.GameWorld$$QuestLootViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld__QuestLootViews_d__1419_o *v5; // x21
  __int64 v6; // x0

  if ( (byte_2077335 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<QuestLootViews>d__1419_TypeInfo`);
    byte_2077335 = 1;
  }
  v5 = (Cordon_Domain_GameWorld__QuestLootViews_d__1419_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<QuestLootViews>d__1419_TypeInfo`);
  `Cordon.Domain.GameWorld.<QuestLootViews>d__1419$$.ctor`(v5, -2, nullptr);
  if ( v5 == nullptr )
    sub_CB6D80(v6);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  v5->fields.__3__p = p;
  sub_CB6AC8(&v5->fields.__3__p, p);
  return (System_Collections_Generic_IEnumerable_ContainerView__o *)v5;
}

