// Function: FacilityMaterials
// Signature: private bool FacilityMaterials(string f, int parts, int wiring, int cash, Player actor, bool commit) { }
// Resolved:  0x010CD840 (via va)
// Source:    RVA 0x10CD840, Offset 0x10C9840, VA 0x10CD840

bool Cordon.Domain.GameWorld$$FacilityMaterials(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        int32_t parts,
        int32_t wiring,
        int32_t cash,
        Cordon_Domain_Player_o *actor,
        bool commit,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v14; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_WorldState_o *v16; // x8
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x3
  bool result; // w0
  int32_t v20; // w0
  bool v21; // cc
  Cordon_Domain_Bag_o *v22; // x25
  const MethodInfo *v23; // x2
  System_String_array *v24; // x26
  Cordon_Domain_WorldState_o *v25; // x8
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *treasuries; // x25
  int32_t v28; // w0
  const MethodInfo *v29; // x6
  const MethodInfo *v30; // x6
  Cordon_Domain_Bag_o *v31; // [xsp+8h] [xbp-68h] BYREF

  v14 = this;
  if ( (byte_207747E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
    sub_CB6B1C(&StringLiteral_9225);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9570);
    byte_207747E = 1;
  }
  State = v14->fields.State;
  v31 = nullptr;
  if ( State == nullptr )
    goto LABEL_24;
  this = (Cordon_Domain_GameWorld_o *)State->fields.factionWarehouses;
  if ( this == nullptr )
    goto LABEL_24;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)f,
                                        (Il2CppObject **)&v31,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, Bag>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 )
    return false;
  v16 = v14->fields.State;
  if ( v16 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v16->fields.treasuries) == nullptr )
LABEL_24:
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, int>$$get_Item(
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
         (Il2CppObject *)f,
         (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item()) < cash
    || Cordon.Domain.GameWorld$$FacilityFree(v14, v31, (System_String_o *)StringLiteral_9570, v17) < parts )
  {
    return false;
  }
  v20 = Cordon.Domain.GameWorld$$FacilityFree(v14, v31, (System_String_o *)StringLiteral_9225, v18);
  v21 = v20 < wiring;
  result = v20 >= wiring;
  if ( !v21 && commit )
  {
    this = (Cordon_Domain_GameWorld_o *)v31;
    if ( v31 != nullptr )
    {
      v22 = Cordon.Domain.Bag$$Copy(v31, nullptr);
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FacilityReserved(v14, v22, v23);
      v24 = (System_String_array *)this;
      if ( parts >= 1 )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$Remove(
                                              v22,
                                              (System_String_o *)StringLiteral_9570,
                                              parts,
                                              (System_String_array *)this,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) == 0 )
          return false;
      }
      if ( wiring >= 1 )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.Inventory$$Remove(
                                              v22,
                                              (System_String_o *)StringLiteral_9225,
                                              wiring,
                                              v24,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) == 0 )
          return false;
      }
      v25 = v14->fields.State;
      if ( v25 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)v25->fields.factionWarehouses;
        if ( this != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            (Il2CppObject *)f,
            (Il2CppObject *)v22,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, Bag>.set_Item());
          v26 = v14->fields.State;
          if ( v26 != nullptr )
          {
            treasuries = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v26->fields.treasuries;
            if ( treasuries != nullptr )
            {
              v28 = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                      (System_Collections_Generic_Dictionary_TKey__TValue__o *)v26->fields.treasuries,
                      (Il2CppObject *)f,
                      (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
              System.Collections.Generic.Dictionary<object, int>$$set_Item(
                treasuries,
                (Il2CppObject *)f,
                v28 - cash,
                (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
              Cordon.Domain.GameWorld$$ResourceEvent(
                v14,
                (System_String_o *)StringLiteral_9570,
                2,
                parts,
                0,
                actor,
                v29);
              Cordon.Domain.GameWorld$$ResourceEvent(
                v14,
                (System_String_o *)StringLiteral_9225,
                2,
                wiring,
                0,
                actor,
                v30);
              return true;
            }
          }
        }
      }
    }
    goto LABEL_24;
  }
  return result;
}

