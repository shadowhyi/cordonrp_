// Function: _1
// Signature: private void <ArchivePausedLaunchers>g__Archive|134_1(Bag bag, string owner, string location) { }
// Resolved:  0x00FCADCC (via va)
// Source:    RVA 0xFCADCC, Offset 0xFC6DCC, VA 0xFCADCC

void `Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Archive|134_1`(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *owner,
        System_String_o *location,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v7; // x22
  const MethodInfo *v8; // x2
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v10; // x23
  unsigned int v11; // w28
  Cordon_Domain_PausedItem_c **v12; // x27
  const MethodInfo_15755A4 **v13; // x29
  Cordon_Domain_Stack_o *v14; // x24
  const MethodInfo *v15; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *pausedItems; // x25
  Cordon_Domain_PausedItem_o *v18; // x26
  System_Object_array *items; // x8
  _QWORD *v20; // x9
  __int64 size; // x10
  Il2CppClass **v22; // x0
  System_String_o **p_launcherAddon; // x25
  Cordon_Domain_WorldState_o *v24; // x8
  System_Collections_Generic_List_object__o *v25; // x26
  const MethodInfo_15755A4 **v26; // x21
  Cordon_Domain_PausedItem_c **v27; // x29
  Cordon_Domain_PausedItem_o *v28; // x27
  System_String_o *instanceId; // x1
  Cordon_Domain_Stack_o *v30; // x24
  const MethodInfo *v31; // x1
  System_String_o *v32; // x1
  System_Object_array *v33; // x8
  _QWORD *v34; // x9
  __int64 v35; // x10
  Il2CppClass **v36; // x0
  __int64 v37; // x1

  v7 = this;
  if ( (byte_20774B8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<PausedItem>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.ToArray());
    sub_CB6B1C(&Cordon.Domain.PausedItem_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Stack_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20774B8 = 1;
  }
  if ( bag == nullptr )
    goto LABEL_32;
  this = (Cordon_Domain_GameWorld_o *)bag->fields.items;
  if ( this == nullptr )
    goto LABEL_32;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                        (System_Collections_Generic_List_object__o *)this,
                                        (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<Stack>.ToArray());
  if ( this == nullptr )
    goto LABEL_32;
  combatFrames = (int)this->fields.combatFrames;
  v10 = this;
  if ( combatFrames >= 1 )
  {
    v11 = 0;
    v12 = &Cordon.Domain.PausedItem_TypeInfo;
    v13 = (const MethodInfo_15755A4 **)&Method$System.Collections.Generic.List<Stack>.Remove();
    while ( 1 )
    {
      if ( v11 >= combatFrames )
        sub_CB6D88(this);
      v14 = *((Cordon_Domain_Stack_o **)&v10->fields.combatFrameCursor + (int)v11);
      if ( v14 == nullptr )
        break;
      this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Paused|134_0`(
                                            v7,
                                            v14->fields.itemId,
                                            v8);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        State = v7->fields.State;
        if ( State == nullptr )
          break;
        pausedItems = (System_Collections_Generic_List_object__o *)State->fields.pausedItems;
        v18 = (Cordon_Domain_PausedItem_o *)sub_CB6D70(*v12);
        Cordon.Domain.PausedItem$$.ctor(v18, nullptr);
        if ( v18 == nullptr )
          break;
        v18->fields.ownerId = owner;
        sub_CB6AC8(&v18->fields, owner);
        v18->fields.location = location;
        sub_CB6AC8(&v18->fields.location, location);
        v18->fields.item = v14;
        sub_CB6AC8(&v18->fields.item, v14);
        if ( pausedItems == nullptr )
          break;
        items = pausedItems->fields._items;
        v20 = Method$System.Collections.Generic.List<PausedItem>.Add();
        ++pausedItems->fields._version;
        if ( items == nullptr )
          break;
        size = pausedItems->fields._size;
        if ( (unsigned int)size >= LODWORD(items->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            pausedItems,
            (Il2CppObject *)v18,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v20[4] + 192LL) + 112LL));
        }
        else
        {
          v22 = &items->obj.klass + size;
          pausedItems->fields._size = size + 1;
          v22[4] = (Il2CppClass *)v18;
          sub_CB6AC8(v22 + 4, v18);
        }
        this = (Cordon_Domain_GameWorld_o *)bag->fields.items;
        if ( this == nullptr )
          break;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Remove(
                                              (System_Collections_Generic_List_object__o *)this,
                                              (Il2CppObject *)v14,
                                              *v13);
      }
      else
      {
        p_launcherAddon = &v14->fields.launcherAddon;
        this = (Cordon_Domain_GameWorld_o *)`Cordon.Domain.GameWorld$$<ArchivePausedLaunchers>g__Paused|134_0`(
                                              v7,
                                              v14->fields.launcherAddon,
                                              v15);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          v24 = v7->fields.State;
          if ( v24 == nullptr )
            break;
          v25 = (System_Collections_Generic_List_object__o *)v24->fields.pausedItems;
          v26 = v13;
          v27 = v12;
          v28 = (Cordon_Domain_PausedItem_o *)sub_CB6D70(*v12);
          Cordon.Domain.PausedItem$$.ctor(v28, nullptr);
          if ( v28 == nullptr )
            break;
          v28->fields.ownerId = owner;
          sub_CB6AC8(&v28->fields, owner);
          v28->fields.location = location;
          sub_CB6AC8(&v28->fields.location, location);
          instanceId = v14->fields.instanceId;
          v28->fields.hostWeapon = instanceId;
          sub_CB6AC8(&v28->fields.hostWeapon, instanceId);
          v30 = (Cordon_Domain_Stack_o *)sub_CB6D70(Cordon.Domain.Stack_TypeInfo);
          Cordon.Domain.Stack$$.ctor(v30, nullptr);
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$NextId(v7, v31);
          if ( v30 == nullptr )
            break;
          v30->fields.instanceId = (System_String_o *)this;
          sub_CB6AC8(&v30->fields, this);
          v32 = *p_launcherAddon;
          v30->fields.itemId = *p_launcherAddon;
          sub_CB6AC8(&v30->fields.itemId, v32);
          v30->fields.count = 1;
          v28->fields.item = v30;
          sub_CB6AC8(&v28->fields.item, v30);
          if ( v25 == nullptr )
            break;
          v33 = v25->fields._items;
          v34 = Method$System.Collections.Generic.List<PausedItem>.Add();
          ++v25->fields._version;
          if ( v33 == nullptr )
            break;
          v35 = v25->fields._size;
          if ( (unsigned int)v35 >= LODWORD(v33->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              v25,
              (Il2CppObject *)v28,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v34[4] + 192LL) + 112LL));
          }
          else
          {
            v36 = &v33->obj.klass + v35;
            v25->fields._size = v35 + 1;
            v36[4] = (Il2CppClass *)v28;
            sub_CB6AC8(v36 + 4, v28);
          }
          v37 = StringLiteral_1;
          *p_launcherAddon = (System_String_o *)StringLiteral_1;
          sub_CB6AC8(p_launcherAddon, v37);
          v12 = v27;
          v13 = v26;
        }
      }
      combatFrames = (int)v10->fields.combatFrames;
      if ( (int)++v11 >= combatFrames )
        return;
    }
LABEL_32:
    sub_CB6D80(this);
  }
}

