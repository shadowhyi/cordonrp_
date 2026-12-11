// Function: RecoveryArtifact
// Signature: private string RecoveryArtifact(int family) { }
// Resolved:  0x0105DD18 (via va)
// Source:    RVA 0x105DD18, Offset 0x1059D18, VA 0x105DD18

System_String_o *Cordon.Domain.GameWorld$$RecoveryArtifact(
        Cordon_Domain_GameWorld_o *this,
        int32_t family,
        const MethodInfo *method)
{
  long double v3; // q0
  void *v6; // x0
  System_String_array_array_array *emissionPools; // x8
  System_String_array_array *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v9; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x20
  System_Func_TSource__bool__o *v12; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0
  const MethodInfo *v14; // x1
  _DWORD *v15; // x20
  long double v16; // q0
  float v17; // s8
  int v18; // w8
  float v19; // s0
  int32_t v20; // w1
  System_String_o **v21; // x8

  if ( (byte_20770C7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RecoveryArtifact>b__590_0()`);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.ValidEmissionItem());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770C7 = 1;
  }
  if ( family < 0 )
    goto LABEL_22;
  v6 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
    v6 = Cordon.Domain.GameWorld_TypeInfo;
  }
  emissionPools = *(System_String_array_array_array **)(*((_QWORD *)v6 + 23) + 24LL);
  if ( emissionPools != nullptr )
  {
    if ( SLODWORD(emissionPools->max_length) <= family )
    {
LABEL_22:
      v21 = (System_String_o **)&StringLiteral_1;
      return *v21;
    }
    if ( *((_DWORD *)v6 + 57) != 0
      || (j_il2cpp_runtime_class_init(v3),
          (emissionPools = Cordon.Domain.GameWorld_TypeInfo->static_fields->emissionPools) != nullptr) )
    {
      if ( LODWORD(emissionPools->max_length) <= family )
        goto LABEL_25;
      v8 = emissionPools->m_Items[family];
      if ( v8 != nullptr )
      {
        if ( LODWORD(v8->max_length) == 0 )
          goto LABEL_25;
        v9 = (System_Collections_Generic_IEnumerable_TSource__o *)v8->m_Items[0];
        v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v10, this, Method$Cordon.Domain.GameWorld.ValidEmissionItem(), 0);
        v11 = System.Linq.Enumerable$$Where<object>(
                v9,
                v10,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
        v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(v12, this, `Method$Cordon.Domain.GameWorld.<RecoveryArtifact>b__590_0()`, 0);
        v13 = System.Linq.Enumerable$$Where<object>(
                v11,
                v12,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
        v6 = System.Linq.Enumerable$$ToArray<object>(
               v13,
               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
        if ( v6 != nullptr )
        {
          v15 = v6;
          if ( *((_QWORD *)v6 + 3) == 0 )
            goto LABEL_22;
          *(float *)&v16 = Cordon.Domain.GameWorld$$Random(this, v14);
          v17 = *(float *)&v16;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v16);
          v18 = v15[6];
          v19 = v17 * (float)v18;
          if ( v19 == INFINITY )
            v20 = 0x80000000;
          else
            v20 = (int)v19;
          v6 = (void *)System.Math$$Min_27420944(v18 - 1, v20, nullptr);
          if ( (unsigned int)v6 >= v15[6] )
LABEL_25:
            sub_CB6D88(v6);
          v21 = (System_String_o **)&v15[2 * (int)v6 + 8];
          return *v21;
        }
      }
    }
  }
  sub_CB6D80(v6);
}

