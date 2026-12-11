// Function: CancelWorkerServices
// Signature: private void CancelWorkerServices(Player p) { }
// Resolved:  0x01073CE8 (via va)
// Source:    RVA 0x1073CE8, Offset 0x106FCE8, VA 0x1073CE8

void Cordon.Domain.GameWorld$$CancelWorkerServices(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass773_0_o *v5; // x21
  System_Object_array *v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_TSource__bool__o *_9__0; // x23
  System_Collections_Generic_IEnumerable_TSource__o *factionServiceOrders; // x20
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x0
  const MethodInfo *v11; // x3
  il2cpp_array_size_t max_length; // x8
  System_Object_array *v13; // x20
  unsigned __int64 v14; // x21

  if ( (byte_2077153 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionServiceOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
    sub_CB6B1C(&System.Func<FactionServiceOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass773_0.<CancelWorkerServices>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass773_0_TypeInfo`);
    byte_2077153 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass773_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass773_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass773_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_14;
  v5->fields.p = p;
  sub_CB6AC8(&v5->fields, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_14;
  _9__0 = (System_Func_TSource__bool__o *)v5->fields.__9__0;
  factionServiceOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.factionServiceOrders;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionServiceOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass773_0.<CancelWorkerServices>b__0()`,
      0);
    v5->fields.__9__0 = (System_Func_FactionServiceOrder__bool__o *)_9__0;
    sub_CB6AC8(&v5->fields.__9__0, _9__0);
  }
  v10 = System.Linq.Enumerable$$Where<object>(
          factionServiceOrders,
          _9__0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionServiceOrder>());
  v6 = System.Linq.Enumerable$$ToArray<object>(
         v10,
         (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionServiceOrder>());
  if ( v6 == nullptr )
LABEL_14:
    sub_CB6D80(v6);
  max_length = v6->max_length;
  v13 = v6;
  if ( (int)max_length >= 1 )
  {
    v14 = 0;
    do
    {
      if ( v14 >= (unsigned int)max_length )
        sub_CB6D88(v6);
      Cordon.Domain.GameWorld$$CloseService(this, (Cordon_Domain_FactionServiceOrder_o *)v13->m_Items[v14], true, v11);
      LODWORD(max_length) = v13->max_length;
      ++v14;
    }
    while ( (__int64)v14 < (int)max_length );
  }
}

