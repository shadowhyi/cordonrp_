// Function: _2
// Signature: private void <SteerCore>g__Restore|222_2(ref GameWorld.<>c__DisplayClass222_0 ) { }
// Resolved:  0x010D1790 (via va)
// Source:    RVA 0x10D1790, Offset 0x10CD790, VA 0x10D1790

void `Cordon.Domain.GameWorld$$<SteerCore>g__Restore|222_2`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_GameWorld___c__DisplayClass222_0_o *a2,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Npc_o *n; // x9
  Cordon_Domain_Npc_o *v7; // x9

  v4 = this;
  if ( (byte_20774BE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    byte_20774BE = 1;
  }
  State = v4->fields.State;
  if ( a2->fields.had )
  {
    if ( State != nullptr )
    {
      n = a2->fields.n;
      if ( n != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)State->fields.surfacePoses;
        if ( this != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)n->fields.id,
            (Il2CppObject *)a2->fields.original,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
          return;
        }
      }
    }
LABEL_12:
    sub_CB6D80(this);
  }
  if ( State == nullptr )
    goto LABEL_12;
  v7 = a2->fields.n;
  if ( v7 == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)State->fields.surfacePoses;
  if ( this == nullptr )
    goto LABEL_12;
  System.Collections.Generic.Dictionary<object, object>$$Remove(
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (Il2CppObject *)v7->fields.id,
    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
}

