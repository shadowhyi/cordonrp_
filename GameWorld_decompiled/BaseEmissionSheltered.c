// Function: BaseEmissionSheltered
// Signature: public bool BaseEmissionSheltered(Point position, string actorId) { }
// Resolved:  0x01009044 (via va)
// Source:    RVA 0x1009044, Offset 0x1005044, VA 0x1009044

bool Cordon.Domain.GameWorld$$BaseEmissionSheltered(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o position,
        System_String_o *actorId,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v8; // x21
  Cordon_Domain_GameWorld_c *v9; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x22
  System_Func_TSource__bool__o *v13; // x23
  const MethodInfo *v14; // x1
  const MethodInfo *v15; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v16; // x22
  System_Func_TSource__bool__o *v17; // x23
  long double v18; // q0
  float v19; // s8
  System_Func_Point__float__bool__o *PreviewBuildingShelter; // x8
  Cordon_Domain_Point_o v22; // 0:s0.4,4:s1.4

  z = position.fields.z;
  x = position.fields.x;
  if ( (byte_2076FDA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass154_0.<BaseEmissionSheltered>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass154_0.<BaseEmissionSheltered>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass154_0_TypeInfo`);
    byte_2076FDA = 1;
  }
  v8 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass154_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass154_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass154_0_o *)v8,
    nullptr);
  if ( v8 == 0 )
    goto LABEL_15;
  *(float *)(v8 + 16) = x;
  *(float *)(v8 + 20) = z;
  if ( this->fields.PreviewBuildingShelter != nullptr )
  {
    v9 = (Cordon_Domain_GameWorld_c *)Cordon.Domain.Point$$get_Finite(v22, (const MethodInfo *)(v8 + 16));
    if ( ((unsigned __int8)v9 & 1) != 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_15;
      factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionBases;
      v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v13,
        v8,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass154_0.<BaseEmissionSheltered>b__0()`,
        0);
      if ( System.Linq.Enumerable$$Any<object>_19928772(
             factionBases,
             v13,
             (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())
        || (v16 = (System_Collections_Generic_IEnumerable_TSource__o *)Cordon.Domain.GameWorld$$NoviceCamps(this, v14),
            v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo),
            System.Func<object, bool>$$.ctor(
              v17,
              v8,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass154_0.<BaseEmissionSheltered>b__1()`,
              0),
            System.Linq.Enumerable$$Any<object>_19928772(
              v16,
              v17,
              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>())) )
      {
        *(float *)&v18 = Cordon.Domain.GameWorld$$PreviewElevation(
                           this,
                           *(Cordon_Domain_Point_o *)(v8 + 16),
                           actorId,
                           v15);
        v19 = *(float *)&v18;
        v9 = Cordon.Domain.GameWorld_TypeInfo;
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v18);
        if ( (unsigned __int8)(LODWORD(v19) >> 23) != 255 )
        {
          PreviewBuildingShelter = this->fields.PreviewBuildingShelter;
          if ( PreviewBuildingShelter != nullptr )
            return ((bool (__fastcall *)(intptr_t, intptr_t, float, float, float))PreviewBuildingShelter->fields.invoke_impl)(
                     PreviewBuildingShelter->fields.method_code,
                     PreviewBuildingShelter->fields.method,
                     *(float *)(v8 + 16),
                     *(float *)(v8 + 20),
                     v19);
LABEL_15:
          sub_CB6D80(v9);
        }
      }
    }
  }
  return false;
}

