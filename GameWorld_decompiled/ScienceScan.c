// Function: ScienceScan
// Signature: private Result ScienceScan(Player p, string id) { }
// Resolved:  0x00FED038 (via va)
// Source:    RVA 0xFED038, Offset 0xFE9038, VA 0xFED038

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ScienceScan(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1480_0_o *v7; // x24
  Cordon_Domain_GameWorld_o *v8; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  bool v11; // w0
  _BOOL8 IsNullOrEmpty; // x0
  const MethodInfo *v13; // x3
  Cordon_Domain_Stack_o *v14; // x22
  const MethodInfo *v15; // x3
  Cordon_Domain_Stack_o *v16; // x0
  const MethodInfo *v17; // x2
  Cordon_Domain_Stack_o *v18; // x23
  Cordon_Domain_ScienceRecord_o *v19; // x0
  Cordon_Domain_Point_o **p_fields; // x21
  const MethodInfo *v21; // x2
  Cordon_Domain_ScienceRecord_o *r; // x8
  float x; // s8
  float z; // s9
  float v25; // s2
  const MethodInfo *v26; // x2
  Cordon_Domain_ScienceState_o *science; // x29
  Cordon_Domain_ScienceExpedition_o *expedition; // x28
  Cordon_Domain_Point_o *v29; // x8
  Cordon_Domain_GameWorld_o *v30; // x0
  const MethodInfo *v31; // x3
  System_Collections_Generic_IEnumerable_TSource__o *surveyed; // x25
  System_Func_TSource__bool__o *v33; // x26
  const MethodInfo *v34; // x2
  long double v35; // q0
  __int64 *v36; // x8
  __int64 *v37; // x9
  long double v39; // q0
  System_Globalization_CultureInfo_o *v40; // x0
  float v41; // s0
  System_String_o *v42; // x0
  System_String_o *v43; // x0
  Cordon_Domain_ScienceDraft_o *draft; // x24
  Cordon_Domain_ScienceRecord_o *record; // x26
  Cordon_Domain_ScienceRecord_o *v46; // x27
  Cordon_Domain_WorldState_o *State; // x8
  float v48; // s8
  __int64 v49; // x22
  Cordon_Domain_ScienceRecord_o *v50; // x1
  Cordon_Domain_WorldState_o *v51; // x8
  double time; // d0
  __int64 *v53; // x8
  long double v54; // q0
  Cordon_Domain_Stack_o *v55; // x0
  float condition; // s8
  float v57; // s0
  const MethodInfo *v58; // x2
  long double v59; // q0
  System_Collections_Generic_List_ScienceRecord__o *v60; // x22
  Cordon_Domain_ScienceRecord_o *v61; // x23
  const MethodInfo *v62; // x2
  const MethodInfo *v63; // x3
  const MethodInfo *v64; // x4
  long double v65; // q0
  System_Math_c *v66; // x0
  float v67; // s9
  const MethodInfo *v68; // x4
  Cordon_Domain_Stack_o *v69; // [xsp+0h] [xbp-80h]
  char v70; // [xsp+8h] [xbp-78h]
  System_String_o format; // [xsp+Ch] [xbp-74h] BYREF
  Cordon_Domain_Point_o pos; // 0:s0.4,4:s1.4

  if ( (byte_2077359 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ScienceRecord>());
    sub_CB6B1C(&System.Func<ScienceRecord, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ScienceDraft_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1480_0.<ScienceScan>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1480_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7768);
    sub_CB6B1C(&StringLiteral_9500);
    sub_CB6B1C(&StringLiteral_493);
    sub_CB6B1C(&StringLiteral_9310);
    sub_CB6B1C(&StringLiteral_13987);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_13808);
    sub_CB6B1C(&StringLiteral_13232);
    sub_CB6B1C(&StringLiteral_15710);
    sub_CB6B1C(&StringLiteral_11999);
    sub_CB6B1C(&StringLiteral_12210);
    sub_CB6B1C(&StringLiteral_6743);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_9546);
    sub_CB6B1C(&StringLiteral_11711);
    sub_CB6B1C(&StringLiteral_8502);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11688);
    sub_CB6B1C(&StringLiteral_9535);
    sub_CB6B1C(&StringLiteral_7177);
    sub_CB6B1C(&StringLiteral_1317);
    byte_2077359 = 1;
  }
  LODWORD(format.klass) = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1480_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1480_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1480_0$$.ctor`(v7, nullptr);
  if ( !Cordon.Domain.GameWorld$$Scientist(v8, p, v9)
    || (v11 = Cordon.Domain.GameWorld$$Present(this, p, v10), p == nullptr)
    || !v11
    || !(IsNullOrEmpty = System.String$$IsNullOrEmpty(p->fields.ladderId, nullptr)) )
  {
    v36 = &StringLiteral_6868;
    v37 = &StringLiteral_11999;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
  }
  v14 = Cordon.Domain.GameWorld$$ScienceTool(
          (Cordon_Domain_GameWorld_o *)IsNullOrEmpty,
          p,
          (System_String_o *)StringLiteral_6743,
          v13);
  v16 = Cordon.Domain.GameWorld$$ScienceTool(
          (Cordon_Domain_GameWorld_o *)v14,
          p,
          (System_String_o *)StringLiteral_9546,
          v15);
  if ( v14 == nullptr || (v18 = v16, v16 == nullptr) )
  {
    v36 = &StringLiteral_7768;
    v37 = &StringLiteral_13232;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
  }
  v19 = Cordon.Domain.GameWorld$$ResearchTarget(this, id, v17);
  if ( v7 == nullptr )
    goto LABEL_58;
  v7->fields.r = v19;
  p_fields = (Cordon_Domain_Point_o **)&v7->fields;
  sub_CB6AC8(&v7->fields, v19);
  r = v7->fields.r;
  if ( r != nullptr && r->fields.measuredUtc >= 1 )
  {
    x = r->fields.position.fields.x;
    z = r->fields.position.fields.z;
    v25 = Cordon.Domain.GameWorld$$ScienceScanRange(this, p, v21);
    pos.fields.x = x;
    pos.fields.z = z;
    v19 = (Cordon_Domain_ScienceRecord_o *)Cordon.Domain.GameWorld$$ScienceRange_17463588(this, p, pos, v25, v26);
    if ( ((unsigned __int8)v19 & 1) != 0 )
    {
      science = p->fields.science;
      if ( science == nullptr )
        goto LABEL_58;
      expedition = science->fields.expedition;
      if ( expedition == nullptr )
        goto LABEL_21;
      v29 = *p_fields;
      if ( *p_fields == nullptr )
        goto LABEL_58;
      if ( expedition->fields.expiresUtc <= *(_QWORD *)&v29[7] )
        goto LABEL_21;
      v19 = (Cordon_Domain_ScienceRecord_o *)System.String$$op_Equality(
                                               expedition->fields.target,
                                               *(System_String_o **)&v29[2],
                                               nullptr);
      if ( ((unsigned __int8)v19 & 1) == 0 || expedition->fields.surveyed )
        goto LABEL_21;
      if ( *p_fields == nullptr )
        goto LABEL_58;
      if ( Cordon.Domain.Point$$Distance(expedition->fields.position, (*p_fields)[5], nullptr) < 1.0 )
      {
        v55 = Cordon.Domain.GameWorld$$ScienceTool(v30, p, (System_String_o *)StringLiteral_9535, v31);
        if ( v55 == nullptr )
        {
          v36 = &StringLiteral_7768;
          v37 = &StringLiteral_11711;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
        }
        v69 = v55;
        v70 = 0;
      }
      else
      {
LABEL_21:
        surveyed = (System_Collections_Generic_IEnumerable_TSource__o *)science->fields.surveyed;
        v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ScienceRecord, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v33,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1480_0.<ScienceScan>b__0()`,
          0);
        if ( System.Linq.Enumerable$$Any<object>_19928772(
               surveyed,
               v33,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ScienceRecord>()) )
        {
          v36 = &StringLiteral_8502;
          v37 = &StringLiteral_15710;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
        }
        v69 = nullptr;
        v70 = 1;
      }
      draft = science->fields.draft;
      if ( draft != nullptr )
      {
        record = draft->fields.record;
        v46 = (Cordon_Domain_ScienceRecord_o *)*p_fields;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v35);
        v19 = (Cordon_Domain_ScienceRecord_o *)Cordon.Domain.GameWorld$$SameSite(record, v46, v34);
        if ( ((unsigned __int8)v19 & 1) != 0 )
        {
          State = this->fields.State;
          if ( State == nullptr )
            goto LABEL_58;
          *(double *)&v35 = State->fields.time - draft->fields.at;
          if ( *(double *)&v35 <= 180.0 )
          {
            if ( *(double *)&v35 < 3.0
              || (*(float *)&v54 = Cordon.Domain.Point$$Distance(draft->fields.first, p->fields.position, nullptr),
                  *(float *)&v54 < 2.0) )
            {
              v36 = &StringLiteral_9500;
              v37 = &StringLiteral_11688;
              return Cordon.Domain.Result$$Fail((System_String_o *)*v36, (System_String_o *)*v37, nullptr);
            }
            condition = v14->fields.condition;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v54);
            v14->fields.condition = System.Math$$Max_27420736(0.0, condition + -0.01f, nullptr);
            v57 = System.Math$$Max_27420736(0.0, v18->fields.condition + -0.02f, nullptr);
            science->fields.draft = nullptr;
            v18->fields.condition = v57;
            *(__n128 *)&v59 = sub_CB6AC8(&science->fields.draft, 0);
            v60 = science->fields.surveyed;
            v61 = (Cordon_Domain_ScienceRecord_o *)*p_fields;
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v59);
            Cordon.Domain.GameWorld$$StoreScience(v60, v61, v58);
            Cordon.Domain.GameWorld$$StoreScience(science->fields.map, (Cordon_Domain_ScienceRecord_o *)*p_fields, v62);
            Cordon.Domain.GameWorld$$RecordScienceIntel(this, p, (Cordon_Domain_ScienceRecord_o *)*p_fields, v63);
            if ( (v70 & 1) == 0 )
            {
              if ( expedition == nullptr )
                goto LABEL_58;
              v66 = System.Math_TypeInfo;
              expedition->fields.surveyed = true;
              v67 = v69->fields.condition;
              if ( *(&v66->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v65);
              v69->fields.condition = System.Math$$Max_27420736(0.0, v67 + -0.02f, nullptr);
            }
            Cordon.Domain.GameWorld$$CreditCareerService(
              this,
              p,
              (System_String_o *)StringLiteral_7177,
              (System_String_o *)StringLiteral_1,
              v64);
            Cordon.Domain.GameWorld$$AwardFactionSpecialization(this, p, (System_String_o *)StringLiteral_9410, 8, v68);
            v53 = &StringLiteral_12210;
            return Cordon.Domain.Result$$Good((System_String_o *)*v53, nullptr);
          }
        }
      }
      v48 = v14->fields.condition;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v35);
      v14->fields.condition = System.Math$$Max_27420736(0.0, v48 + -0.01f, nullptr);
      v49 = sub_CB6D70(Cordon.Domain.ScienceDraft_TypeInfo);
      Cordon.Domain.ScienceDraft$$.ctor((Cordon_Domain_ScienceDraft_o *)v49, nullptr);
      if ( v49 != 0 )
      {
        v50 = (Cordon_Domain_ScienceRecord_o *)*p_fields;
        *(_QWORD *)(v49 + 16) = *p_fields;
        sub_CB6AC8(v49 + 16, v50);
        *(Cordon_Domain_Point_o *)(v49 + 24) = p->fields.position;
        v51 = this->fields.State;
        if ( v51 != nullptr )
        {
          time = v51->fields.time;
          science->fields.draft = (Cordon_Domain_ScienceDraft_o *)v49;
          *(double *)(v49 + 32) = time;
          sub_CB6AC8(&science->fields.draft, v49);
          v53 = &StringLiteral_13808;
          return Cordon.Domain.Result$$Good((System_String_o *)*v53, nullptr);
        }
      }
LABEL_58:
      sub_CB6D80(v19);
    }
  }
  *(float *)&v39 = Cordon.Domain.GameWorld$$ScienceScanRange(this, p, v21);
  LODWORD(format.klass) = LODWORD(v39);
  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v39);
  v40 = System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  v42 = System.Single$$ToString_27491452(
          v41,
          &format,
          (System_IFormatProvider_o *)StringLiteral_1317,
          (const MethodInfo *)v40);
  v43 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_13987,
          v42,
          (System_String_o *)StringLiteral_493,
          nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_9310, v43, nullptr);
}

