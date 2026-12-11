// Function: ValidateDeathDropSettings
// Signature: private void ValidateDeathDropSettings() { }
// Resolved:  0x00FB14F0 (via va)
// Source:    RVA 0xFB14F0, Offset 0xFAD4F0, VA 0xFB14F0

void Cordon.Domain.GameWorld$$ValidateDeathDropSettings(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *deathDropSettings; // x20
  System_Func_TSource__bool__o *v5; // x21
  __int64 v6; // x0
  System_InvalidOperationException_o *v7; // x19
  System_String_o *v8; // x0
  __int64 v9; // x0

  v2 = this;
  if ( (byte_2076FAF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, DeathDropOverride>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, DeathDropOverride>, bool>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateDeathDropSettings>b__38_0()`);
    byte_2076FAF = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.deathCashLootShare > 0x64u
    || State->fields.deathCashChanceMax > 0x4Bu
    || (unsigned int)(State->fields.playerCorpseSeconds - 901) < 0xFFFFFC85
    || State->fields.deathCashPercent > 0x64u
    || State->fields.deathMerchantCashPercent > 0x64u
    || (deathDropSettings = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.deathDropSettings) == nullptr
    || (v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, DeathDropOverride>, bool>_TypeInfo),
        System.Func<KeyValuePair<object, object>, bool>$$.ctor(
          v5,
          v2,
          `Method$Cordon.Domain.GameWorld.<ValidateDeathDropSettings>b__38_0()`,
          0),
        System.Linq.Enumerable$$Any<KeyValuePair<object, object>>(
          deathDropSettings,
          v5,
          (const MethodInfo_13007B4 *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, DeathDropOverride>>())) )
  {
    v6 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v7 = (System_InvalidOperationException_o *)sub_CB6D70(v6);
    v8 = (System_String_o *)sub_CB6B30(&StringLiteral_3555);
    System.InvalidOperationException$$.ctor_27416484(v7, v8, nullptr);
    v9 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateDeathDropSettings());
    sub_CB6C44(v7, v9);
  }
}

