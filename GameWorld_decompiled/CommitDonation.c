// Function: CommitDonation
// Signature: private void CommitDonation(ProductionOrder o, ProductionDonation d) { }
// Resolved:  0x010964AC (via va)
// Source:    RVA 0x10964AC, Offset 0x10924AC, VA 0x10964AC

void Cordon.Domain.GameWorld$$CommitDonation(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        Cordon_Domain_ProductionDonation_o *d,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *donations; // x8
  System_Object_array *items; // x9
  _QWORD *v8; // x10
  __int64 size; // x11
  Il2CppClass **v10; // x0

  if ( (byte_207728F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.Add());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.Contains());
    byte_207728F = 1;
  }
  if ( d != nullptr )
  {
    if ( o == nullptr )
      goto LABEL_13;
    this = (Cordon_Domain_GameWorld_o *)o->fields.donations;
    if ( this == nullptr )
      goto LABEL_13;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$Contains(
                                          (System_Collections_Generic_List_object__o *)this,
                                          (Il2CppObject *)d,
                                          (const MethodInfo_157475C *)Method$System.Collections.Generic.List<ProductionDonation>.Contains());
    if ( ((unsigned __int8)this & 1) != 0 )
      return;
    donations = (System_Collections_Generic_List_object__o *)o->fields.donations;
    if ( donations == nullptr
      || (items = donations->fields._items,
          v8 = Method$System.Collections.Generic.List<ProductionDonation>.Add(),
          ++donations->fields._version,
          items == nullptr) )
    {
LABEL_13:
      sub_CB6D80(this);
    }
    size = donations->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        donations,
        (Il2CppObject *)d,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v8[4] + 192LL) + 112LL));
    }
    else
    {
      v10 = &items->obj.klass + size;
      donations->fields._size = size + 1;
      v10[4] = (Il2CppClass *)d;
      sub_CB6AC8(v10 + 4, d);
    }
  }
}

