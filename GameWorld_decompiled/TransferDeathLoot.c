// Function: TransferDeathLoot
// Signature: private void TransferDeathLoot(Player p, Container corpse) { }
// Resolved:  0x01030CB0 (via va)
// Source:    RVA 0x1030CB0, Offset 0x102CCB0, VA 0x1030CB0

void Cordon.Domain.GameWorld$$TransferDeathLoot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *corpse,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  int32_t size; // w22
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Stack_o *v10; // x23
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x2
  int32_t v14; // w25
  Cordon_Domain_Bag_o *v15; // x8
  Cordon_Domain_Bag_o *v16; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *v17; // x8
  _QWORD *v18; // x9
  __int64 combatFrames_low; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v20; // x8
  Cordon_Domain_Stack_o *v21; // x1
  char *v22; // x8
  Cordon_Domain_Stack_o *v23; // x24
  const MethodInfo *v24; // x1
  Cordon_Domain_Bag_o *v25; // x8
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *v26; // x8
  _QWORD *v27; // x9
  __int64 v28; // x10
  System_Collections_Generic_List_GameWorld_ThrownBolt__c **v29; // x8
  __int64 v30; // x8
  Il2CppObject *v31; // x1
  float v32; // s0
  Cordon_Domain_Bag_o *v33; // x8
  System_Collections_Generic_List_Stack__o *items; // x9
  float maxWeight; // s2
  int32_t v36; // w9
  int32_t maxSlots; // w8
  bool v39; // w8

  v6 = this;
  if ( (byte_20773D0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    byte_20773D0 = 1;
  }
  if ( p == nullptr )
    goto LABEL_44;
  this = (Cordon_Domain_GameWorld_o *)p->fields.bag;
  if ( this == nullptr )
    goto LABEL_44;
  flyingBolts = this->fields.flyingBolts;
  if ( flyingBolts == nullptr )
    goto LABEL_44;
  size = flyingBolts->fields._size;
  if ( size - 1 >= 0 )
  {
    while ( 1 )
    {
      bag = p->fields.bag;
      if ( bag == nullptr )
        goto LABEL_44;
      this = (Cordon_Domain_GameWorld_o *)bag->fields.items;
      if ( this == nullptr )
        goto LABEL_44;
      v10 = (Cordon_Domain_Stack_o *)System.Collections.Generic.List<object>$$get_Item(
                                       (System_Collections_Generic_List_object__o *)this,
                                       --size,
                                       (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PlayerDeathDropPercent(v6, p, v10, v11);
      if ( (_DWORD)this == 0 )
        goto LABEL_33;
      if ( Cordon.Domain.GameWorld$$Random(v6, v12) >= (float)((float)(int)this / 100.0) )
        goto LABEL_33;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PlayerDeathDropQuantity(v6, v10, v13);
      if ( (int)this < 1 )
        goto LABEL_33;
      if ( v10 == nullptr )
        goto LABEL_44;
      v14 = (int)this;
      if ( (_DWORD)this == v10->fields.count )
      {
        v15 = p->fields.bag;
        if ( v15 == nullptr )
          goto LABEL_44;
        this = (Cordon_Domain_GameWorld_o *)v15->fields.items;
        if ( this == nullptr )
          goto LABEL_44;
        System.Collections.Generic.List<object>$$RemoveAt(
          (System_Collections_Generic_List_object__o *)this,
          size,
          (const MethodInfo_157584C *)Method$System.Collections.Generic.List<Stack>.RemoveAt());
        if ( corpse == nullptr )
          goto LABEL_44;
        v16 = corpse->fields.bag;
        if ( v16 == nullptr )
          goto LABEL_44;
        this = (Cordon_Domain_GameWorld_o *)v16->fields.items;
        if ( this == nullptr )
          goto LABEL_44;
        v17 = this->fields.flyingBolts;
        v18 = Method$System.Collections.Generic.List<Stack>.Add();
        ++HIDWORD(this->fields.combatFrames);
        if ( v17 == nullptr )
          goto LABEL_44;
        combatFrames_low = SLODWORD(this->fields.combatFrames);
        if ( (unsigned int)combatFrames_low >= v17->fields._size )
        {
          v30 = v18[4];
          v31 = (Il2CppObject *)v10;
          goto LABEL_32;
        }
        v20 = &v17->klass + combatFrames_low;
        v21 = v10;
        LODWORD(this->fields.combatFrames) = combatFrames_low + 1;
        v20[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v10;
        v22 = (char *)(v20 + 4);
      }
      else
      {
        v23 = Cordon.Domain.Stack$$Copy(v10, nullptr);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v6, v24);
        if ( v23 == nullptr )
          goto LABEL_44;
        v23->fields.instanceId = (System_String_o *)this;
        sub_CB6AC8(&v23->fields, this);
        v23->fields.count = v14;
        v10->fields.count -= v14;
        if ( corpse == nullptr )
          goto LABEL_44;
        v25 = corpse->fields.bag;
        if ( v25 == nullptr )
          goto LABEL_44;
        this = (Cordon_Domain_GameWorld_o *)v25->fields.items;
        if ( this == nullptr )
          goto LABEL_44;
        v26 = this->fields.flyingBolts;
        v27 = Method$System.Collections.Generic.List<Stack>.Add();
        ++HIDWORD(this->fields.combatFrames);
        if ( v26 == nullptr )
          goto LABEL_44;
        v28 = SLODWORD(this->fields.combatFrames);
        if ( (unsigned int)v28 >= v26->fields._size )
        {
          v30 = v27[4];
          v31 = (Il2CppObject *)v23;
LABEL_32:
          System.Collections.Generic.List<object>$$AddWithResize(
            (System_Collections_Generic_List_object__o *)this,
            v31,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v30 + 192) + 112LL));
          goto LABEL_33;
        }
        v29 = &v26->klass + v28;
        v21 = v23;
        LODWORD(this->fields.combatFrames) = v28 + 1;
        v29[4] = (System_Collections_Generic_List_GameWorld_ThrownBolt__c *)v23;
        v22 = (char *)(v29 + 4);
      }
      sub_CB6AC8(v22, v21);
LABEL_33:
      if ( size <= 0 )
      {
        this = (Cordon_Domain_GameWorld_o *)p->fields.bag;
        break;
      }
    }
  }
  v32 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)this, v6->fields.Catalog, nullptr);
  v33 = p->fields.bag;
  if ( v33 == nullptr || (items = v33->fields.items) == nullptr )
LABEL_44:
    sub_CB6D80(this);
  maxWeight = v33->fields.maxWeight;
  v36 = items->fields._size;
  maxSlots = v33->fields.maxSlots;
  v39 = v32 > (float)(maxWeight + 0.001f) || v36 > maxSlots;
  p->fields.skillOverload = v39;
  p->fields.boostOverload = v32 > (float)((float)(maxWeight + 15.0) + 0.001f);
}

