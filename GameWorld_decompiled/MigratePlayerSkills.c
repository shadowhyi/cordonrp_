// Function: MigratePlayerSkills
// Signature: private void MigratePlayerSkills(Player p) { }
// Resolved:  0x00FBEE88 (via va)
// Source:    RVA 0xFBEE88, Offset 0xFBAE88, VA 0xFBEE88

void Cordon.Domain.GameWorld$$MigratePlayerSkills(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x22
  Cordon_Domain_ProgressionState_o **p_progression; // x21
  Cordon_Domain_ProgressionState_o *v8; // x22
  const MethodInfo *v9; // x2
  Cordon_Domain_Bag_o *bag; // x24
  const MethodInfo *v11; // x1
  float v12; // s0
  Cordon_Domain_Bag_o *v13; // x22
  long double v14; // q0
  Cordon_Domain_ProgressionState_o *v15; // x21
  Cordon_Domain_Bag_o *v16; // x8
  Cordon_Domain_Catalog_o *Catalog; // x1
  const MethodInfo *v18; // x2
  long double v19; // q0
  Cordon_Domain_Bag_o *v20; // x8
  char v21; // w8
  System_Collections_Generic_List_Stack__o *items; // x9
  int v23; // w9
  __int64 v24; // x0
  System_InvalidOperationException_o *v25; // x19
  System_String_o *v26; // x0
  __int64 v27; // x0
  bool refunded; // [xsp+Ch] [xbp-34h] BYREF

  v5 = this;
  if ( (byte_207732B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ProgressionState_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_14866);
    byte_207732B = 1;
  }
  refunded = false;
  if ( p == nullptr )
    goto LABEL_26;
  progression = p->fields.progression;
  p_progression = &p->fields.progression;
  if ( progression == nullptr )
  {
    v8 = (Cordon_Domain_ProgressionState_o *)sub_CB6D70(Cordon.Domain.ProgressionState_TypeInfo);
    Cordon.Domain.ProgressionState$$.ctor(v8, nullptr);
    *p_progression = v8;
    *(__n128 *)&v3 = sub_CB6AC8(&p->fields.progression, v8);
    progression = *p_progression;
  }
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  if ( !Cordon.Domain.SkillRules$$MigrateLegacy(progression, &refunded, nullptr) )
  {
    v24 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v25 = (System_InvalidOperationException_o *)sub_CB6D70(v24);
    v26 = (System_String_o *)sub_CB6B30(&StringLiteral_3608);
    System.InvalidOperationException$$.ctor_27416484(v25, v26, nullptr);
    v27 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.MigratePlayerSkills());
    sub_CB6C44(v25, v27);
  }
  if ( refunded )
  {
    bag = p->fields.bag;
    v12 = Cordon.Domain.GameWorld$$CarryLimit(v5, p, v9);
    if ( bag != nullptr )
    {
      v13 = p->fields.bag;
      bag->fields.maxWeight = v12;
      if ( Cordon.Domain.GameWorld$$get_TieredEcology(v5, v11) )
      {
        this = (Cordon_Domain_GameWorld_o *)0x7FFFFFFF;
      }
      else
      {
        v15 = *p_progression;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v14);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.SkillRules$$CarrySlots(v15, nullptr);
      }
      if ( v13 != nullptr )
      {
        v16 = p->fields.bag;
        Catalog = v5->fields.Catalog;
        v13->fields.maxSlots = (int)this;
        *(float *)&v19 = Cordon.Domain.Inventory$$Weight(v16, Catalog, nullptr);
        v20 = p->fields.bag;
        if ( v20 != nullptr )
        {
          if ( *(float *)&v19 > (float)(v20->fields.maxWeight + 0.001f) )
          {
            v21 = 1;
LABEL_22:
            v23 = *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1);
            p->fields.skillOverload = v21;
            if ( v23 == 0 )
              j_il2cpp_runtime_class_init(v19);
            Cordon.Domain.GameWorld$$Log(p, (System_String_o *)StringLiteral_14866, v18);
            return;
          }
          items = v20->fields.items;
          if ( items != nullptr )
          {
            v21 = items->fields._size > v20->fields.maxSlots;
            goto LABEL_22;
          }
        }
      }
    }
LABEL_26:
    sub_CB6D80(this);
  }
}

