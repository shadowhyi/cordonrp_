// Function: AdminAdaptiveSeason
// Signature: public AdminAdaptiveSeasonView AdminAdaptiveSeason() { }
// Resolved:  0x01049E58 (via va)
// Source:    RVA 0x1049E58, Offset 0x1045E58, VA 0x1049E58

Cordon_Domain_AdminAdaptiveSeasonView_o *Cordon.Domain.GameWorld$$AdminAdaptiveSeason(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x21
  __int64 v5; // x20
  const MethodInfo *v6; // x1
  bool v7; // w9
  Cordon_Domain_WorldState_o *v8; // x8
  __int128 v9; // q0
  System_Func_TraderStock__bool__c *v10; // x0
  System_Collections_Generic_IEnumerable_TSource__o *traders; // x21
  System_Func_TSource__bool__o *v12; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x21
  System_Func_TSource__TResult__o *v14; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x0
  System_Object_array *v16; // x0

  v2 = this;
  if ( (byte_2077044 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminAdaptiveSeasonView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TraderStock, AdminSeasonNpcView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminSeasonNpcView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TraderStock>());
    sub_CB6B1C(&System.Func<TraderStock, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TraderStock, AdminSeasonNpcView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminAdaptiveSeason>b__331_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminAdaptiveSeason>b__331_1()`);
    byte_2077044 = 1;
  }
  State = v2->fields.State;
  if ( State != nullptr )
  {
    adaptiveSeason = State->fields.adaptiveSeason;
    v5 = sub_CB6D70(Cordon.Domain.AdminAdaptiveSeasonView_TypeInfo);
    Cordon.Domain.AdminAdaptiveSeasonView$$.ctor((Cordon_Domain_AdminAdaptiveSeasonView_o *)v5, nullptr);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v2, v6);
    v7 = ((unsigned __int8)this & 1) != 0 && !v2->fields._TesterMode_k__BackingField;
    if ( v5 != 0 )
    {
      v8 = v2->fields.State;
      *(_BYTE *)(v5 + 16) = v7;
      if ( v8 != nullptr )
      {
        *(_QWORD *)(v5 + 60) = *(_QWORD *)&v8->fields.mainlandBuyerBudget;
        if ( adaptiveSeason != nullptr )
        {
          v9 = *(_OWORD *)&adaptiveSeason->fields.appliedGeneration;
          v10 = System.Func<TraderStock, bool>_TypeInfo;
          traders = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.traders;
          *(_OWORD *)(v5 + 24) = v9;
          v12 = (System_Func_TSource__bool__o *)sub_CB6D70(v10);
          System.Func<object, bool>$$.ctor(v12, v2, `Method$Cordon.Domain.GameWorld.<AdminAdaptiveSeason>b__331_0()`, 0);
          v13 = System.Linq.Enumerable$$Where<object>(
                  traders,
                  v12,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TraderStock>());
          v14 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TraderStock, AdminSeasonNpcView>_TypeInfo);
          System.Func<object, object>$$.ctor(
            v14,
            v2,
            `Method$Cordon.Domain.GameWorld.<AdminAdaptiveSeason>b__331_1()`,
            0);
          v15 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v13,
                                                                       v14,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TraderStock, AdminSeasonNpcView>());
          v16 = System.Linq.Enumerable$$ToArray<object>(
                  v15,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminSeasonNpcView>());
          *(_QWORD *)(v5 + 80) = v16;
          sub_CB6AC8(v5 + 80, v16);
          return (Cordon_Domain_AdminAdaptiveSeasonView_o *)v5;
        }
      }
    }
  }
  sub_CB6D80(this);
}

