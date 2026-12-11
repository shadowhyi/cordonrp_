// Function: ClearArtifactEffects
// Signature: private void ClearArtifactEffects(Player p) { }
// Resolved:  0x00FB7968 (via va)
// Source:    RVA 0xFB7968, Offset 0xFB3968, VA 0xFB7968

void Cordon.Domain.GameWorld$$ClearArtifactEffects(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20

  v4 = this;
  if ( (byte_2076FEB & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.Remove());
    byte_2076FEB = 1;
  }
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)v4->fields.psiImpacts) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, GameWorld.PsiImpact>$$Remove(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_1397080 *)Method$System.Collections.Generic.Dictionary<string, GameWorld.PsiImpact>.Remove());
  p->fields.isolatorUntil = 0.0;
  p->fields.beadsUntil = 0.0;
  p->fields.oasisUntil = 0.0;
  p->fields.oasisBacklash = 0;
  p->fields.isolatorBacklash = 0;
}

