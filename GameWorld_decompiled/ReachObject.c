// Function: ReachObject
// Signature: private bool ReachObject(Player player, string id, Point point) { }
// Resolved:  0x00FB84A4 (via va)
// Source:    RVA 0xFB84A4, Offset 0xFB44A4, VA 0xFB84A4

bool Cordon.Domain.GameWorld$$ReachObject(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *player,
        System_String_o *id,
        Cordon_Domain_Point_o point,
        const MethodInfo *method)
{
  System_Func_string__Point__string__Point__bool__o *PreviewReachObject; // x9

  PreviewReachObject = this->fields.PreviewReachObject;
  if ( PreviewReachObject == nullptr )
    return true;
  if ( player == nullptr )
    sub_CB6D80(this);
  return ((bool (__fastcall *)(intptr_t, System_String_o *, System_String_o *, intptr_t, float, float, float, float))PreviewReachObject->fields.invoke_impl)(
           PreviewReachObject->fields.method_code,
           player->fields.id,
           id,
           PreviewReachObject->fields.method,
           player->fields.position.fields.x,
           player->fields.position.fields.z,
           point.fields.x,
           point.fields.z);
}

