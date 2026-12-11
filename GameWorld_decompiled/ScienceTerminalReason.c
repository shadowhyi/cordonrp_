// Function: ScienceTerminalReason
// Signature: private string ScienceTerminalReason(Player p) { }
// Resolved:  0x010883F8 (via va)
// Source:    RVA 0x10883F8, Offset 0x10843F8, VA 0x10883F8

System_String_o *Cordon.Domain.GameWorld$$ScienceTerminalReason(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1465_0_o *v5; // x20
  System_Collections_Generic_Dictionary_object__object__o *IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_GameWorld_o *v8; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *v12; // x1
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  System_String_o **v14; // x8
  const MethodInfo *v16; // x2
  bool v17; // w0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v19; // x19
  System_Func_TSource__bool__o *v20; // x21

  if ( (byte_207734F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TraderDef>());
    sub_CB6B1C(&System.Func<TraderDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1465_0.<ScienceTerminalReason>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1465_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11178);
    sub_CB6B1C(&StringLiteral_12825);
    sub_CB6B1C(&StringLiteral_14000);
    sub_CB6B1C(&StringLiteral_11332);
    sub_CB6B1C(&StringLiteral_1);
    byte_207734F = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1465_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1465_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1465_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_24;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.p = p;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, p);
  if ( !Cordon.Domain.GameWorld$$Scientist(v8, v5->fields.p, v9)
    || ((unsigned __int8)(IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$Present(this, *p_p, v10))
      & 1) == 0 )
  {
    v14 = (System_String_o **)&StringLiteral_12825;
    return *v14;
  }
  if ( *p_p == nullptr )
    goto LABEL_24;
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$IsNullOrEmpty(
                                                                               (*p_p)->fields.ladderId,
                                                                               nullptr);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
    goto LABEL_12;
  v12 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_24;
  if ( v12->fields.jumpRemaining > 0.02f )
  {
LABEL_12:
    v14 = (System_String_o **)&StringLiteral_11332;
    return *v14;
  }
  PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
  if ( PreviewPlayerAirborne != nullptr )
  {
    IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)((__int64 (__fastcall *)(intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(PreviewPlayerAirborne->fields.method_code);
    if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
      goto LABEL_12;
    v12 = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_24;
  }
  IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$BaseFor(
                                                                               this,
                                                                               v12->fields.faction,
                                                                               v11);
  if ( IsNullOrEmpty != nullptr )
  {
    v17 = Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v16);
    v14 = (System_String_o **)&StringLiteral_11178;
    goto LABEL_21;
  }
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr
    || (IsNullOrEmpty = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders) == nullptr )
  {
LABEL_24:
    sub_CB6D80(IsNullOrEmpty);
  }
  v19 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          IsNullOrEmpty,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Values());
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TraderDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1465_0.<ScienceTerminalReason>b__0()`,
    0);
  v17 = System.Linq.Enumerable$$Any<object>_19928772(
          (System_Collections_Generic_IEnumerable_TSource__o *)v19,
          v20,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TraderDef>());
  v14 = (System_String_o **)&StringLiteral_14000;
LABEL_21:
  if ( v17 )
    v14 = (System_String_o **)&StringLiteral_1;
  return *v14;
}

