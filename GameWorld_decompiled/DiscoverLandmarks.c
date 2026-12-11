// Function: DiscoverLandmarks
// Signature: private void DiscoverLandmarks(Player p) { }
// Resolved:  0x010266D8 (via va)
// Source:    RVA 0x10266D8, Offset 0x10226D8, VA 0x10266D8

void Cordon.Domain.GameWorld$$DiscoverLandmarks(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x22
  System_Collections_Generic_List_object__o *landmarks; // x21
  float v8; // s0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  Cordon_Domain_TerritoryDef_array *territories; // x24
  int max_length; // w8
  float v13; // s8
  unsigned int v14; // w29
  Cordon_Domain_TerritoryDef_o *v15; // x27
  const MethodInfo *v16; // x3
  long double v17; // q0
  System_Collections_Generic_Dictionary_string__string__o *territoryLandmarkIds; // x23
  System_String_o *id; // x22
  Il2CppObject *v20; // x22
  System_Object_array *items; // x8
  _QWORD *v22; // x9
  __int64 size; // x10
  Il2CppClass **v24; // x0
  Cordon_Domain_GameWorld_o *v25; // x0
  const MethodInfo *v26; // x4
  Cordon_Domain_Catalog_o *v27; // x8
  const MethodInfo *v28; // x2
  Il2CppObject *currentValue; // x22
  _BOOL8 v30; // x0
  const MethodInfo *v31; // x3
  long double v32; // q0
  System_Collections_Generic_Dictionary_string__string__o *traderLandmarkIds; // x24
  System_String_o *klass; // x23
  Il2CppObject *v35; // x0
  Il2CppObject *v36; // x23
  _BOOL8 v37; // x0
  System_Object_array *v38; // x8
  _QWORD *v39; // x9
  __int64 v40; // x10
  Il2CppClass **v41; // x0
  Cordon_Domain_GameWorld_o *v42; // x0
  const MethodInfo *v43; // x4
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v44; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v45; // [xsp+20h] [xbp-90h] BYREF

  v5 = this;
  if ( (byte_207732F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, TraderDef>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_10152);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10049);
    byte_207732F = 1;
  }
  memset(&v45, 0, sizeof(v45));
  if ( p == nullptr )
    goto LABEL_43;
  progression = p->fields.progression;
  if ( progression == nullptr )
    goto LABEL_43;
  landmarks = (System_Collections_Generic_List_object__o *)progression->fields.landmarks;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v8 = Cordon.Domain.SkillRules$$Discovery(progression, nullptr);
  Catalog = v5->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_43;
  Content = Catalog->fields.Content;
  if ( Content == nullptr )
    goto LABEL_43;
  territories = Content->fields.territories;
  if ( territories == nullptr )
    goto LABEL_43;
  max_length = territories->max_length;
  v13 = v8 * 12.0;
  if ( max_length >= 1 )
  {
    v14 = 0;
    while ( 1 )
    {
      if ( v14 >= max_length )
        sub_CB6D88(this);
      v15 = territories->m_Items[v14];
      if ( v15 == nullptr )
        break;
      *(float *)&v17 = Cordon.Domain.Point$$Distance(p->fields.position, v15->fields.position, nullptr);
      if ( *(float *)&v17 <= v13 )
      {
        territoryLandmarkIds = v5->fields.territoryLandmarkIds;
        id = v15->fields.id;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v17);
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$LandmarkId(
                                              territoryLandmarkIds,
                                              (System_String_o *)StringLiteral_10049,
                                              id,
                                              v16);
        if ( landmarks == nullptr )
          break;
        v20 = (Il2CppObject *)this;
        this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Contains(
                                              landmarks,
                                              (Il2CppObject *)this,
                                              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
        if ( ((unsigned __int8)this & 1) == 0 )
        {
          items = landmarks->fields._items;
          v22 = Method$System.Collections.Generic.List<string>.Add();
          ++landmarks->fields._version;
          if ( items == nullptr )
            break;
          size = landmarks->fields._size;
          if ( (unsigned int)size >= LODWORD(items->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              landmarks,
              v20,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v22[4] + 192LL) + 112LL));
          }
          else
          {
            v24 = &items->obj.klass + size;
            landmarks->fields._size = size + 1;
            v24[4] = (Il2CppClass *)v20;
            sub_CB6AC8(v24 + 4, v20);
          }
          Cordon.Domain.GameWorld$$AwardXp(v25, p, 100, v15->fields.name, v26);
        }
      }
      max_length = territories->max_length;
      if ( (int)++v14 >= max_length )
        goto LABEL_25;
    }
LABEL_43:
    sub_CB6D80(this);
  }
LABEL_25:
  v27 = v5->fields.Catalog;
  if ( v27 == nullptr )
    goto LABEL_43;
  this = (Cordon_Domain_GameWorld_o *)v27->fields.Traders;
  if ( this == nullptr )
    goto LABEL_43;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  if ( this == nullptr )
    goto LABEL_43;
  System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
    &v44,
    (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)this,
    (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, TraderDef>.GetEnumerator());
  v45 = v44;
  v44.fields._dictionary = nullptr;
  *(_QWORD *)&v44.fields._index = &v45;
  while ( System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
            &v45,
            (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.MoveNext()) )
  {
    currentValue = v45.fields._currentValue;
    v30 = Cordon.Domain.GameWorld$$StaticServiceActive(v5, (Cordon_Domain_TraderDef_o *)v45.fields._currentValue, v28);
    if ( v30 )
    {
      if ( currentValue == nullptr )
        sub_CB6D80(v30);
      *(float *)&v32 = Cordon.Domain.Point$$Distance(
                         p->fields.position,
                         (Cordon_Domain_Point_o)currentValue[2].monitor,
                         nullptr);
      if ( *(float *)&v32 <= v13 )
      {
        traderLandmarkIds = v5->fields.traderLandmarkIds;
        klass = (System_String_o *)currentValue[1].klass;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v32);
        v35 = (Il2CppObject *)Cordon.Domain.GameWorld$$LandmarkId(
                                traderLandmarkIds,
                                (System_String_o *)StringLiteral_10152,
                                klass,
                                v31);
        if ( landmarks == nullptr )
          sub_CB6D80(v35);
        v36 = v35;
        v37 = System.Collections.Generic.List<object>$$Contains(
                landmarks,
                v35,
                (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
        if ( !v37 )
        {
          v38 = landmarks->fields._items;
          v39 = Method$System.Collections.Generic.List<string>.Add();
          ++landmarks->fields._version;
          if ( v38 == nullptr )
            sub_CB6D80(v37);
          v40 = landmarks->fields._size;
          if ( (unsigned int)v40 >= LODWORD(v38->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              landmarks,
              v36,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v39[4] + 192LL) + 112LL));
          }
          else
          {
            v41 = &v38->obj.klass + v40;
            landmarks->fields._size = v40 + 1;
            v41[4] = (Il2CppClass *)v36;
            sub_CB6AC8(v41 + 4, v36);
          }
          Cordon.Domain.GameWorld$$AwardXp(v42, p, 60, (System_String_o *)currentValue[1].monitor, v43);
        }
      }
    }
  }
  System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
    &v45,
    (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, TraderDef>.Dispose());
}

