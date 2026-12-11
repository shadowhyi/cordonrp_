// Function: GrowthActivityFor
// Signature: private GameWorld.GrowthActivity GrowthActivityFor(Player p) { }
// Resolved:  0x0103C850 (via va)
// Source:    RVA 0x103C850, Offset 0x1038850, VA 0x103C850

Cordon_Domain_GameWorld_GrowthActivity_o *Cordon.Domain.GameWorld$$GrowthActivityFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *growthActivity; // x0
  Cordon_Domain_GameWorld_GrowthActivity_o *v6; // x21
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_207700D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue());
    sub_CB6B1C(&Cordon.Domain.GameWorld.GrowthActivity_TypeInfo);
    byte_207700D = 1;
  }
  growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.growthActivity;
  value = nullptr;
  if ( growthActivity == nullptr )
    goto LABEL_8;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          growthActivity,
          (Il2CppObject *)p,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue()) )
  {
    v6 = (Cordon_Domain_GameWorld_GrowthActivity_o *)sub_CB6D70(Cordon.Domain.GameWorld.GrowthActivity_TypeInfo);
    Cordon.Domain.GameWorld.GrowthActivity$$.ctor(v6, nullptr);
    growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.growthActivity;
    value = (Il2CppObject *)v6;
    if ( growthActivity != nullptr )
    {
      System.Collections.Generic.Dictionary<object, object>$$Add(
        growthActivity,
        (Il2CppObject *)p,
        (Il2CppObject *)v6,
        (const MethodInfo_137D4F8 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.Add());
      return (Cordon_Domain_GameWorld_GrowthActivity_o *)value;
    }
LABEL_8:
    sub_CB6D80(growthActivity);
  }
  return (Cordon_Domain_GameWorld_GrowthActivity_o *)value;
}

