// Function: ScienceCalibrate
// Signature: private Result ScienceCalibrate(Player p, string id) { }
// Resolved:  0x00FF060C (via va)
// Source:    RVA 0xFF060C, Offset 0xFEC60C, VA 0xFF060C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceCalibrate(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  void *IsNullOrEmpty; // x0
  Cordon_Domain_Stack_o *Instance; // x0
  long double v11; // q0
  Cordon_Domain_Stack_o *v12; // x21
  Cordon_Domain_GameWorld_c *v13; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v15; // q0
  int v16; // w20
  float condition; // s8
  double v18; // d0
  unsigned int v19; // w9
  int32_t v20; // w1
  int32_t v21; // w0
  int32_t money; // w8
  bool v23; // vf
  int32_t v24; // w8
  __int64 *v25; // x8
  __int64 *v26; // x9
  System_String_o *v27; // x0
  System_String_o *v28; // x0
  int32_t v30; // [xsp+Ch] [xbp-34h] BYREF

  if ( (byte_2077365 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8396);
    sub_CB6B1C(&StringLiteral_7768);
    sub_CB6B1C(&StringLiteral_14274);
    sub_CB6B1C(&StringLiteral_10106);
    sub_CB6B1C(&StringLiteral_12973);
    sub_CB6B1C(&StringLiteral_626);
    sub_CB6B1C(&StringLiteral_13192);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_11417);
    sub_CB6B1C(&StringLiteral_7590);
    byte_2077365 = 1;
  }
  v30 = 0;
  v7 = Cordon.Domain.GameWorld$$ScienceTerminal(this, p, (const MethodInfo *)id);
  if ( v7
    && (IsNullOrEmpty = Cordon.Domain.GameWorld$$ScienceTool(
                          (Cordon_Domain_GameWorld_o *)v7,
                          p,
                          (System_String_o *)StringLiteral_10106,
                          v8)) != nullptr )
  {
    if ( p == nullptr )
      goto LABEL_28;
    Instance = Cordon.Domain.Inventory$$FindInstance(p->fields.bag, id, nullptr);
    if ( Instance == nullptr )
      goto LABEL_26;
    v12 = Instance;
    v13 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v11);
      v13 = Cordon.Domain.GameWorld_TypeInfo;
    }
    if ( !System.Linq.Enumerable$$Contains<object>(
            (System_Collections_Generic_IEnumerable_TSource__o *)v13->static_fields->ScienceEquipment,
            (Il2CppObject *)v12->fields.itemId,
            (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>())
      || System.String$$op_Equality(v12->fields.itemId, (System_String_o *)StringLiteral_7590, nullptr)
      || System.String$$op_Equality(v12->fields.itemId, (System_String_o *)StringLiteral_10106, nullptr)
      || v12->fields.condition >= 0.999f
      || ((unsigned __int8)(IsNullOrEmpty = (void *)System.String$$IsNullOrEmpty(v12->fields.contractId, nullptr)) & 1) == 0 )
    {
LABEL_26:
      v25 = &StringLiteral_8396;
      v26 = &StringLiteral_11417;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
    }
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr
      || (IsNullOrEmpty = Catalog->fields.Items) == nullptr
      || (IsNullOrEmpty = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                            (System_Collections_Generic_Dictionary_object__object__o *)IsNullOrEmpty,
                            (Il2CppObject *)v12->fields.itemId,
                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == nullptr )
    {
LABEL_28:
      sub_CB6D80(IsNullOrEmpty);
    }
    v16 = *((_DWORD *)IsNullOrEmpty + 66);
    condition = v12->fields.condition;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    v18 = (float)((float)(1.0 - condition) * (float)v16) * 0.5;
    v19 = vcvtpd_s64_f64(v18);
    if ( ceil(v18) == INFINITY )
      v20 = 0x80000000;
    else
      v20 = v19;
    v21 = System.Math$$Max_27420712(30, v20, nullptr);
    money = p->fields.money;
    v30 = v21;
    v23 = __OFSUB__(money, v21);
    v24 = money - v21;
    if ( v24 < 0 == v23 )
    {
      p->fields.money = v24;
      v12->fields.condition = 1.0;
      v27 = System.Int32$$ToString((int32_t)&v30, nullptr);
      v28 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_14274,
              v27,
              (System_String_o *)StringLiteral_626,
              nullptr);
      return Cordon.Domain.Result$$Good(v28, nullptr);
    }
    v25 = &StringLiteral_8832;
    v26 = &StringLiteral_12973;
  }
  else
  {
    v25 = &StringLiteral_7768;
    v26 = &StringLiteral_13192;
  }
  return Cordon.Domain.Result$$Fail((System_String_o *)*v25, (System_String_o *)*v26, nullptr);
}

