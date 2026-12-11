// Function: ParseTuning
// Signature: private static bool ParseTuning(string text, int n, out float[] values) { }
// Resolved:  0x010C0FE8 (via va)
// Source:    RVA 0x10C0FE8, Offset 0x10BCFE8, VA 0x10C0FE8

bool Cordon.Domain.GameWorld$$ParseTuning(
        System_String_o *text,
        int32_t n,
        System_Single_array **values,
        const MethodInfo *method)
{
  long double v4; // q0
  _QWORD *v8; // x22
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  System_Single_array **v12; // x8
  System_Single_array *v13; // x1
  __int64 v14; // x0
  __int64 v15; // x21
  System_Single_array *v16; // x0
  long double v17; // q0
  __int64 v18; // x24
  __int64 v19; // x23
  __int64 i; // x25
  unsigned __int64 v21; // x26
  System_String_o *v22; // x20
  System_Single_array *v23; // x8
  System_Single_array *v24; // x8

  if ( (byte_207740E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<float>());
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&`float[]_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_207740E = 1;
  }
  v8 = Method$System.Array.Empty<float>();
  v9 = *((_QWORD *)Method$System.Array.Empty<float>() + 7);
  if ( v9 == 0 )
  {
    sub_CEE064(Method$System.Array.Empty<float>());
    v9 = v8[7];
  }
  v10 = *(_QWORD *)(v9 + 16);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = sub_CEE008(v4);
  if ( *(_DWORD *)(v10 + 228) == 0 )
    *(__n128 *)&v4 = j_il2cpp_runtime_class_init(v4);
  v11 = *(_QWORD *)(v8[7] + 16LL);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = sub_CEE008(v4);
  v12 = *(System_Single_array ***)(v11 + 184);
  v13 = *v12;
  *values = *v12;
  sub_CB6AC8(values, v13);
  if ( text != nullptr )
    v14 = (__int64)text;
  else
    v14 = StringLiteral_1;
  if ( v14 == 0 || (v14 = (__int64)System.String$$Split((System_String_o *)v14, 0x3Bu, 0, nullptr)) == 0 )
LABEL_32:
    sub_CB6D80(v14);
  v15 = v14;
  if ( *(_DWORD *)(v14 + 24) == n )
  {
    v16 = (System_Single_array *)sub_CB6BC4(`float[]_TypeInfo`, (unsigned int)n);
    *values = v16;
    *(__n128 *)&v17 = sub_CB6AC8(values, v16);
    if ( n < 1 )
      return true;
    v18 = 4;
    v19 = -(__int64)(unsigned int)n;
    for ( i = 32; ; i += 4 )
    {
      v21 = v18 - 4;
      if ( v18 - 4 >= (unsigned __int64)*(unsigned int *)(v15 + 24) )
LABEL_31:
        sub_CB6D88(v14);
      v22 = *(System_String_o **)(v15 + 8 * v18);
      if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v17);
      v14 = (__int64)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
      v23 = *values;
      if ( *values == nullptr )
        goto LABEL_32;
      if ( v21 >= LODWORD(v23->max_length) )
        goto LABEL_31;
      v14 = System.Single$$TryParse_27493024(
              v22,
              167,
              (System_IFormatProvider_o *)v14,
              (float *)((char *)v23 + i),
              nullptr);
      if ( (v14 & 1) == 0 )
        break;
      v24 = *values;
      if ( *values == nullptr )
        goto LABEL_32;
      if ( v21 >= LODWORD(v24->max_length) )
        goto LABEL_31;
      if ( (unsigned __int8)(*(_DWORD *)((char *)&v24->obj.klass + i) >> 23) == 255 )
        return false;
      ++v18;
      if ( v19 + v18 == 4 )
        return true;
    }
  }
  return false;
}

