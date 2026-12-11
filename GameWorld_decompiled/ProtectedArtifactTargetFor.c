// Function: ProtectedArtifactTargetFor
// Signature: public static int ProtectedArtifactTargetFor(int sources, double roll) { }
// Resolved:  0x0104C6D0 (via va)
// Source:    RVA 0x104C6D0, Offset 0x10486D0, VA 0x104C6D0

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$ProtectedArtifactTargetFor(int32_t sources, double roll, const MethodInfo *method)
{
  int32_t v5; // w0
  int32_t v6; // w19
  int32_t v7; // w20
  double v8; // d9
  double v9; // d0
  double v10; // d0
  double v11; // d1
  double v12; // d1
  int32_t v13; // w1
  int32_t v14; // w0
  int32_t v15; // w0
  int32_t v16; // w20
  double v17; // d0
  double v18; // d8
  double v19; // d0
  double v20; // d0
  double v21; // d1
  double v22; // d1
  int v23; // w8
  double iptr; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20770C2 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_20770C2 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&roll);
  v5 = System.Math$$Min_27420944(15, sources, nullptr);
  v6 = System.Math$$Max_27420712(5, v5, nullptr);
  v7 = System.Math$$Min_27420944(35, sources, nullptr);
  v8 = (double)System.Math$$Max_27420712(0, sources, nullptr) * 0.62;
  v9 = modf(v8, &iptr);
  if ( v8 >= 0.0 )
  {
    if ( v9 != 0.5 )
    {
      v10 = floor(v8 + 0.5);
      goto LABEL_15;
    }
    v11 = 1.0;
    v10 = iptr;
  }
  else
  {
    if ( v9 != -0.5 )
    {
      v10 = ceil(v8 + -0.5);
      goto LABEL_15;
    }
    v10 = iptr;
    v11 = -1.0;
  }
  v12 = v10 + v11;
  if ( ((__int64)v10 & 1) != 0 )
    v10 = v12;
LABEL_15:
  if ( v10 == INFINITY )
    v13 = 0x80000000;
  else
    v13 = (int)v10;
  v14 = System.Math$$Max_27420712(v6 + 5, v13, nullptr);
  v15 = System.Math$$Min_27420944(v7, v14, nullptr);
  v16 = System.Math$$Max_27420712(v6, v15, nullptr);
  v17 = System.Math$$Min_27420916(1.0, roll, nullptr);
  v18 = System.Math$$Max_27420684(0.0, v17, nullptr) * (double)(v16 - v6);
  v19 = modf(v18, &iptr);
  if ( v18 >= 0.0 )
  {
    if ( v19 != 0.5 )
    {
      v20 = floor(v18 + 0.5);
      goto LABEL_28;
    }
    v21 = 1.0;
    v20 = iptr;
  }
  else
  {
    if ( v19 != -0.5 )
    {
      v20 = ceil(v18 + -0.5);
      goto LABEL_28;
    }
    v20 = iptr;
    v21 = -1.0;
  }
  v22 = v20 + v21;
  if ( ((__int64)v20 & 1) != 0 )
    v20 = v22;
LABEL_28:
  if ( v20 == INFINITY )
    v23 = 0x80000000;
  else
    v23 = (int)v20;
  return v23 + v6;
}

