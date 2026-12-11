// Function: ActiveCargo
// Signature: private Stack ActiveCargo(MerchantJob job) { }
// Resolved:  0x01082330 (via va)
// Source:    RVA 0x1082330, Offset 0x107E330, VA 0x1082330

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$ActiveCargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MerchantJob_o *job,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass958_0_o *v5; // x20
  Cordon_Domain_Stack_o *result; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_MerchantJob_o *v8; // x8
  System_String_o *scopeAddon; // x8
  System_Collections_Generic_List_object__o *fields; // x19
  System_Predicate_T__o *v11; // x21

  if ( (byte_20771D1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Find());
    sub_CB6B1C(&System.Predicate<Stack>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass958_0.<ActiveCargo>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass958_0_TypeInfo`);
    byte_20771D1 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass958_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass958_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass958_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_10;
  v5->fields.job = job;
  sub_CB6AC8(&v5->fields, job);
  v8 = v5->fields.job;
  if ( v8 == nullptr )
    goto LABEL_10;
  result = (Cordon_Domain_Stack_o *)Cordon.Domain.GameWorld$$FindPlayer(this, v8->fields.worker, v7);
  if ( result != nullptr )
  {
    scopeAddon = result[4].fields.scopeAddon;
    if ( scopeAddon != nullptr )
    {
      fields = (System_Collections_Generic_List_object__o *)scopeAddon->fields;
      v11 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Stack>_TypeInfo);
      result = (Cordon_Domain_Stack_o *)System.Predicate<object>$$.ctor(
                                          v11,
                                          v5,
                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass958_0.<ActiveCargo>b__0()`,
                                          0);
      if ( fields != nullptr )
        return (Cordon_Domain_Stack_o *)System.Collections.Generic.List<object>$$Find(
                                          fields,
                                          v11,
                                          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<Stack>.Find());
    }
LABEL_10:
    sub_CB6D80(result);
  }
  return result;
}

