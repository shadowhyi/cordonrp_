// Function: CraftBasePart
// Signature: private Result CraftBasePart(Player p, string kind, bool exists) { }
// Resolved:  0x010C5744 (via va)
// Source:    RVA 0x10C5744, Offset 0x10C1744, VA 0x10C5744

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CraftBasePart(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *kind,
        bool exists,
        const MethodInfo *method)
{
  __int64 v10; // x21
  long double v11; // q0
  System_String_o *v12; // x0
  System_String_o *v13; // x1
  System_String_o *v14; // x0
  Cordon_Domain_Bag_o *bag; // x23
  _QWORD *v16; // x24
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  const MethodInfo *v20; // x6
  long double v21; // q0
  _QWORD *v22; // x24
  Cordon_Domain_Bag_o *v23; // x23
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  const MethodInfo *v27; // x6
  __int64 v28; // x0
  System_InvalidOperationException_o *v29; // x19
  void *v30; // x0
  __int64 v31; // x0
  System_String_o *v32; // x0
  __int64 v33; // x0
  __int64 v34; // 0:x0.8

  if ( (byte_207744C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&StringLiteral_9225);
    sub_CB6B1C(&StringLiteral_11694);
    sub_CB6B1C(&StringLiteral_9330);
    sub_CB6B1C(&StringLiteral_11579);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_1224);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_8691);
    sub_CB6B1C(&StringLiteral_13007);
    byte_207744C = 1;
  }
  if ( exists || System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11579, nullptr);
  v34 = (__int64)Cordon.Domain.BaseCraftRules$$Cost(kind, nullptr);
  v10 = v34;
  if ( (int)v34 <= 0 )
  {
    v14 = (System_String_o *)StringLiteral_9330;
    v13 = (System_String_o *)StringLiteral_13007;
  }
  else
  {
    if ( p == nullptr )
      sub_CB6D80(v34);
    if ( Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_9570, nullptr) >= (int)v34
      && Cordon.Domain.Inventory$$Count(p->fields.bag, (System_String_o *)StringLiteral_9225, nullptr) >= SHIDWORD(v10) )
    {
      bag = p->fields.bag;
      v16 = Method$System.Array.Empty<string>();
      v17 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
      if ( v17 == 0 )
      {
        sub_CEE064(Method$System.Array.Empty<string>());
        v17 = v16[7];
      }
      v18 = *(_QWORD *)(v17 + 16);
      if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
        v18 = sub_CEE008(v11);
      if ( *(_DWORD *)(v18 + 228) == 0 )
        *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
      v19 = *(_QWORD *)(v16[7] + 16LL);
      if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
        v19 = sub_CEE008(v11);
      if ( Cordon.Domain.Inventory$$Remove(
             bag,
             (System_String_o *)StringLiteral_9570,
             v10,
             **(System_String_array ***)(v19 + 184),
             nullptr) )
      {
        if ( SHIDWORD(v10) < 1 )
          goto LABEL_32;
        v22 = Method$System.Array.Empty<string>();
        v23 = p->fields.bag;
        v24 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
        if ( v24 == 0 )
        {
          sub_CEE064(Method$System.Array.Empty<string>());
          v24 = v22[7];
        }
        v25 = *(_QWORD *)(v24 + 16);
        if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
          v25 = sub_CEE008(v21);
        if ( *(_DWORD *)(v25 + 228) == 0 )
          *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
        v26 = *(_QWORD *)(v22[7] + 16LL);
        if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
          v26 = sub_CEE008(v21);
        if ( Cordon.Domain.Inventory$$Remove(
               v23,
               (System_String_o *)StringLiteral_9225,
               SHIDWORD(v10),
               **(System_String_array ***)(v26 + 184),
               nullptr) )
        {
LABEL_32:
          Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)StringLiteral_9570, 2, (int)v10, 0, p, v20);
          Cordon.Domain.GameWorld$$ResourceEvent(this, (System_String_o *)StringLiteral_9225, 2, v10 >> 32, 0, p, v27);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11579, nullptr);
        }
        v31 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v29 = (System_InvalidOperationException_o *)sub_CB6D70(v31);
        v30 = &StringLiteral_1985;
      }
      else
      {
        v28 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v29 = (System_InvalidOperationException_o *)sub_CB6D70(v28);
        v30 = &StringLiteral_1984;
      }
      v32 = (System_String_o *)sub_CB6B30(v30);
      System.InvalidOperationException$$.ctor_27416484(v29, v32, nullptr);
      v33 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.CraftBasePart());
      sub_CB6C44(v29, v33);
    }
    v12 = Cordon.Domain.BaseCraftRules$$Description(kind, nullptr);
    v13 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_11694,
            v12,
            (System_String_o *)StringLiteral_1224,
            nullptr);
    v14 = (System_String_o *)StringLiteral_8691;
  }
  return Cordon.Domain.Result$$Fail(v14, v13, nullptr);
}

