// Function: SelectionSummary
// Signature: public object SelectionSummary() { }
// Resolved:  0x01046B44 (via va)
// Source:    RVA 0x1046B44, Offset 0x1042B44, VA 0x1046B44

Il2CppObject *Cordon.Domain.GameWorld$$SelectionSummary(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_SelectionOrder__o *orders; // x9
  System_Func_long__o *merchantClock; // x10
  int64_t materials; // x20
  int64_t fees; // x21
  int64_t successes; // x22
  int64_t attempts; // x23
  int32_t size; // w24
  int64_t v12; // x0
  const MethodInfo *v13; // x2
  int32_t v14; // w19
  __f__AnonymousType7_int__long__long__long__long__int__o *v15; // x25

  v2 = this;
  if ( (byte_20773A1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.get_Count());
    sub_CB6B1C(&Method$<>f__AnonymousType7<int, long, long, long, long, int>..ctor());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`<>f__AnonymousType7<int, long, long, long, long, int>_TypeInfo`);
    byte_20773A1 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr
    || (selection = State->fields.selection) == nullptr
    || (orders = selection->fields.orders) == nullptr
    || (merchantClock = v2->fields.merchantClock) == nullptr )
  {
    sub_CB6D80(this);
  }
  fees = selection->fields.fees;
  materials = selection->fields.materials;
  attempts = selection->fields.attempts;
  successes = selection->fields.successes;
  size = orders->fields._size;
  v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v14 = Cordon.Domain.GameWorld$$SelectionToday(v2, v12, v13);
  v15 = (__f__AnonymousType7_int__long__long__long__long__int__o *)sub_CB6D70(`<>f__AnonymousType7<int, long, long, long, long, int>_TypeInfo`);
  `<>f__AnonymousType7<int, long, long, long, long, int>$$.ctor`(
    v15,
    size,
    attempts,
    successes,
    fees,
    materials,
    v14,
    (const MethodInfo_134031C *)Method$<>f__AnonymousType7<int, long, long, long, long, int>..ctor());
  return (Il2CppObject *)v15;
}

