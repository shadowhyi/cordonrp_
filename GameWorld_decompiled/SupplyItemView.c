// Function: SupplyItemView
// Signature: private ItemView SupplyItemView(ItemDef d, int count, int unitPrice) { }
// Resolved:  0x01085F58 (via va)
// Source:    RVA 0x1085F58, Offset 0x1081F58, VA 0x1085F58

Cordon_Domain_ItemView_o *Cordon.Domain.GameWorld$$SupplyItemView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *d,
        int32_t count,
        int32_t unitPrice,
        const MethodInfo *method)
{
  int32_t v9; // w21
  __int64 v10; // x20
  __int64 v11; // x0
  System_String_o *id; // x1
  System_String_o *v13; // x0
  System_String_o *kind; // x1
  System_String_o *slot; // x1
  System_String_o *v16; // x1
  const MethodInfo *v17; // x2
  int32_t v18; // w0
  System_String_o *v19; // x1
  const MethodInfo *v20; // x2
  int32_t v21; // w0
  float weight; // s1
  int32_t price; // w8
  int32_t magazine; // w9
  System_String_o *v25; // x0
  System_String_o *v26; // x1
  bool v27; // w0
  System_String_o *v28; // x1
  int32_t v29; // w9
  System_String_o *v30; // x0

  if ( (byte_20773E9 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ItemView_TypeInfo);
    sub_CB6B1C(&StringLiteral_6685);
    byte_20773E9 = 1;
  }
  v9 = Cordon.Domain.AmmoPackRules$$Size(d, nullptr);
  v10 = sub_CB6D70(Cordon.Domain.ItemView_TypeInfo);
  Cordon.Domain.ItemView$$.ctor((Cordon_Domain_ItemView_o *)v10, nullptr);
  if ( d == nullptr || v10 == 0 )
    sub_CB6D80(v11);
  id = d->fields.id;
  *(_QWORD *)(v10 + 24) = id;
  sub_CB6AC8(v10 + 24, id);
  v13 = Cordon.Domain.AmmoPackRules$$OfferName(d, nullptr);
  *(_QWORD *)(v10 + 32) = v13;
  sub_CB6AC8(v10 + 32, v13);
  kind = d->fields.kind;
  *(_QWORD *)(v10 + 40) = kind;
  sub_CB6AC8(v10 + 40, kind);
  slot = d->fields.slot;
  *(_QWORD *)(v10 + 48) = slot;
  sub_CB6AC8(v10 + 48, slot);
  v16 = d->fields.id;
  *(_DWORD *)(v10 + 216) = 1065353216;
  *(_DWORD *)(v10 + 64) = count / v9;
  v18 = Cordon.Domain.GameWorld$$MaxArtifactCharges(this, v16, v17);
  v19 = d->fields.id;
  *(_DWORD *)(v10 + 196) = v18;
  v21 = Cordon.Domain.GameWorld$$MaxArtifactCharges(this, v19, v20);
  weight = d->fields.weight;
  price = d->fields.price;
  magazine = d->fields.magazine;
  *(_DWORD *)(v10 + 200) = v21;
  v25 = d->fields.kind;
  v26 = (System_String_o *)StringLiteral_6685;
  *(_DWORD *)(v10 + 72) = magazine;
  *(_DWORD *)(v10 + 76) = v9 * unitPrice;
  *(_DWORD *)(v10 + 88) = price * v9;
  *(float *)(v10 + 220) = weight * (float)v9;
  v27 = System.String$$op_Equality(v25, v26, nullptr);
  v28 = (System_String_o *)StringLiteral_6685;
  if ( v27 )
    v29 = v9;
  else
    v29 = 0;
  v30 = d->fields.kind;
  *(_DWORD *)(v10 + 92) = v29;
  *(_BYTE *)(v10 + 100) = System.String$$op_Equality(v30, v28, nullptr) && v9 > 1;
  return (Cordon_Domain_ItemView_o *)v10;
}

