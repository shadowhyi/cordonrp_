// Function: WearAnomalyEquipment
// Signature: private void WearAnomalyEquipment(Player p, float exposure) { }
// Resolved:  0x00FB3768 (via va)
// Source:    RVA 0xFB3768, Offset 0xFAF768, VA 0xFB3768

void Cordon.Domain.GameWorld$$WearAnomalyEquipment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float exposure,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1620_0_o *v7; // x20
  __int64 v8; // x0
  Cordon_Domain_Player_o *v9; // x22
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_List_object__o *items; // x23
  System_Predicate_T__o *v12; // x24
  Il2CppObject *v13; // x0
  const MethodInfo *v14; // x4
  Cordon_Domain_Player_o *v15; // x21
  Cordon_Domain_Bag_o *v16; // x8
  System_Collections_Generic_List_object__o *v17; // x22
  System_Predicate_T__o *v18; // x23
  Il2CppObject *v19; // x2
  const MethodInfo *v20; // x4

  if ( (byte_20773CC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1620_0.<WearAnomalyEquipment>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1620_0.<WearAnomalyEquipment>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1620_0_TypeInfo`);
    byte_20773CC = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1620_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1620_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1620_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_11;
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields, p);
  v9 = v7->fields.p;
  if ( v9 == nullptr )
    goto LABEL_11;
  bag = v9->fields.bag;
  if ( bag == nullptr )
    goto LABEL_11;
  items = (System_Collections_Generic_List_object__o *)bag->fields.items;
  v12 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
  v8 = System.Predicate<object>$$.ctor(
         v12,
         v7,
         `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1620_0.<WearAnomalyEquipment>b__0()`,
         0);
  if ( items == nullptr
    || (v13 = System.Collections.Generic.List<object>$$Find(
                items,
                v12,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find()),
        Cordon.Domain.GameWorld$$WearProtection(this, v9, (Cordon_Domain_Stack_o *)v13, exposure, 0.00055f, true, v14),
        (v15 = v7->fields.p) == nullptr)
    || (v16 = v15->fields.bag) == nullptr
    || (v17 = (System_Collections_Generic_List_object__o *)v16->fields.items,
        v18 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo),
        v8 = System.Predicate<object>$$.ctor(
               v18,
               v7,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1620_0.<WearAnomalyEquipment>b__1()`,
               0),
        v17 == nullptr) )
  {
LABEL_11:
    sub_CB6D80(v8);
  }
  v19 = System.Collections.Generic.List<object>$$Find(
          v17,
          v18,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
  Cordon.Domain.GameWorld$$WearProtection(this, v15, (Cordon_Domain_Stack_o *)v19, exposure, 0.00035f, true, v20);
}

