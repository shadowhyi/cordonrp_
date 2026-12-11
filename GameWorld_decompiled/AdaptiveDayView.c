// Function: AdaptiveDayView
// Signature: private AdminAdaptiveDayView AdaptiveDayView(AdaptiveDay x) { }
// Resolved:  0x010428B4 (via va)
// Source:    RVA 0x10428B4, Offset 0x103E8B4, VA 0x10428B4

Cordon_Domain_AdminAdaptiveDayView_o *Cordon.Domain.GameWorld$$AdaptiveDayView(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdaptiveDay_o *x,
        const MethodInfo *method)
{
  __int64 v4; // x20
  __int64 v5; // x0
  const MethodInfo_15E61A8 *v6; // x2
  __int64 v7; // d0
  int64_t playerMinutes; // x8
  int32_t activeSamples; // w8
  double personalFundsPerCharacterSum; // d1
  int32_t v11; // w8
  double artifactEmptySum; // d0
  int32_t v13; // w8
  double mutantFillSum; // d0
  int32_t cacheSamples; // w8
  double cacheEmptySum; // d0
  int32_t supplySamples; // w8
  double supplyUsedSum; // d0
  __int128 v20; // [xsp+0h] [xbp-90h] BYREF
  __int128 v21; // [xsp+10h] [xbp-80h]
  __int128 v22; // [xsp+20h] [xbp-70h]
  __int128 v23; // [xsp+30h] [xbp-60h]
  __int128 v24; // [xsp+40h] [xbp-50h]
  __int128 v25; // [xsp+50h] [xbp-40h]
  __int128 v26; // [xsp+60h] [xbp-30h]
  System_Nullable_double__o v27; // 0:x0.16
  System_Nullable_double__o v28; // 0:x0.16
  System_Nullable_double__o v29; // 0:x0.16
  System_Nullable_double__o v30; // 0:x0.16
  System_Nullable_double__o v31; // 0:x0.16
  System_Nullable_double__o v32; // 0:x0.16

  if ( (byte_2077039 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminAdaptiveDayView_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<double>..ctor());
    byte_2077039 = 1;
  }
  v26 = 0u;
  v25 = 0u;
  v24 = 0u;
  v23 = 0u;
  v22 = 0u;
  v21 = 0u;
  v4 = sub_CB6D70(Cordon.Domain.AdminAdaptiveDayView_TypeInfo);
  Cordon.Domain.AdminAdaptiveDayView$$.ctor((Cordon_Domain_AdminAdaptiveDayView_o *)v4, nullptr);
  if ( x == nullptr || v4 == 0 )
    sub_CB6D80(v5);
  *(_QWORD *)(v4 + 16) = x->fields.day;
  v7 = *(_QWORD *)&x->fields.activeSamples;
  *(_QWORD *)(v4 + 80) = v7;
  *(_DWORD *)(v4 + 88) = x->fields.supplySamples;
  playerMinutes = x->fields.playerMinutes;
  *(_QWORD *)(v4 + 72) = playerMinutes;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)&x->fields.finds;
  *(_OWORD *)(v4 + 40) = *(_OWORD *)&x->fields.cachesTaken;
  *(_OWORD *)(v4 + 56) = *(_OWORD *)&x->fields.wholesaleMoney;
  if ( (int)v7 <= 0 )
  {
    v26 = 0u;
  }
  else
  {
    *(_QWORD *)&v27.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v27.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v27, (double)playerMinutes / (double)(int)v7, v6);
    v26 = v20;
  }
  *(_OWORD *)(v4 + 96) = v26;
  activeSamples = x->fields.activeSamples;
  if ( activeSamples <= 0 )
  {
    v25 = 0u;
  }
  else
  {
    personalFundsPerCharacterSum = x->fields.personalFundsPerCharacterSum;
    *(_QWORD *)&v28.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v28.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v28, personalFundsPerCharacterSum / (double)activeSamples, v6);
    v25 = v20;
  }
  *(_OWORD *)(v4 + 112) = v25;
  v11 = x->fields.activeSamples;
  if ( v11 <= 0 )
  {
    v24 = 0u;
  }
  else
  {
    artifactEmptySum = x->fields.artifactEmptySum;
    *(_QWORD *)&v29.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v29.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v29, artifactEmptySum * 100.0 / (double)v11, v6);
    v24 = v20;
  }
  *(_OWORD *)(v4 + 128) = v24;
  v13 = x->fields.activeSamples;
  if ( v13 <= 0 )
  {
    v23 = 0u;
  }
  else
  {
    mutantFillSum = x->fields.mutantFillSum;
    *(_QWORD *)&v30.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v30.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v30, mutantFillSum * 100.0 / (double)v13, v6);
    v23 = v20;
  }
  *(_OWORD *)(v4 + 144) = v23;
  cacheSamples = x->fields.cacheSamples;
  if ( cacheSamples <= 0 )
  {
    v22 = 0u;
  }
  else
  {
    cacheEmptySum = x->fields.cacheEmptySum;
    *(_QWORD *)&v31.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v31.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v31, cacheEmptySum * 100.0 / (double)cacheSamples, v6);
    v22 = v20;
  }
  *(_OWORD *)(v4 + 160) = v22;
  supplySamples = x->fields.supplySamples;
  if ( supplySamples <= 0 )
  {
    v21 = 0u;
  }
  else
  {
    supplyUsedSum = x->fields.supplyUsedSum;
    *(_QWORD *)&v32.fields.value = Method$System.Nullable<double>..ctor();
    *(_QWORD *)&v32.fields.hasValue = &v20;
    v20 = 0u;
    System.Nullable<double>$$.ctor(v32, supplyUsedSum * 100.0 / (double)supplySamples, v6);
    v21 = v20;
  }
  *(_OWORD *)(v4 + 176) = v21;
  return (Cordon_Domain_AdminAdaptiveDayView_o *)v4;
}

