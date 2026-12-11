// Function: LivePost
// Signature: private FactionPostDef LivePost(string faction, string post) { }
// Resolved:  0x0108F180 (via va)
// Source:    RVA 0x108F180, Offset 0x108B180, VA 0x108F180

Cordon_Domain_FactionPostDef_o *Cordon.Domain.GameWorld$$LivePost(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        System_String_o *post,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1134_0_o *v7; // x22
  __int64 v8; // x0
  const MethodInfo *v9; // x2
  Cordon_Domain_FactionPostDef_o *result; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x19
  System_Func_TSource__bool__o *v12; // x20

  if ( (byte_2077251 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<FactionPostDef>());
    sub_CB6B1C(&System.Func<FactionPostDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1134_0.<LivePost>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1134_0_TypeInfo`);
    byte_2077251 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1134_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1134_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1134_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    sub_CB6D80(v8);
  v7->fields.post = post;
  sub_CB6AC8(&v7->fields, post);
  result = (Cordon_Domain_FactionPostDef_o *)Cordon.Domain.GameWorld$$LiveStructure(this, faction, v9);
  if ( result != nullptr )
  {
    v11 = *(System_Collections_Generic_IEnumerable_TSource__o **)&result->fields.minimumRank;
    v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionPostDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v12,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1134_0.<LivePost>b__0()`,
      0);
    return (Cordon_Domain_FactionPostDef_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                               v11,
                                               v12,
                                               (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<FactionPostDef>());
  }
  return result;
}

