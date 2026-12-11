// Function: AcceptArtifactContractCheck
// Signature: private Result AcceptArtifactContractCheck(Player p, QuestDef q) { }
// Resolved:  0x0108B3F4 (via va)
// Source:    RVA 0x108B3F4, Offset 0x10873F4, VA 0x108B3F4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptArtifactContractCheck(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  Cordon_Domain_Stack_o *v7; // x0
  const MethodInfo *v8; // x3
  int32_t v9; // w0
  const MethodInfo *v10; // x4
  _BOOL8 v11; // x0
  System_Collections_Generic_List_QuestProgress__o *quests; // x20
  System_Func_TSource__bool__o *v13; // x21
  __int64 *v14; // x8
  __int64 *v15; // x9

  if ( (byte_2077231 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<QuestProgress>());
    sub_CB6B1C(&System.Func<QuestProgress, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AcceptArtifactContractCheck>b__1090_0()`);
    sub_CB6B1C(&StringLiteral_11932);
    sub_CB6B1C(&StringLiteral_14969);
    sub_CB6B1C(&StringLiteral_7551);
    sub_CB6B1C(&StringLiteral_8595);
    byte_2077231 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$ArtifactContractStack(this, p, q, method);
  v9 = Cordon.Domain.GameWorld$$ArtifactContractQuote(this, q, v7, v8);
  v11 = Cordon.Domain.GameWorld$$ArtifactContractOffer(this, p, q, v9, v10);
  if ( !v11 )
  {
    v14 = &StringLiteral_11932;
    v15 = &StringLiteral_7551;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v14, nullptr);
  }
  if ( p == nullptr )
    sub_CB6D80(v11);
  quests = p->fields.quests;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<QuestProgress, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    this,
    `Method$Cordon.Domain.GameWorld.<AcceptArtifactContractCheck>b__1090_0()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)quests,
         v13,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<QuestProgress>()) )
  {
    v14 = &StringLiteral_14969;
    v15 = &StringLiteral_8595;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v14, nullptr);
  }
  return nullptr;
}

