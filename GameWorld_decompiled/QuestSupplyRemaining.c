// Function: QuestSupplyRemaining
// Signature: private int QuestSupplyRemaining(Player p, QuestProgress progress, ObjectiveDef o, int index) { }
// Resolved:  0x010A4414 (via va)
// Source:    RVA 0x10A4414, Offset 0x10A0414, VA 0x10A4414

int32_t Cordon.Domain.GameWorld$$QuestSupplyRemaining(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_ObjectiveDef_o *o,
        int32_t index,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1417_0_o *v11; // x20
  __int64 v12; // x0
  Cordon_Domain_Player_o **p_p; // x24
  Cordon_Domain_ObjectiveDef_o **p_o; // x25
  Cordon_Domain_ObjectiveDef_o *v15; // x8
  Cordon_Domain_ObjectiveDef_o *v17; // x8
  System_Int32_array *counts; // x9
  int32_t count; // w26
  int32_t v20; // w27
  int v21; // w21
  Cordon_Domain_WorldState_o *State; // x8
  int v23; // w19
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x22
  System_Func_TSource__bool__o *v25; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v26; // x22
  System_Func_TSource__int__o *v27; // x23
  int32_t v28; // w20
  long double v29; // q0
  int32_t v30; // w0

  if ( (byte_2077333 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Container, int>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1417_0.<QuestSupplyRemaining>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1417_0.<QuestSupplyRemaining>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1417_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7996);
    sub_CB6B1C(&StringLiteral_6588);
    byte_2077333 = 1;
  }
  v11 = (Cordon_Domain_GameWorld___c__DisplayClass1417_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1417_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1417_0$$.ctor`(v11, nullptr);
  if ( v11 != nullptr )
  {
    v11->fields.__4__this = this;
    sub_CB6AC8(&v11->fields, this);
    v11->fields.p = p;
    p_p = &v11->fields.p;
    sub_CB6AC8(&v11->fields.p, p);
    v11->fields.o = o;
    p_o = &v11->fields.o;
    sub_CB6AC8(&v11->fields.o, o);
    if ( progress != nullptr )
    {
      v12 = System.String$$op_Inequality(progress->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
      if ( (v12 & 1) != 0 )
        return 0;
      v15 = *p_o;
      if ( *p_o != nullptr )
      {
        if ( !v15->fields.personalSupply )
          return 0;
        v12 = System.String$$op_Inequality(v15->fields.kind, (System_String_o *)StringLiteral_7996, nullptr);
        if ( (v12 & 1) != 0 )
          return 0;
        v17 = *p_o;
        if ( *p_o != nullptr )
        {
          counts = progress->fields.counts;
          if ( counts != nullptr )
          {
            if ( LODWORD(counts->max_length) <= index )
              sub_CB6D88(v12);
            if ( *p_p != nullptr )
            {
              count = v17->fields.count;
              v20 = counts->m_Items[index];
              v12 = Cordon.Domain.Inventory$$Count((*p_p)->fields.bag, v17->fields.target, nullptr);
              if ( *p_p != nullptr && *p_o != nullptr )
              {
                v21 = v12;
                v12 = Cordon.Domain.Inventory$$Count((*p_p)->fields.stash, (*p_o)->fields.target, nullptr);
                State = this->fields.State;
                if ( State != nullptr )
                {
                  v23 = v12;
                  containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
                  v25 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v25,
                    v11,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1417_0.<QuestSupplyRemaining>b__0()`,
                    0);
                  v26 = System.Linq.Enumerable$$Where<object>(
                          containers,
                          v25,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
                  v27 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<Container, int>_TypeInfo);
                  System.Func<object, int>$$.ctor(
                    v27,
                    v11,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1417_0.<QuestSupplyRemaining>b__1()`,
                    0);
                  v28 = System.Linq.Enumerable$$Sum<object>(
                          v26,
                          v27,
                          (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<Container>());
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v29);
                  v30 = System.Math$$Min_27420944(count - v20, count - v28 - (v21 + v23), nullptr);
                  return System.Math$$Max_27420712(0, v30, nullptr);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_CB6D80(v12);
}

