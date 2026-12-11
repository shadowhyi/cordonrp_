// Function: AppendBanditStash
// Signature: private void AppendBanditStash(Player p, Snapshot s) { }
// Resolved:  0x010C4694 (via va)
// Source:    RVA 0x10C4694, Offset 0x10C0694, VA 0x10C4694

void Cordon.Domain.GameWorld$$AppendBanditStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Snapshot_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_Container_o *v7; // x0
  Cordon_Domain_Container_o *v8; // x22
  Cordon_Domain_ContainerView_array **p_containers; // x19
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x23
  Cordon_Domain_ContainerView_array *containers; // t1
  __int64 v12; // x24
  System_String_o *id; // x1
  __int64 v14; // x1
  __int64 v15; // x1
  const MethodInfo *v16; // x3
  const MethodInfo *v17; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x0
  System_Object_array *v19; // x1

  if ( (byte_207742A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ContainerView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Append<ContainerView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ContainerView>());
    sub_CB6B1C(&StringLiteral_15198);
    sub_CB6B1C(&StringLiteral_6914);
    byte_207742A = 1;
  }
  v7 = Cordon.Domain.GameWorld$$BanditTarget(this, p, (const MethodInfo *)s);
  if ( v7 != nullptr )
  {
    if ( p != nullptr )
    {
      v8 = v7;
      if ( Cordon.Domain.Point$$Distance(p->fields.position, v7->fields.position, nullptr) > 65.0 )
        return;
      if ( s != nullptr )
      {
        containers = s->fields.containers;
        p_containers = &s->fields.containers;
        v10 = (System_Collections_Generic_IEnumerable_TSource__o *)containers;
        v12 = sub_CB6D70(Cordon.Domain.ContainerView_TypeInfo);
        Cordon.Domain.ContainerView$$.ctor((Cordon_Domain_ContainerView_o *)v12, nullptr);
        if ( v12 != 0 )
        {
          id = v8->fields.id;
          *(_QWORD *)(v12 + 16) = id;
          sub_CB6AC8(v12 + 16, id);
          v14 = StringLiteral_15198;
          *(_QWORD *)(v12 + 24) = StringLiteral_15198;
          sub_CB6AC8(v12 + 24, v14);
          v15 = StringLiteral_6914;
          *(_QWORD *)(v12 + 32) = StringLiteral_6914;
          sub_CB6AC8(v12 + 32, v15);
          *(_BYTE *)(v12 + 52) = 1;
          *(_BYTE *)(v12 + 53) = Cordon.Domain.GameWorld$$BanditStashNear(this, p, v8, v16);
          *(Cordon_Domain_Point_o *)(v12 + 64) = v8->fields.position;
          *(float *)(v12 + 84) = Cordon.Domain.GameWorld$$PreviewElevation(
                                   this,
                                   v8->fields.position,
                                   v8->fields.id,
                                   v17);
          *(_DWORD *)(v12 + 80) = -1082130432;
          v18 = System.Linq.Enumerable$$Append<object>(
                  v10,
                  (Il2CppObject *)v12,
                  (const MethodInfo_13020BC *)Method$System.Linq.Enumerable.Append<ContainerView>());
          v19 = System.Linq.Enumerable$$ToArray<object>(
                  v18,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ContainerView>());
          *p_containers = (Cordon_Domain_ContainerView_array *)v19;
          sub_CB6AC8(p_containers, v19);
          return;
        }
      }
    }
    sub_CB6D80(v7);
  }
}

