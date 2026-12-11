// Function: QuestObjectivePosition
// Signature: private Point QuestObjectivePosition(QuestDef q, ObjectiveDef o) { }
// Resolved:  0x01025BE4 (via va)
// Source:    RVA 0x1025BE4, Offset 0x1021BE4, VA 0x1025BE4

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$QuestObjectivePosition(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_ObjectiveDef_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_Func_AnomalyDef__Nullable_Point___o *PreviewNaturalFieldRelocation; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Point_o *p_position; // x8
  float *p_z; // x9
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF
  Cordon_Domain_Point_o result; // 0:s0.4,4:s1.4

  v6 = this;
  if ( (byte_20770A5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_7722);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6744);
    byte_20770A5 = 1;
  }
  PreviewNaturalFieldRelocation = v6->fields.PreviewNaturalFieldRelocation;
  value = nullptr;
  if ( PreviewNaturalFieldRelocation != nullptr )
  {
    if ( q == nullptr )
      goto LABEL_14;
    this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                          q->fields.id,
                                          (System_String_o *)StringLiteral_6744,
                                          nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      Catalog = v6->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_14;
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
      if ( this == nullptr )
        goto LABEL_14;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)StringLiteral_7722,
                                            &value,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        if ( value == nullptr )
          goto LABEL_14;
        p_position = (Cordon_Domain_Point_o *)&value[3];
        p_z = (float *)&value[3].klass + 1;
LABEL_13:
        result.fields.z = *p_z;
        result.fields.x = p_position->fields.x;
        return result;
      }
    }
  }
  if ( o != nullptr )
  {
    p_position = &o->fields.position;
    p_z = &o->fields.position.fields.z;
    goto LABEL_13;
  }
LABEL_14:
  sub_CB6D80(this);
}

