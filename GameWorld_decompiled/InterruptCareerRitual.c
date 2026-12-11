// Function: InterruptCareerRitual
// Signature: private void InterruptCareerRitual(Player p) { }
// Resolved:  0x01024388 (via va)
// Source:    RVA 0x1024388, Offset 0x1020388, VA 0x1024388

void Cordon.Domain.GameWorld$$InterruptCareerRitual(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  System_Func_Player__bool__o *ContactPresence; // x8
  Cordon_Domain_WorldState_o *State; // x8

  v4 = this;
  if ( (byte_207724A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.ContainsKey());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    byte_207724A = 1;
  }
  if ( p == nullptr )
    goto LABEL_17;
  this = (Cordon_Domain_GameWorld_o *)v4->fields.careerRituals;
  if ( this == nullptr )
    goto LABEL_17;
  if ( !System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$ContainsKey(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (Il2CppObject *)p->fields.id,
          (const MethodInfo_1367A24 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.ContainsKey()) )
    return;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Present(v4, p, v5);
  if ( ((unsigned __int8)this & 1) == 0 )
    goto LABEL_15;
  ContactPresence = v4->fields.ContactPresence;
  if ( ContactPresence != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                                          ContactPresence->fields.method_code,
                                          p,
                                          ContactPresence->fields.method);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_15;
  }
  State = v4->fields.State;
  if ( State == nullptr )
    goto LABEL_17;
  if ( State->fields.time - p->fields.lastMoveAt <= 0.5
    && (p->fields.move.fields.x != 0.0 || p->fields.move.fields.z != 0.0)
    || !System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr) )
  {
LABEL_15:
    this = (Cordon_Domain_GameWorld_o *)v4->fields.careerRituals;
    if ( this != nullptr )
    {
      System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
        (Il2CppObject *)p->fields.id,
        (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
      return;
    }
LABEL_17:
    sub_CB6D80(this);
  }
}

