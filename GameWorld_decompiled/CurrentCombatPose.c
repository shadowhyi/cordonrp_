// Function: CurrentCombatPose
// Signature: private GameWorld.CombatPose CurrentCombatPose(Player p) { }
// Resolved:  0x00FB0720 (via va)
// Source:    RVA 0xFB0720, Offset 0xFAC720, VA 0xFB0720

Cordon_Domain_GameWorld_CombatPose_o *Cordon.Domain.GameWorld$$CurrentCombatPose(
        Cordon_Domain_GameWorld_CombatPose_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  Cordon_Domain_GameWorld_CombatPose_o *result; // x0
  __int128 v10; // q2
  __int128 v11; // [xsp+0h] [xbp-50h]
  __int128 v12; // [xsp+10h] [xbp-40h]
  __int128 v13; // [xsp+20h] [xbp-30h] BYREF
  Cordon_Domain_Point_o point; // 0:s0.4,4:s1.4

  v13 = 0u;
  if ( p == nullptr )
    sub_CB6D80(this);
  LODWORD(point.fields.x) = p->fields.position;
  *(Cordon_Domain_Point_o *)&v11 = p->fields.position;
  point.fields.z = *((float *)&v11 + 1);
  DWORD2(v11) = Cordon.Domain.GameWorld$$PreviewElevation(this, point, p->fields.id, method);
  HIDWORD(v11) = Cordon.Domain.GameWorld$$Jump(this, p, v7);
  BYTE4(v13) = p->fields.crouched;
  LODWORD(v13) = p->fields.teleportSerial;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)&p->fields.deadUntil;
  *((_QWORD *)&v13 + 1) = Cordon.Domain.GameWorld$$LivingPose(this, p, v8);
  sub_CB6AC8((char *)&v13 + 8, *((_QWORD *)&v13 + 1));
  v10 = v13;
  *(float *)&v12 = p->fields.lookX;
  DWORD1(v12) = LODWORD(p->fields.lookZ);
  *(_OWORD *)&retstr->fields.lookX = v12;
  *(_OWORD *)&retstr->fields.serial = v10;
  *(_OWORD *)&retstr->fields.point.fields.x = v11;
  return result;
}

