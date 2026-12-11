// Function: ProfessionalXp
// Signature: private void ProfessionalXp(Player p, int amount, string reason, string key = "") { }
// Resolved:  0x0106C2C8 (via va)
// Source:    RVA 0x106C2C8, Offset 0x10682C8, VA 0x106C2C8

void Cordon.Domain.GameWorld$$ProfessionalXp(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t amount,
        System_String_o *reason,
        System_String_o *key,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  System_String_o *professionalXpKeys; // x0
  const MethodInfo *v14; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 v16; // x8
  long double v17; // q0
  System_Collections_Generic_List_string__o *v18; // x8
  int32_t professionalXpToday; // w24
  int32_t v20; // w0
  int32_t v21; // w0
  int32_t v22; // w22
  System_String_o *v23; // x1
  bool v24; // w0
  System_String_o *v25; // x21
  System_String_o **v26; // x8
  bool v27; // w0
  System_String_o *v28; // x0
  const MethodInfo *v29; // x4

  if ( (byte_207721F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_15761);
    sub_CB6B1C(&StringLiteral_14439);
    sub_CB6B1C(&StringLiteral_15814);
    sub_CB6B1C(&StringLiteral_15819);
    sub_CB6B1C(&StringLiteral_15745);
    sub_CB6B1C(&StringLiteral_15756);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_7797);
    sub_CB6B1C(&StringLiteral_7415);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_1571);
    sub_CB6B1C(&StringLiteral_15813);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_15732);
    sub_CB6B1C(&StringLiteral_15759);
    sub_CB6B1C(&StringLiteral_9215);
    sub_CB6B1C(&StringLiteral_6918);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_15829);
    sub_CB6B1C(&StringLiteral_15784);
    sub_CB6B1C(&StringLiteral_9493);
    byte_207721F = 1;
  }
  v11 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( v11 && !this->fields._TesterMode_k__BackingField && p != nullptr )
  {
    professionalXpKeys = (System_String_o *)Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)v11, p, v12);
    if ( ((unsigned __int8)professionalXpKeys & 1) != 0
      || ((unsigned __int8)(professionalXpKeys = (System_String_o *)Cordon.Domain.GameWorld$$Scientist(
                                                                      (Cordon_Domain_GameWorld_o *)professionalXpKeys,
                                                                      p,
                                                                      v14))
        & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_43;
      v16 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method)
          / 86400;
      if ( v16 > p->fields.professionalXpDay )
      {
        professionalXpKeys = (System_String_o *)p->fields.professionalXpKeys;
        p->fields.professionalXpDay = v16;
        p->fields.professionalXpToday = 0;
        if ( professionalXpKeys == nullptr )
          goto LABEL_43;
        sub_BBF394(professionalXpKeys, Method$System.Collections.Generic.List<string>.Clear());
      }
      if ( System.String$$op_Inequality(key, (System_String_o *)StringLiteral_1, nullptr) )
      {
        professionalXpKeys = System.String$$Concat_26013608(reason, (System_String_o *)StringLiteral_1571, key, nullptr);
        if ( p->fields.professionalXpKeys == nullptr )
          goto LABEL_43;
        key = professionalXpKeys;
        professionalXpKeys = (System_String_o *)System.Collections.Generic.List<object>$$Contains(
                                                  (System_Collections_Generic_List_object__o *)p->fields.professionalXpKeys,
                                                  (Il2CppObject *)professionalXpKeys,
                                                  (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
        if ( ((unsigned __int8)professionalXpKeys & 1) != 0 )
          return;
        v18 = p->fields.professionalXpKeys;
        if ( v18 == nullptr )
          goto LABEL_43;
        if ( v18->fields._size > 99 )
          return;
      }
      professionalXpToday = p->fields.professionalXpToday;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v17);
      v20 = System.Math$$Max_27420712(0, 300 - professionalXpToday, nullptr);
      v21 = System.Math$$Min_27420944(amount, v20, nullptr);
      if ( v21 >= 1 )
      {
        v22 = v21;
        if ( !System.String$$op_Inequality(key, (System_String_o *)StringLiteral_1, nullptr) )
        {
LABEL_23:
          v23 = (System_String_o *)StringLiteral_9493;
          p->fields.professionalXpToday += v22;
          v24 = System.String$$op_Equality(reason, v23, nullptr);
          v25 = (System_String_o *)StringLiteral_14439;
          if ( v24 )
          {
            v26 = (System_String_o **)&StringLiteral_15813;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_9062, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15745;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_9215, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15756;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_9410, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15759;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_7415, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15814;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_6845, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15732;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_6918, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15784;
          }
          else if ( System.String$$op_Equality(reason, (System_String_o *)StringLiteral_7797, nullptr) )
          {
            v26 = (System_String_o **)&StringLiteral_15829;
          }
          else
          {
            v27 = System.String$$op_Equality(reason, (System_String_o *)StringLiteral_7348, nullptr);
            v26 = (System_String_o **)&StringLiteral_15819;
            if ( v27 )
              v26 = (System_String_o **)&StringLiteral_15761;
          }
          v28 = System.String$$Concat(v25, *v26, nullptr);
          Cordon.Domain.GameWorld$$AwardXp((Cordon_Domain_GameWorld_o *)v28, p, v22, v28, v29);
          return;
        }
        professionalXpKeys = (System_String_o *)p->fields.professionalXpKeys;
        if ( professionalXpKeys != nullptr )
        {
          sub_BBEE88(professionalXpKeys, key, Method$System.Collections.Generic.List<string>.Add());
          goto LABEL_23;
        }
LABEL_43:
        sub_CB6D80(professionalXpKeys);
      }
    }
  }
}

