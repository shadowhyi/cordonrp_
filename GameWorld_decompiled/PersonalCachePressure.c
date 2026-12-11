// Function: PersonalCachePressure
// Signature: public int PersonalCachePressure(Player p, long now) { }
// Resolved:  0x0103F664 (via va)
// Source:    RVA 0x103F664, Offset 0x103B664, VA 0x103F664

int32_t Cordon.Domain.GameWorld$$PersonalCachePressure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int64_t now,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x6
  System_Collections_Generic_List_PersonalCacheWindow__o *personalCacheHistory; // x8
  Cordon_Domain_GameWorld_o *v10; // x0
  const MethodInfo *v11; // x6
  long double v12; // q0
  int64_t v13; // x20
  int64_t v14; // x0
  int32_t v15; // w20
  int64_t v17; // x22
  int64_t v18; // x0
  int32_t v19; // w21
  int32_t v20; // w0
  const MethodInfo *v21; // x3
  int32_t v22; // [xsp+Ch] [xbp-44h] BYREF
  int64_t v23; // [xsp+10h] [xbp-40h] BYREF
  int32_t sources; // [xsp+1Ch] [xbp-34h] BYREF
  int64_t value; // [xsp+28h] [xbp-28h] BYREF

  if ( (byte_2077023 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<PersonalCacheWindow>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077023 = 1;
  }
  value = 0;
  sources = 0;
  v23 = 0;
  v22 = 0;
  if ( p == nullptr )
    return 0;
  if ( now < 1 )
    return 0;
  v7 = Cordon.Domain.GameWorld$$AdaptiveOn(this, 6, (const MethodInfo *)now);
  if ( !v7 )
    return 0;
  personalCacheHistory = p->fields.personalCacheHistory;
  if ( personalCacheHistory == nullptr )
    sub_CB6D80(v7);
  if ( personalCacheHistory->fields._size == 0 )
    return 0;
  Cordon.Domain.GameWorld$$CacheHistory((Cordon_Domain_GameWorld_o *)v7, p, now, 3600, &value, &sources, v8);
  Cordon.Domain.GameWorld$$CacheHistory(v10, p, now, 86400, &v23, &v22, v11);
  if ( sources < 4 )
  {
    v15 = 0;
  }
  else
  {
    v13 = value;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v14 = System.Math$$Max_27420724(0, v13 - 3000, nullptr);
    v15 = System.Math$$Min_27420956(20, 5 * (v14 / 1500), nullptr);
  }
  if ( v22 < 8 )
  {
    v19 = 0;
  }
  else
  {
    v17 = v23;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v12);
    v18 = System.Math$$Max_27420724(0, v17 - 12000, nullptr);
    v19 = System.Math$$Min_27420956(20, 5 * (v18 / 3000), nullptr);
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  v20 = System.Math$$Max_27420712(v15, v19, nullptr);
  return Cordon.Domain.GameWorld$$BoundPersonalPressure(this, 6, v20, v21);
}

