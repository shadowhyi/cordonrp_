// Function: ActualArtifactCount
// Signature: public int ActualArtifactCount() { }
// Resolved:  0x010442EC (via va)
// Source:    RVA 0x10442EC, Offset 0x10402EC, VA 0x10442EC

int32_t Cordon.Domain.GameWorld$$ActualArtifactCount(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_EmissionFind__o *emissionFinds; // x9
  int32_t size; // w23
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  System_Func_TSource__bool__o *v7; // x21

  v2 = this;
  if ( (byte_20770C4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Anomaly>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ActualArtifactCount>b__587_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    byte_20770C4 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr || (emissionFinds = State->fields.emissionFinds) == nullptr )
    sub_CB6D80(this);
  size = emissionFinds->fields._size;
  anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.anomalies;
  v7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v7, v2, `Method$Cordon.Domain.GameWorld.<ActualArtifactCount>b__587_0()`, 0);
  return System.Linq.Enumerable$$Count<object>_19972364(
           anomalies,
           v7,
           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Anomaly>())
       + size;
}

