// Function: ArtifactTargetFor
// Signature: public static int ArtifactTargetFor(int sources, double roll) { }
// Resolved:  0x0104C4F8 (via va)
// Source:    RVA 0x104C4F8, Offset 0x10484F8, VA 0x104C4F8

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$ArtifactTargetFor(int32_t sources, double roll, const MethodInfo *method)
{
  double v5; // d9
  double v6; // d0
  double v7; // d0
  double v8; // d1
  double v9; // d1
  int32_t v10; // w1
  int32_t v11; // w0
  int32_t v12; // w19
  double v13; // d0
  double v14; // d8
  double v15; // d0
  double v16; // d0
  double v17; // d1
  double v18; // d1
  double iptr; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077073 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077073 = 1;
  }
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(*(long double *)&roll);
  v5 = (double)System.Math$$Max_27420712(0, sources, nullptr) * 0.62;
  v6 = modf(v5, &iptr);
  if ( v5 >= 0.0 )
  {
    if ( v6 != 0.5 )
    {
      v7 = floor(v5 + 0.5);
      goto LABEL_15;
    }
    v8 = 1.0;
    v7 = iptr;
  }
  else
  {
    if ( v6 != -0.5 )
    {
      v7 = ceil(v5 + -0.5);
      goto LABEL_15;
    }
    v7 = iptr;
    v8 = -1.0;
  }
  v9 = v7 + v8;
  if ( ((__int64)v7 & 1) != 0 )
    v7 = v9;
LABEL_15:
  if ( v7 == INFINITY )
    v10 = 0x80000000;
  else
    v10 = (int)v7;
  v11 = System.Math$$Min_27420944(35, v10, nullptr);
  v12 = System.Math$$Max_27420712(5, v11, nullptr);
  v13 = System.Math$$Min_27420916(1.0, roll, nullptr);
  v14 = System.Math$$Max_27420684(0.0, v13, nullptr) * (double)(v12 - 5);
  v15 = modf(v14, &iptr);
  if ( v14 >= 0.0 )
  {
    if ( v15 != 0.5 )
    {
      v16 = floor(v14 + 0.5);
      goto LABEL_28;
    }
    v17 = 1.0;
    v16 = iptr;
  }
  else
  {
    if ( v15 != -0.5 )
    {
      v16 = ceil(v14 + -0.5);
      goto LABEL_28;
    }
    v16 = iptr;
    v17 = -1.0;
  }
  v18 = v16 + v17;
  if ( ((__int64)v16 & 1) != 0 )
    v16 = v18;
LABEL_28:
  if ( v16 == INFINITY )
    return -2147483643;
  else
    return (int)v16 + 5;
}

