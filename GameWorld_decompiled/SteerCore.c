// Function: SteerCore
// Signature: private void SteerCore(Npc n, Point destination, float distance, Nullable<Point> fleeOrigin, bool ambient, Nullable<Point> ambientHome, float ambientRadius = 10, int ambientTier = 0) { }
// Resolved:  0x010374B0 (via va)
// Source:    RVA 0x10374B0, Offset 0x10334B0, VA 0x10374B0

void Cordon.Domain.GameWorld$$SteerCore(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_Point_o destination,
        float distance,
        System_Nullable_Point__o fleeOrigin,
        bool ambient,
        System_Nullable_Point__o ambientHome,
        float ambientRadius,
        int32_t ambientTier,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  float v15; // w21
  const Il2CppType **v16; // x22
  float v17; // w24
  const char *v18; // x25
  bool v21; // w27
  void *Npcs; // x0
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_WorldState_o *State; // x9
  bool Value; // w0
  const MethodInfo *v26; // x2
  long double v27; // q0
  float v28; // s9
  float v29; // s8
  float v30; // s0
  Cordon_Domain_WorldState_o *v31; // x9
  int v32; // w8
  float v33; // s1
  unsigned __int64 v34; // x9
  float v35; // s8
  float v36; // s9
  const MethodInfo *v37; // x2
  const MethodInfo *v38; // x2
  MethodInfo methoda; // [xsp+8h] [xbp-D8h] BYREF
  Il2CppObject *v40; // [xsp+60h] [xbp-80h] BYREF
  Cordon_Domain_Point_o v41; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v42; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o q; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  z = destination.fields.z;
  x = destination.fields.x;
  v15 = ambientHome.fields.value.fields.z;
  v16 = *(const Il2CppType ***)&ambientHome.fields.hasValue;
  v17 = fleeOrigin.fields.value.fields.z;
  v18 = *(const char **)&fleeOrigin.fields.hasValue;
  v21 = ambient;
  if ( (byte_2076FFC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8901);
    byte_2076FFC = 1;
  }
  v40 = nullptr;
  memset(&methoda.name, 0, 64);
  methoda.virtualMethodPointer = nullptr;
  methoda.invoker_method = (InvokerMethod)this;
  sub_CB6AC8(&methoda.invoker_method, this);
  methoda.name = v18;
  *(float *)&methoda.klass = v17;
  BYTE4(methoda.klass) = v21;
  *(float *)&methoda.parameters = distance;
  *(const Il2CppType ***)((char *)&methoda.parameters + 4) = v16;
  *((float *)&methoda.methodMetadataHandle + 1) = v15;
  methoda.genericMethod = (const void *)__PAIR64__(ambientTier, LODWORD(ambientRadius));
  *(_QWORD *)&methoda.slot = n;
  sub_CB6AC8(&methoda.slot, n);
  if ( *(float *)&methoda.parameters > 0.0 )
  {
    if ( *(_QWORD *)&methoda.slot == 0 )
      goto LABEL_22;
    Catalog = this->fields.Catalog;
    methoda.return_type = *(const Il2CppType **)(*(_QWORD *)&methoda.slot + 48LL);
    if ( Catalog == nullptr )
      goto LABEL_22;
    Npcs = Catalog->fields.Npcs;
    if ( Npcs == nullptr )
      goto LABEL_22;
    Npcs = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
             *(Il2CppObject **)(*(_QWORD *)&methoda.slot + 24LL),
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NpcDef>.get_Item());
    if ( Npcs == nullptr )
      goto LABEL_22;
    Npcs = (void *)System.String$$op_Equality(
                     *((System_String_o **)Npcs + 5),
                     (System_String_o *)StringLiteral_8901,
                     nullptr);
    State = this->fields.State;
    LOBYTE(methoda.virtualMethodPointer) = (unsigned __int8)Npcs & 1;
    if ( State == nullptr )
      goto LABEL_22;
    if ( *(_QWORD *)&methoda.slot == 0 )
      goto LABEL_22;
    Npcs = State->fields.surfacePoses;
    if ( Npcs == nullptr )
      goto LABEL_22;
    Value = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              (System_Collections_Generic_Dictionary_object__object__o *)Npcs,
              *(Il2CppObject **)(*(_QWORD *)&methoda.slot + 16LL),
              &v40,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.TryGetValue());
    b.fields.x = x;
    b.fields.z = z;
    LOBYTE(methoda.token) = Value;
    q = Cordon.Domain.Point$$Towards(
          (Cordon_Domain_Point_o)methoda.return_type,
          b,
          *(float *)&methoda.parameters,
          nullptr);
    if ( !`Cordon.Domain.GameWorld$$<SteerCore>g__Try|222_3`(
            this,
            q,
            (Cordon_Domain_GameWorld___c__DisplayClass222_0_o *)&methoda.virtualMethodPointer,
            v26) )
    {
      LODWORD(v27) = methoda.return_type;
      Npcs = System.Math_TypeInfo;
      v28 = x - *(float *)&methoda.return_type;
      v29 = z - *((float *)&methoda.return_type + 1);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v27);
      v30 = sqrtf((float)(v28 * v28) + (float)(v29 * v29));
      if ( v30 > 0.01f )
      {
        v31 = this->fields.State;
        if ( v31 != nullptr && *(_QWORD *)&methoda.slot != 0 )
        {
          v32 = *(_DWORD *)(*(_QWORD *)&methoda.slot + 80LL);
          v33 = -1.0;
          v34 = (unsigned __int128)(v31->fields.tick * (__int128)0x6666666666666667LL) >> 64;
          methoda.methodPointer = nullptr;
          if ( (((v34 >> 63) + ((unsigned int)v34 >> 3) + v32) & 1) == 0 )
            v33 = 1.0;
          v35 = (float)(v29 * v33) / v30;
          v36 = (float)(v28 * v33) / v30;
          v41.fields.x = *(float *)&methoda.return_type - (float)(*(float *)&methoda.parameters * v35);
          v41.fields.z = *((float *)&methoda.return_type + 1) + (float)(*(float *)&methoda.parameters * v36);
          Cordon.Domain.Point$$.ctor(
            v41,
            *(float *)&methoda.parameters * v36,
            *((float *)&methoda.return_type + 1),
            &methoda);
          if ( !`Cordon.Domain.GameWorld$$<SteerCore>g__Try|222_3`(
                  this,
                  (Cordon_Domain_Point_o)methoda.methodPointer,
                  (Cordon_Domain_GameWorld___c__DisplayClass222_0_o *)&methoda.virtualMethodPointer,
                  v37) )
          {
            methoda.methodPointer = nullptr;
            v42.fields.x = *(float *)&methoda.return_type + (float)(v35 * *(float *)&methoda.parameters);
            v42.fields.z = *((float *)&methoda.return_type + 1) - (float)(v36 * *(float *)&methoda.parameters);
            Cordon.Domain.Point$$.ctor(
              v42,
              v36 * *(float *)&methoda.parameters,
              *((float *)&methoda.return_type + 1),
              &methoda);
            `Cordon.Domain.GameWorld$$<SteerCore>g__Try|222_3`(
              this,
              (Cordon_Domain_Point_o)methoda.methodPointer,
              (Cordon_Domain_GameWorld___c__DisplayClass222_0_o *)&methoda.virtualMethodPointer,
              v38);
          }
          return;
        }
LABEL_22:
        sub_CB6D80(Npcs);
      }
    }
  }
}

