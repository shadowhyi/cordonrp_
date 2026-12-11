// Function: AdminFarmQuotas
// Signature: private AdminHarvestQuotaView[] AdminFarmQuotas(long now) { }
// Resolved:  0x01041B5C (via va)
// Source:    RVA 0x1041B5C, Offset 0x103DB5C, VA 0x1041B5C

Cordon_Domain_AdminHarvestQuotaView_array *Cordon.Domain.GameWorld$$AdminFarmQuotas(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass309_0_o *v5; // x21
  __int64 v6; // x0
  Il2CppClass *v7; // x0
  System_Array_o *v8; // x19
  System_Func_TSource__TResult__o *v9; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0

  if ( (byte_2077036 & 1) == 0 )
  {
    sub_CB6B1C(&`Cordon.Domain.AdaptiveChannel[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AdaptiveChannel, AdminHarvestQuotaView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminHarvestQuotaView>());
    sub_CB6B1C(&System.Func<AdaptiveChannel, AdminHarvestQuotaView>_TypeInfo);
    sub_CB6B1C(&Field$<PrivateImplementationDetails>.5FD5CB637F167FFCA2377BD9570710A16B62C489C190CB4440456B1F8E8A7642);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass309_0.<AdminFarmQuotas>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass309_0_TypeInfo`);
    byte_2077036 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass309_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass309_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass309_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    sub_CB6D80(v6);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v7 = `Cordon.Domain.AdaptiveChannel[]_TypeInfo`;
  v5->fields.now = now;
  v8 = (System_Array_o *)sub_CB6BC4(v7, 3);
  System.Runtime.CompilerServices.RuntimeHelpers$$InitializeArray_26656672(
    v8,
    (System_RuntimeFieldHandle_o)Field$<PrivateImplementationDetails>.5FD5CB637F167FFCA2377BD9570710A16B62C489C190CB4440456B1F8E8A7642,
    nullptr);
  v9 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AdaptiveChannel, AdminHarvestQuotaView>_TypeInfo);
  System.Func<Int32Enum, object>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass309_0.<AdminFarmQuotas>b__0()`,
    0);
  v10 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<Int32Enum, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v8,
                                                               v9,
                                                               (const MethodInfo_1315FFC *)Method$System.Linq.Enumerable.Select<AdaptiveChannel, AdminHarvestQuotaView>());
  return (Cordon_Domain_AdminHarvestQuotaView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                        v10,
                                                        (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminHarvestQuotaView>());
}

