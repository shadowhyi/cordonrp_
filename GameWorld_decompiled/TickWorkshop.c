// Function: TickWorkshop
// Signature: private void TickWorkshop(float dt = 0) { }
// Resolved:  0x00FD5050 (via va)
// Source:    RVA 0xFD5050, Offset 0xFD1050, VA 0xFD5050

void Cordon.Domain.GameWorld$$TickWorkshop(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_WorkshopOrder__o *workshopOrders; // x8
  int size; // w20
  Cordon_Domain_WorldState_o *v8; // x8
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_o *v10; // x21
  Cordon_Domain_Player_o *Player; // x22
  System_String_o **p_State; // x23
  const MethodInfo *v13; // x2
  Cordon_Domain_WorldState_o *v14; // x8
  const MethodInfo *v15; // x2
  System_String_o *monitor; // x0
  const MethodInfo *v17; // x3
  __int64 v18; // x1
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x2
  Cordon_Domain_Player_o *v21; // x21
  long double v22; // q0
  System_String_o *v23; // x1
  Cordon_Domain_Player_o *v24; // x0
  Cordon_Domain_WorldState_o *v25; // x8
  const MethodInfo *v26; // x2
  const MethodInfo *v27; // x2
  const MethodInfo *v28; // x2
  System_String_o *v29; // x0
  __int64 v30; // x1
  long double v31; // q0
  float v32; // s9
  float v33; // s0
  System_Func_string__Point__float__o *PreviewActorHeight; // x8
  Cordon_Domain_Stack_o *v35; // x0
  long double v36; // q0
  System_String_o *Catalog; // x1
  Cordon_Domain_Catalog_o *v38; // x8
  Il2CppObject *v39; // x0
  System_Func_string__Point__float__o *v40; // x8
  __int64 v41; // x1
  const MethodInfo *v42; // x2
  const MethodInfo *v43; // x2
  long double v44; // q0
  __int64 v45; // x1
  const MethodInfo *v46; // x2
  const MethodInfo *v47; // x2
  Cordon_Domain_Catalog_o *v48; // x8
  Cordon_Domain_Player_o *v49; // x23
  System_String_o *v50; // x1
  const MethodInfo *v51; // x2
  long double v52; // q0
  Cordon_Domain_Catalog_o *v53; // x8
  System_String_o *branch; // [xsp+8h] [xbp-88h]
  Il2CppObject *value; // [xsp+10h] [xbp-80h]
  Cordon_Domain_GameWorld_o *s; // [xsp+18h] [xbp-78h]
  System_String_o *sa; // [xsp+18h] [xbp-78h]
  Cordon_Domain_Stack_o *sb; // [xsp+18h] [xbp-78h]

  v4 = this;
  if ( (byte_2077268 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.WorkshopRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_9032);
    sub_CB6B1C(&StringLiteral_7129);
    sub_CB6B1C(&StringLiteral_11922);
    sub_CB6B1C(&StringLiteral_9406);
    sub_CB6B1C(&StringLiteral_14492);
    sub_CB6B1C(&StringLiteral_10470);
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11926);
    byte_2077268 = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr || (workshopOrders = State->fields.workshopOrders) == nullptr )
