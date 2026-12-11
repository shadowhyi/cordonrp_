// Function: NormalizeAppearance
// Signature: private void NormalizeAppearance(Player p) { }
// Resolved:  0x01020778 (via va)
// Source:    RVA 0x1020778, Offset 0x101C778, VA 0x1020778

void Cordon.Domain.GameWorld$$NormalizeAppearance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  Cordon_Domain_AppearanceDef_array *appearances; // x20
  int max_length; // w8
  unsigned int v9; // w22
  char v10; // w23
  System_String_o *id; // x21
  Cordon_Domain_AppearanceDef_o *v12; // x24
  System_String_o *v13; // x1

  v4 = this;
  if ( (byte_2076FE6 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FE6 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_22;
  Content = Catalog->fields.Content;
  if ( Content == nullptr )
    goto LABEL_22;
  appearances = Content->fields.appearances;
  if ( appearances == nullptr )
    goto LABEL_22;
  max_length = appearances->max_length;
  if ( max_length >= 1 )
  {
    v9 = 0;
    v10 = 0;
    id = nullptr;
    while ( 1 )
    {
      if ( v9 >= max_length )
        sub_CB6D88(this);
      v12 = appearances->m_Items[v9];
      if ( v12 == nullptr || p == nullptr )
        break;
      this = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(v12->fields.faction, p->fields.faction, nullptr);
      if ( ((unsigned __int8)this & 1) == 0 )
      {
        this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(v12->fields.id, p->fields.appearanceId, nullptr);
        if ( ((unsigned __int8)this & 1) != 0 )
          return;
        if ( (v10 & 1) == 0 )
          id = v12->fields.id;
        v10 = 1;
      }
      max_length = appearances->max_length;
      if ( (int)++v9 >= max_length )
        goto LABEL_17;
    }
LABEL_22:
    sub_CB6D80(this);
  }
  id = nullptr;
  if ( p == nullptr )
    goto LABEL_22;
LABEL_17:
  if ( id != nullptr )
    v13 = id;
  else
    v13 = (System_String_o *)StringLiteral_1;
  p->fields.appearanceId = v13;
  sub_CB6AC8(&p->fields.appearanceId, v13);
}

