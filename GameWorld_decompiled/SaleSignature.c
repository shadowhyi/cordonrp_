// Function: SaleSignature
// Signature: private string SaleSignature(Stack s) { }
// Resolved:  0x0107B984 (via va)
// Source:    RVA 0x107B984, Offset 0x1077984, VA 0x107B984

System_String_o *Cordon.Domain.GameWorld$$SaleSignature(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  __int64 v5; // x20
  char *p_artifactSelection; // x0
  System_Object_array *v7; // x21
  System_String_o *itemId; // x23
  long double v9; // q0
  System_Globalization_CultureInfo_o *v10; // x0
  float v11; // s0
  Il2CppObject *v12; // x23
  const MethodInfo *v13; // x2
  Il2CppObject *v14; // x22
  Il2CppObject *v15; // x22
  System_String_o *loadedAmmoId; // x22
  Il2CppObject *v17; // x22
  Il2CppObject *v18; // x22
  Il2CppObject *v19; // x22
  Il2CppObject *v20; // x22
  Il2CppObject *v21; // x22
  Il2CppObject *v22; // x22
  Il2CppObject *v23; // x22
  System_String_o *scopeAddon; // x22
  System_String_o *silencerAddon; // x22
  System_String_o *launcherAddon; // x22
  System_String_array *armorUpgrades; // x1
  System_String_o *v28; // x0
  __int64 v29; // x1
  __n128 v30; // q0
  System_Collections_Generic_IEnumerable_TSource__o *scienceEntries; // x22
  Cordon_Domain_GameWorld___c_c *v32; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_String_o *v34; // x23
  System_Func_TSource__TResult__o *_9__949_0; // x24
  System_String_o *v36; // x21
  Cordon_Domain_GameWorld___c_o *v37; // x25
  System_Func_ScienceRecord__string__o **p__9__949_0; // x0
  System_Collections_Generic_IEnumerable_string__o *v39; // x0
  System_String_o *v40; // x0
  System_String_o *v41; // x22
  System_String_o *v42; // x23
  Cordon_Domain_SciencePassport_o *sciencePassport; // x8
  char *v44; // x24
  System_String_o *id; // x1
  __int64 v46; // x1
  Cordon_Domain_SciencePassport_o *v47; // x8
  __int64 v48; // x1
  Cordon_Domain_SciencePassport_o *v49; // x8
  System_String_o *v50; // x3
  __int64 v51; // x1
  System_String_o *v52; // x0
  __int64 v53; // x1
  int v54; // t1
  System_String_o *v55; // x0
  __int64 v56; // x1
  __int64 v58; // x0
  int32_t anomalyUpgrade; // [xsp+Ch] [xbp-84h] BYREF
  int32_t durabilityUpgrade; // [xsp+10h] [xbp-80h] BYREF
  int32_t ballisticUpgrade; // [xsp+14h] [xbp-7Ch] BYREF
  int32_t reloadUpgrade; // [xsp+18h] [xbp-78h] BYREF
  int32_t reliabilityUpgrade; // [xsp+1Ch] [xbp-74h] BYREF
  int32_t handlingUpgrade; // [xsp+20h] [xbp-70h] BYREF
  int32_t accuracyUpgrade; // [xsp+24h] [xbp-6Ch] BYREF
  int32_t loaded; // [xsp+28h] [xbp-68h] BYREF
  int32_t v67; // [xsp+2Ch] [xbp-64h] BYREF

  if ( (byte_20771CA & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
    sub_CB6B1C(&System.Func<ScienceRecord, string>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`object[]_TypeInfo`);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SaleSignature>b__949_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10847);
    sub_CB6B1C(&StringLiteral_4662);
    sub_CB6B1C(&StringLiteral_10851);
    sub_CB6B1C(&StringLiteral_1571);
    sub_CB6B1C(&StringLiteral_10850);
    sub_CB6B1C(&StringLiteral_10842);
    sub_CB6B1C(&StringLiteral_10845);
    sub_CB6B1C(&StringLiteral_1080);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771CA = 1;
  }
  v5 = sub_CB6BC4(`string[]_TypeInfo`, 5);
  p_artifactSelection = (char *)sub_CB6BC4(`object[]_TypeInfo`, 15);
  if ( s == nullptr )
    goto LABEL_97;
  v7 = (System_Object_array *)p_artifactSelection;
  if ( p_artifactSelection == nullptr )
    goto LABEL_97;
  itemId = s->fields.itemId;
  if ( itemId != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(s->fields.itemId, *(_QWORD *)(*(_QWORD *)p_artifactSelection + 64LL));
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) == 0 )
    goto LABEL_95;
  v7->m_Items[0] = (Il2CppObject *)itemId;
  *(__n128 *)&v9 = sub_CB6AC8(v7->m_Items, itemId);
  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v10 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  p_artifactSelection = (char *)System.Single$$ToString_27491452(
                                  v11,
                                  (System_String_o *)&s->fields.condition,
                                  (System_IFormatProvider_o *)StringLiteral_4662,
                                  (const MethodInfo *)v10);
  v12 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( (v7->max_length & 0xFFFFFFFE) == 0 )
    goto LABEL_95;
  v7->m_Items[1] = v12;
  sub_CB6AC8(&v7->m_Items[1], v12);
  v67 = Cordon.Domain.GameWorld$$ArtifactCharges(this, s, v13);
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &v67);
  v14 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 2 )
    goto LABEL_95;
  v7->m_Items[2] = v14;
  sub_CB6AC8(&v7->m_Items[2], v14);
  loaded = s->fields.loaded;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &loaded);
  v15 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( (v7->max_length & 0xFFFFFFFC) == 0 )
    goto LABEL_95;
  v7->m_Items[3] = v15;
  sub_CB6AC8(&v7->m_Items[3], v15);
  loadedAmmoId = s->fields.loadedAmmoId;
  if ( loadedAmmoId != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(s->fields.loadedAmmoId, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 4 )
    goto LABEL_95;
  v7->m_Items[4] = (Il2CppObject *)loadedAmmoId;
  sub_CB6AC8(&v7->m_Items[4], loadedAmmoId);
  accuracyUpgrade = s->fields.accuracyUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &accuracyUpgrade);
  v17 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 5 )
    goto LABEL_95;
  v7->m_Items[5] = v17;
  sub_CB6AC8(&v7->m_Items[5], v17);
  handlingUpgrade = s->fields.handlingUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &handlingUpgrade);
  v18 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 6 )
    goto LABEL_95;
  v7->m_Items[6] = v18;
  sub_CB6AC8(&v7->m_Items[6], v18);
  reliabilityUpgrade = s->fields.reliabilityUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &reliabilityUpgrade);
  v19 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( (v7->max_length & 0xFFFFFFF8) == 0 )
    goto LABEL_95;
  v7->m_Items[7] = v19;
  sub_CB6AC8(&v7->m_Items[7], v19);
  reloadUpgrade = s->fields.reloadUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &reloadUpgrade);
  v20 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 8 )
    goto LABEL_95;
  v7->m_Items[8] = v20;
  sub_CB6AC8(&v7->m_Items[8], v20);
  ballisticUpgrade = s->fields.ballisticUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &ballisticUpgrade);
  v21 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 9 )
    goto LABEL_95;
  v7->m_Items[9] = v21;
  sub_CB6AC8(&v7->m_Items[9], v21);
  durabilityUpgrade = s->fields.durabilityUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &durabilityUpgrade);
  v22 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 0xA )
    goto LABEL_95;
  v7->m_Items[10] = v22;
  sub_CB6AC8(&v7->m_Items[10], v22);
  anomalyUpgrade = s->fields.anomalyUpgrade;
  p_artifactSelection = (char *)j_il2cpp_value_box(qword_207F670, &anomalyUpgrade);
  v23 = (Il2CppObject *)p_artifactSelection;
  if ( p_artifactSelection != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(p_artifactSelection, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 0xB )
    goto LABEL_95;
  v7->m_Items[11] = v23;
  sub_CB6AC8(&v7->m_Items[11], v23);
  scopeAddon = s->fields.scopeAddon;
  if ( scopeAddon != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(s->fields.scopeAddon, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 0xC )
    goto LABEL_95;
  v7->m_Items[12] = (Il2CppObject *)scopeAddon;
  sub_CB6AC8(&v7->m_Items[12], scopeAddon);
  silencerAddon = s->fields.silencerAddon;
  if ( silencerAddon != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(s->fields.silencerAddon, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
      goto LABEL_96;
  }
  if ( LODWORD(v7->max_length) <= 0xD )
    goto LABEL_95;
  v7->m_Items[13] = (Il2CppObject *)silencerAddon;
  sub_CB6AC8(&v7->m_Items[13], silencerAddon);
  launcherAddon = s->fields.launcherAddon;
  if ( launcherAddon != nullptr )
  {
    p_artifactSelection = (char *)sub_CB6C58(s->fields.launcherAddon, v7->obj.klass->_1.element_class);
    if ( p_artifactSelection == nullptr )
    {
LABEL_96:
      v58 = sub_CB6DA4();
      sub_CB6C44(v58, 0);
    }
  }
  if ( LODWORD(v7->max_length) <= 0xE )
    goto LABEL_95;
  v7->m_Items[14] = (Il2CppObject *)launcherAddon;
  sub_CB6AC8(&v7->m_Items[14], launcherAddon);
  p_artifactSelection = (char *)System.String$$Join_26016036((System_String_o *)StringLiteral_10842, v7, nullptr);
  if ( v5 == 0 )
    goto LABEL_97;
  if ( *(_DWORD *)(v5 + 24) == 0
    || ((*(_QWORD *)(v5 + 32) = p_artifactSelection,
         sub_CB6AC8(v5 + 32, p_artifactSelection),
         (armorUpgrades = s->fields.armorUpgrades) == nullptr)
     || SLODWORD(armorUpgrades->max_length) < 1
      ? (v29 = StringLiteral_1)
      : (v28 = System.String$$Join((System_String_o *)StringLiteral_1080, armorUpgrades, nullptr),
         p_artifactSelection = (char *)System.String$$Concat((System_String_o *)StringLiteral_10845, v28, nullptr),
         v29 = (__int64)p_artifactSelection),
        (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0) )
  {
LABEL_95:
    sub_CB6D88(p_artifactSelection);
  }
  *(_QWORD *)(v5 + 40) = v29;
  v30 = sub_CB6AC8(v5 + 40, v29);
  p_artifactSelection = (char *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    v30 = j_il2cpp_runtime_class_init(*(long double *)&v30);
  scienceEntries = (System_Collections_Generic_IEnumerable_TSource__o *)s->fields.scienceEntries;
  if ( scienceEntries == nullptr )
LABEL_97:
    sub_CB6D80(p_artifactSelection);
  if ( scienceEntries[1].klass != nullptr || s->fields.sciencePassport != nullptr )
  {
    v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v30 = j_il2cpp_runtime_class_init(*(long double *)&v30);
      v32 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v32->static_fields;
    v34 = (System_String_o *)StringLiteral_1080;
    _9__949_0 = (System_Func_TSource__TResult__o *)static_fields->__9__949_0;
    v36 = (System_String_o *)StringLiteral_10850;
    if ( _9__949_0 == nullptr )
    {
      if ( *(&v32->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v30);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v37 = static_fields->__9;
      _9__949_0 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<ScienceRecord, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__949_0,
        v37,
        `Method$Cordon.Domain.GameWorld.<>c.<SaleSignature>b__949_0()`,
        0);
      p__9__949_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__949_0;
      *p__9__949_0 = (System_Func_ScienceRecord__string__o *)_9__949_0;
      sub_CB6AC8(p__9__949_0, _9__949_0);
    }
    v39 = (System_Collections_Generic_IEnumerable_string__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                scienceEntries,
                                                                _9__949_0,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<ScienceRecord, string>());
    v40 = System.String$$Join_26016484(v34, v39, nullptr);
    v41 = (System_String_o *)StringLiteral_1571;
    v42 = v40;
    if ( s->fields.sciencePassport == nullptr )
    {
      v50 = (System_String_o *)StringLiteral_1;
LABEL_82:
      p_artifactSelection = (char *)System.String$$Concat_26013800(v36, v42, v41, v50, nullptr);
      v51 = (__int64)p_artifactSelection;
      goto LABEL_83;
    }
    p_artifactSelection = (char *)sub_CB6BC4(`string[]_TypeInfo`, 5);
    sciencePassport = s->fields.sciencePassport;
    if ( sciencePassport != nullptr )
    {
      v44 = p_artifactSelection;
      if ( p_artifactSelection != nullptr )
      {
        if ( *((_DWORD *)p_artifactSelection + 6) == 0 )
          goto LABEL_95;
        id = sciencePassport->fields.id;
        *((_QWORD *)p_artifactSelection + 4) = id;
        sub_CB6AC8(p_artifactSelection + 32, id);
        if ( (*((_DWORD *)v44 + 6) & 0xFFFFFFFE) == 0 )
          goto LABEL_95;
        v46 = StringLiteral_1571;
        *((_QWORD *)v44 + 5) = StringLiteral_1571;
        sub_CB6AC8(v44 + 40, v46);
        v47 = s->fields.sciencePassport;
        if ( v47 != nullptr )
        {
          p_artifactSelection = (char *)System.Int64$$ToString((int64_t)&v47->fields.measuredUtc, nullptr);
          if ( *((_DWORD *)v44 + 6) <= 2u )
            goto LABEL_95;
          *((_QWORD *)v44 + 6) = p_artifactSelection;
          sub_CB6AC8(v44 + 48, p_artifactSelection);
          if ( (*((_DWORD *)v44 + 6) & 0xFFFFFFFC) == 0 )
            goto LABEL_95;
          v48 = StringLiteral_1571;
          *((_QWORD *)v44 + 7) = StringLiteral_1571;
          sub_CB6AC8(v44 + 56, v48);
          v49 = s->fields.sciencePassport;
          if ( v49 != nullptr )
          {
            p_artifactSelection = (char *)System.Int32$$ToString((int)v49 + 48, nullptr);
            if ( *((_DWORD *)v44 + 6) <= 4u )
              goto LABEL_95;
            *((_QWORD *)v44 + 8) = p_artifactSelection;
            sub_CB6AC8(v44 + 64, p_artifactSelection);
            v50 = System.String$$Concat_26014064((System_String_array *)v44, nullptr);
            goto LABEL_82;
          }
        }
      }
    }
    goto LABEL_97;
  }
  v51 = StringLiteral_1;
LABEL_83:
  if ( *(_DWORD *)(v5 + 24) <= 2u )
    goto LABEL_95;
  *(_QWORD *)(v5 + 48) = v51;
  sub_CB6AC8(v5 + 48, v51);
  p_artifactSelection = (char *)&s->fields.artifactSelection;
  if ( s->fields.artifactSelection != 0 )
  {
    v52 = System.Int32$$ToString((int32_t)p_artifactSelection, nullptr);
    p_artifactSelection = (char *)System.String$$Concat((System_String_o *)StringLiteral_10851, v52, nullptr);
    v53 = (__int64)p_artifactSelection;
  }
  else
  {
    v53 = StringLiteral_1;
  }
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_95;
  *(_QWORD *)(v5 + 56) = v53;
  sub_CB6AC8(v5 + 56, v53);
  p_artifactSelection = (char *)s->fields.sciencePassport;
  if ( p_artifactSelection != nullptr
    && (v54 = *((_DWORD *)p_artifactSelection + 14), p_artifactSelection += 56, v54 >= 1) )
  {
    v55 = System.Int32$$ToString((int32_t)p_artifactSelection, nullptr);
    p_artifactSelection = (char *)System.String$$Concat((System_String_o *)StringLiteral_10847, v55, nullptr);
    v56 = (__int64)p_artifactSelection;
  }
  else
  {
    v56 = StringLiteral_1;
  }
  if ( *(_DWORD *)(v5 + 24) <= 4u )
    goto LABEL_95;
  *(_QWORD *)(v5 + 64) = v56;
  sub_CB6AC8(v5 + 64, v56);
  return System.String$$Concat_26014064((System_String_array *)v5, nullptr);
}

