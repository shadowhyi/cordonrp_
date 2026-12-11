// Function: CodexId
// Signature: private bool CodexId(string id) { }
// Resolved:  0x00FB52FC (via va)
// Source:    RVA 0xFB52FC, Offset 0xFB12FC, VA 0xFB52FC

bool Cordon.Domain.GameWorld$$CodexId(Cordon_Domain_GameWorld_o *this, System_String_o *id, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass64_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *codex; // x19
  System_Func_TSource__bool__o *v10; // x20

  if ( (byte_2076FC0 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<CodexDef>());
    sub_CB6B1C(&System.Func<CodexDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass64_0.<CodexId>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass64_0_TypeInfo`);
    byte_2076FC0 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass64_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass64_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass64_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (Catalog = this->fields.Catalog) == nullptr)
    || (Content = Catalog->fields.Content) == nullptr )
  {
    sub_CB6D80(v6);
  }
  codex = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.codex;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CodexDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v10, v5, `Method$Cordon.Domain.GameWorld.<>c__DisplayClass64_0.<CodexId>b__0()`, 0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           codex,
           v10,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<CodexDef>());
}

