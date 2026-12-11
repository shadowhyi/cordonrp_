// Function: ResetFactionActivity
// Signature: private void ResetFactionActivity(Player p) { }
// Resolved:  0x0108C130 (via va)
// Source:    RVA 0x108C130, Offset 0x1088130, VA 0x108C130

void Cordon.Domain.GameWorld$$ResetFactionActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  __int64 v5; // x1

  v4 = this;
  if ( (byte_2077234 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077234 = 1;
  }
  if ( p == nullptr
    || (p->fields.achievementPeriod = 0,
        v5 = StringLiteral_1,
        p->fields.achievementFaction = (System_String_o *)StringLiteral_1,
        sub_CB6AC8(&p->fields.achievementFaction, v5),
        this = (Cordon_Domain_GameWorld_o *)v4->fields.achievementActionUntil,
        p->fields.achievementActiveSeconds = 0.0,
        this == nullptr) )
  {
    sub_CB6D80(this);
  }
  System.Collections.Generic.Dictionary<object, double>$$Remove(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_1373C04 *)Method$System.Collections.Generic.Dictionary<string, double>.Remove());
}

