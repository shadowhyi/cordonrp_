// Function: GiveSurvivalBasket
// Signature: private void GiveSurvivalBasket(Player p) { }
// Resolved:  0x00FCD284 (via va)
// Source:    RVA 0xFCD284, Offset 0xFC9284, VA 0xFCD284

void Cordon.Domain.GameWorld$$GiveSurvivalBasket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Bag_o *bag; // x21
  Cordon_Domain_Catalog_o *Catalog; // x22
  System_Func_string__o *v7; // x23
  Cordon_Domain_Bag_o *v8; // x21
  Cordon_Domain_Catalog_o *v9; // x22
  System_Func_string__o *v10; // x23
  Cordon_Domain_Bag_o *v11; // x21
  Cordon_Domain_Catalog_o *v12; // x22
  System_Func_string__o *v13; // x23
  Cordon_Domain_Bag_o *v14; // x21
  Cordon_Domain_Catalog_o *v15; // x22
  System_Func_string__o *v16; // x23
  Cordon_Domain_Bag_o *v17; // x20
  Cordon_Domain_Catalog_o *v18; // x21
  System_Func_string__o *v19; // x22
  __int64 v20; // x0
  System_InvalidOperationException_o *v21; // x19
  System_String_o *v22; // x0
  __int64 v23; // x0

  v4 = this;
  if ( (byte_20773DF & 1) == 0 )
  {
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_6906);
    sub_CB6B1C(&StringLiteral_8724);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8498);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7075);
    byte_20773DF = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  bag = p->fields.bag;
  Catalog = v4->fields.Catalog;
  v7 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v7, v4, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(
          bag,
          Catalog,
          (System_String_o *)StringLiteral_8498,
          1,
          v7,
          1.0,
          0,
          (System_String_o *)StringLiteral_1,
          0,
          nullptr) )
    goto LABEL_9;
  v8 = p->fields.bag;
  v9 = v4->fields.Catalog;
  v10 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v10, v4, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(
          v8,
          v9,
          (System_String_o *)StringLiteral_8724,
          2,
          v10,
          1.0,
          0,
          (System_String_o *)StringLiteral_1,
          0,
          nullptr) )
    goto LABEL_9;
  v11 = p->fields.bag;
  v12 = v4->fields.Catalog;
  v13 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v13, v4, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(
          v11,
          v12,
          (System_String_o *)StringLiteral_7075,
          3,
          v13,
          1.0,
          0,
          (System_String_o *)StringLiteral_1,
          0,
          nullptr) )
    goto LABEL_9;
  v14 = p->fields.bag;
  v15 = v4->fields.Catalog;
  v16 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v16, v4, Method$Cordon.Domain.GameWorld.NextId(), 0);
  if ( !Cordon.Domain.Inventory$$Add(
          v14,
          v15,
          (System_String_o *)StringLiteral_10424,
          3,
          v16,
          1.0,
          0,
          (System_String_o *)StringLiteral_1,
          0,
          nullptr)
    || (v17 = p->fields.bag,
        v18 = v4->fields.Catalog,
        v19 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo),
        System.Func<object>$$.ctor(v19, v4, Method$Cordon.Domain.GameWorld.NextId(), 0),
        !Cordon.Domain.Inventory$$Add(
           v17,
           v18,
           (System_String_o *)StringLiteral_6906,
           3,
           v19,
           1.0,
           0,
           (System_String_o *)StringLiteral_1,
           0,
           nullptr)) )
  {
LABEL_9:
    v20 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v21 = (System_InvalidOperationException_o *)sub_CB6D70(v20);
    v22 = (System_String_o *)sub_CB6B30(&StringLiteral_5002);
    System.InvalidOperationException$$.ctor_27416484(v21, v22, nullptr);
    v23 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.GiveSurvivalBasket());
    sub_CB6C44(v21, v23);
  }
}

