// Function: DroppedVisual
// Signature: private string DroppedVisual(Container c) { }
// Resolved:  0x010AF354 (via va)
// Source:    RVA 0x10AF354, Offset 0x10AB354, VA 0x10AF354

System_String_o *Cordon.Domain.GameWorld$$DroppedVisual(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_Bag_o *bag; // x8
  System_String_o **p_combatFrames; // x8

  if ( (byte_20773E3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&StringLiteral_7640);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20773E3 = 1;
  }
  if ( c == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        c->fields.source,
                                        (System_String_o *)StringLiteral_7640,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
  {
LABEL_10:
    p_combatFrames = (System_String_o **)&StringLiteral_1;
    return *p_combatFrames;
  }
  bag = c->fields.bag;
  if ( bag == nullptr || (this = (Cordon_Domain_GameWorld_o *)bag->fields.items) == nullptr )
LABEL_12:
    sub_CB6D80(this);
  if ( LODWORD(this->fields.combatFrames) != 1 )
    goto LABEL_10;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                        (System_Collections_Generic_List_object__o *)this,
                                        0,
                                        (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  if ( this == nullptr )
    goto LABEL_12;
  p_combatFrames = (System_String_o **)&this->fields.combatFrames;
  return *p_combatFrames;
}