LABEL_74:
    sub_CB6D80(this);
  size = workshopOrders->fields._size;
  if ( size != 0 && size - 1 >= 0 )
  {
    do
    {
      v8 = v4->fields.State;
      if ( v8 == nullptr )
        goto LABEL_74;
      this = (Cordon_Domain_GameWorld_o *)v8->fields.workshopOrders;
      if ( this == nullptr )
        goto LABEL_74;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            --size,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<WorkshopOrder>.get_Item());
      if ( this == nullptr )
        goto LABEL_74;
      v10 = this;
      Player = Cordon.Domain.GameWorld$$FindPlayer(v4, *(System_String_o **)&this->fields.combatFrameCursor, v9);
      p_State = (System_String_o **)&v10->fields.State;
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            (System_String_o *)v10->fields.State,
                                            (System_String_o *)StringLiteral_9406,
                                            nullptr);
      if ( ((unsigned __int8)this & 1) != 0
        || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                                    *p_State,
                                                                    (System_String_o *)StringLiteral_9032,
                                                                    nullptr))
          & 1) != 0 )
      {
        v14 = v4->fields.State;
        if ( v14 == nullptr )
          goto LABEL_74;
        if ( *(double *)&v10->fields.PreviewActorMovement > v14->fields.time )
        {
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionTechnician(this, Player, v13);
          if ( ((unsigned __int8)this & 1) != 0 )
          {
            if ( Player == nullptr )
              goto LABEL_74;
            this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                                  Player->fields.faction,
                                                  v10->fields.Layout,
                                                  nullptr);
            if ( ((unsigned __int8)this & 1) == 0 )
            {
              monitor = (System_String_o *)Cordon.Domain.GameWorld$$FindPlayer(
                                             v4,
                                             (System_String_o *)v10->fields.combatFrames,
                                             v15);
              if ( monitor != nullptr )
                monitor = (System_String_o *)monitor[1].monitor;
              this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(monitor, v10->fields.Layout, nullptr);
              if ( ((unsigned __int8)this & 1) == 0 )
              {
                if ( v10->fields._TesterMode_k__BackingField )
                  continue;
                this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopItem(
                                                      v4,
                                                      Player,
                                                      (System_String_o *)v10->fields.combatRecordedTick,
                                                      v17);
                if ( this != nullptr )
                  continue;
              }
            }
          }
        }
        if ( v10->fields._TesterMode_k__BackingField )
        {
          v18 = StringLiteral_7129;
          v10->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_7129;
          sub_CB6AC8(&v10->fields.State, v18);
          v21 = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v10->fields.combatFrames, v19);
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v22);
          v23 = (System_String_o *)StringLiteral_11926;
          goto LABEL_24;
        }
        v25 = v4->fields.State;
        if ( v25 == nullptr )
          goto LABEL_74;
        this = (Cordon_Domain_GameWorld_o *)v25->fields.workshopOrders;
        if ( this == nullptr )
          goto LABEL_74;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Remove(
                                              (System_Collections_Generic_List_object__o *)this,
                                              (Il2CppObject *)v10,
                                              (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<WorkshopOrder>.Remove());
      }
      else
      {
        if ( System.String$$op_Equality(*p_State, (System_String_o *)StringLiteral_9324, nullptr)
          || System.String$$op_Equality(*p_State, (System_String_o *)StringLiteral_7129, nullptr) )
        {
          goto LABEL_40;
        }
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                              *p_State,
                                              (System_String_o *)StringLiteral_10470,
                                              nullptr);
        if ( ((unsigned __int8)this & 1) == 0 )
        {
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionTechnician(this, Player, v27);
          if ( ((unsigned __int8)this & 1) != 0 )
          {
            if ( Player == nullptr )
              goto LABEL_74;
            this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                                  Player->fields.faction,
                                                  v10->fields.Layout,
                                                  nullptr);
            if ( ((unsigned __int8)this & 1) == 0 )
            {
              if ( !v10->fields._TesterMode_k__BackingField )
                goto LABEL_77;
              v29 = (System_String_o *)Cordon.Domain.GameWorld$$FindPlayer(
                                         v4,
                                         (System_String_o *)v10->fields.combatFrames,
                                         v28);
              if ( v29 != nullptr )
                v29 = (System_String_o *)v29[1].monitor;
              this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(v29, v10->fields.Layout, nullptr);
              if ( ((unsigned __int8)this & 1) == 0 )
              {
LABEL_77:
                if ( dt <= 0.0 )
                  continue;
                this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CanWork(
                                                      v4,
                                                      (Cordon_Domain_WorkshopOrder_o *)v10,
                                                      v28);
                if ( ((unsigned __int8)this & 1) == 0 )
                  continue;
                v32 = *((float *)&v10->fields.PreviewPlayerPhysics + 1);
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v31);
                v33 = System.Math$$Max_27420736(0.0, v32 - dt, nullptr);
                *((float *)&v10->fields.PreviewPlayerPhysics + 1) = v33;
                if ( v33 > 0.0 )
                  continue;
                PreviewActorHeight = v10->fields.PreviewActorHeight;
                if ( PreviewActorHeight == nullptr )
                  goto LABEL_74;
                this = (Cordon_Domain_GameWorld_o *)PreviewActorHeight->fields.method_ptr;
                if ( this == nullptr )
                  goto LABEL_74;
                this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                                      (System_Collections_Generic_List_object__o *)this,
                                                      0,
                                                      (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
                if ( this == nullptr )
                  goto LABEL_74;
                s = this;
                v35 = Cordon.Domain.Stack$$Copy((Cordon_Domain_Stack_o *)this, nullptr);
                Catalog = (System_String_o *)v10->fields.Catalog;
                value = (Il2CppObject *)v35;
                if ( *(&Cordon.Domain.WorkshopRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                {
                  branch = (System_String_o *)v10->fields.Catalog;
                  j_il2cpp_runtime_class_init(v36);
                  Catalog = branch;
                }
                Cordon.Domain.WorkshopRules$$Apply((Cordon_Domain_Stack_o *)s, Catalog, nullptr);
                v38 = v4->fields.Catalog;
                if ( v38 == nullptr )
                  goto LABEL_74;
                this = (Cordon_Domain_GameWorld_o *)v38->fields.Items;
                if ( this == nullptr )
                  goto LABEL_74;
                v39 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                        &s->fields.combatFrames->obj,
                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                sa = Cordon.Domain.WeaponTreeProfiles$$NormalizeChange(
                       (Cordon_Domain_ItemDef_o *)v39,
                       (Cordon_Domain_Stack_o *)value,
                       (Cordon_Domain_Stack_o *)s,
                       nullptr);
                this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                                      sa,
                                                      (System_String_o *)StringLiteral_1,
                                                      nullptr);
                if ( ((unsigned __int8)this & 1) != 0 )
                {
                  v40 = v10->fields.PreviewActorHeight;
                  if ( v40 == nullptr )
                    goto LABEL_74;
                  this = (Cordon_Domain_GameWorld_o *)v40->fields.method_ptr;
                  if ( this == nullptr )
                    goto LABEL_74;
                  System.Collections.Generic.List<object>$$set_Item(
                    (System_Collections_Generic_List_object__o *)this,
                    0,
                    value,
                    (const MethodInfo_157428C *)Method$System.Collections.Generic.List<Stack>.set_Item());
                  v41 = StringLiteral_7129;
                  v10->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_7129;
                  sub_CB6AC8(&v10->fields.State, v41);
                  Cordon.Domain.GameWorld$$SettleWorkshop(v4, (Cordon_Domain_WorkshopOrder_o *)v10, v42);
                  v21 = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v10->fields.combatFrames, v43);
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v44);
                  v23 = sa;
LABEL_24:
                  v24 = v21;
                }
                else
                {
                  v45 = StringLiteral_9324;
                  v10->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_9324;
                  sub_CB6AC8(&v10->fields.State, v45);
                  Cordon.Domain.GameWorld$$SettleWorkshop(v4, (Cordon_Domain_WorkshopOrder_o *)v10, v46);
                  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(
                                                        v4,
                                                        (System_String_o *)v10->fields.combatFrames,
                                                        v47);
                  v48 = v4->fields.Catalog;
                  if ( v48 == nullptr )
                    goto LABEL_74;
                  v49 = (Cordon_Domain_Player_o *)this;
                  this = (Cordon_Domain_GameWorld_o *)v48->fields.Items;
                  if ( this == nullptr )
                    goto LABEL_74;
                  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                        (Il2CppObject *)v10->fields.psiImpacts,
                                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( this == nullptr )
                    goto LABEL_74;
                  v50 = System.String$$Concat(
                          (System_String_o *)StringLiteral_14492,
                          (System_String_o *)this->fields.combatFrames,
                          nullptr);
                  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                  {
                    sb = (Cordon_Domain_Stack_o *)v50;
                    j_il2cpp_runtime_class_init(v52);
                    v50 = (System_String_o *)sb;
                  }
                  Cordon.Domain.GameWorld$$Log(v49, v50, v51);
                  v53 = v4->fields.Catalog;
                  if ( v53 == nullptr )
                    goto LABEL_74;
                  this = (Cordon_Domain_GameWorld_o *)v53->fields.Items;
                  if ( this == nullptr )
                    goto LABEL_74;
                  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                        (Il2CppObject *)v10->fields.psiImpacts,
                                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                  if ( this == nullptr )
                    goto LABEL_74;
                  v23 = System.String$$Concat(
                          (System_String_o *)StringLiteral_11922,
                          (System_String_o *)this->fields.combatFrames,
                          nullptr);
                  v24 = Player;
                }
                Cordon.Domain.GameWorld$$Log(v24, v23, v20);
                continue;
              }
            }
          }
          v30 = StringLiteral_7129;
          v10->fields.State = (Cordon_Domain_WorldState_o *)StringLiteral_7129;
          sub_CB6AC8(&v10->fields.State, v30);
LABEL_40:
          Cordon.Domain.GameWorld$$SettleWorkshop(v4, (Cordon_Domain_WorkshopOrder_o *)v10, v26);
        }
      }
    }
    while ( size > 0 );
  }
}

