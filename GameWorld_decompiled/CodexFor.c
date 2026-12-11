// Function: CodexFor
// Signature: private CodexDef[] CodexFor(Player p) { }
// Resolved:  0x00FB5708 (via va)
// Source:    RVA 0xFB5708, Offset 0xFB1708, VA 0xFB5708

Cordon_Domain_CodexDef_array *Cordon.Domain.GameWorld$$CodexFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass67_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *codex; // x19
  System_Func_TSource__bool__o *v10; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  long double v12; // q0
  Cordon_Domain_GameWorld___c_c *v13; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__67_1; // x20
  Cordon_Domain_GameWorld___c_o *v17; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v19; // x0

  if ( (byte_2076FC3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<CodexDef, CodexDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<CodexDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<CodexDef>());
    sub_CB6B1C(&System.Func<CodexDef, CodexDef>_TypeInfo);
    sub_CB6B1C(&System.Func<CodexDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CodexFor>b__67_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass67_0.<CodexFor>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass67_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2076FC3 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass67_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass67_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass67_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p, sub_CB6AC8(&v5->fields, p), (Catalog = this->fields.Catalog) == nullptr)
    || (Content = Catalog->fields.Content) == nullptr )
  {
    sub_CB6D80(v6);
  }
  codex = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.codex;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CodexDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v10, v5, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass67_0.<CodexFor>b__0()`, 0);
  v11 = System.Linq.Enumerable$$Where<object>(
          codex,
          v10,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<CodexDef>());
  v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v14 = v11;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
    v13 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v13->static_fields;
  _9__67_1 = (System_Func_TSource__TResult__o *)static_fields->__9__67_1;
  if ( _9__67_1 == nullptr )
  {
    if ( *(&v13->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v17 = static_fields->__9;
    _9__67_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<CodexDef, CodexDef>_TypeInfo);
    System.Func<object, object>$$.ctor(_9__67_1, v17, `Method$Cordon.Domain.GameWorld.<>c.<CodexFor>b__67_1()`, 0);
    v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    v18->__9__67_1 = (System_Func_CodexDef__CodexDef__o *)_9__67_1;
    sub_CB6AC8(&v18->__9__67_1, _9__67_1);
  }
  v19 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v14,
                                                               _9__67_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<CodexDef, CodexDef>());
  return (Cordon_Domain_CodexDef_array *)System.Linq.Enumerable$$ToArray<object>(
                                           v19,
                                           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<CodexDef>());
}

