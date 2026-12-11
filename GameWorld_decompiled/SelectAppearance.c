// Function: SelectAppearance
// Signature: private Result SelectAppearance(Player p, string id, string target) { }
// Resolved:  0x00FEBC58 (via va)
// Source:    RVA 0xFEBC58, Offset 0xFE7C58, VA 0xFEBC58

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SelectAppearance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *target,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass177_0_o *v9; // x21
  Cordon_Domain_Player_o *IsNullOrEmpty; // x0
  Cordon_Domain_GameWorld___c__DisplayClass177_0_Fields *p_fields; // x24
  System_String_o **p_id; // x22
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x2
  Cordon_Domain_Player_o *v15; // x20
  __int64 *v16; // x8
  __int64 *v17; // x9
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *appearances; // x19
  System_Func_TSource__bool__o *v22; // x23
  System_String_o *v23; // x1

  if ( (byte_2076FE5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AppearanceDef>());
    sub_CB6B1C(&System.Func<AppearanceDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass177_0.<SelectAppearance>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass177_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13282);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_6760);
    sub_CB6B1C(&StringLiteral_13284);
    sub_CB6B1C(&StringLiteral_15276);
    sub_CB6B1C(&StringLiteral_13287);
    byte_2076FE5 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass177_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass177_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass177_0$$.ctor`(v9, nullptr);
  if ( v9 != nullptr )
  {
    v9->fields.p = p;
    p_fields = &v9->fields;
    sub_CB6AC8(&v9->fields, p);
    v9->fields.id = id;
    p_id = &v9->fields.id;
    sub_CB6AC8(&v9->fields.id, id);
    if ( !Cordon.Domain.GameWorld$$FactionManagement(this, v9->fields.p, v13) )
    {
      v16 = &StringLiteral_6868;
      v17 = &StringLiteral_13287;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
    }
    IsNullOrEmpty = (Cordon_Domain_Player_o *)System.String$$IsNullOrEmpty(target, nullptr);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
    {
      v15 = p_fields->p;
      if ( p_fields->p == nullptr )
        goto LABEL_12;
    }
    else
    {
      IsNullOrEmpty = Cordon.Domain.GameWorld$$FindPlayer(this, target, v14);
      v15 = IsNullOrEmpty;
      if ( IsNullOrEmpty == nullptr )
      {
LABEL_12:
        v16 = &StringLiteral_6868;
        v17 = &StringLiteral_15276;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
      }
    }
    if ( p_fields->p != nullptr )
    {
      IsNullOrEmpty = (Cordon_Domain_Player_o *)System.String$$op_Inequality(
                                                  v15->fields.faction,
                                                  p_fields->p->fields.faction,
                                                  nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
        goto LABEL_12;
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Content = Catalog->fields.Content;
        if ( Content != nullptr )
        {
          appearances = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.appearances;
          v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AppearanceDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v22,
            v9,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass177_0.<SelectAppearance>b__0()`,
            0);
          if ( !System.Linq.Enumerable$$Any<object>_19928772(
                  appearances,
                  v22,
                  (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AppearanceDef>()) )
          {
            v16 = &StringLiteral_6760;
            v17 = &StringLiteral_13284;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v16, (System_String_o *)*v17, nullptr);
          }
          v23 = *p_id;
          v15->fields.appearanceId = *p_id;
          sub_CB6AC8(&v15->fields.appearanceId, v23);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13282, nullptr);
        }
      }
    }
  }
  sub_CB6D80(IsNullOrEmpty);
}

