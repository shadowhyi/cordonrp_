// Function: ResetCareerEvidence
// Signature: private void ResetCareerEvidence(Player p, QuestProgress progress) { }
// Resolved:  0x01073BE8 (via va)
// Source:    RVA 0x1073BE8, Offset 0x106FBE8, VA 0x1073BE8

void Cordon.Domain.GameWorld$$ResetCareerEvidence(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  System_Collections_Generic_List_string__o *careerEvidence; // x8
  int32_t size; // w2
  int v9; // w9
  __int64 v10; // x1
  System_String_o **p_careerWitness; // x21
  System_String_o *v12; // x8
  int32_t klass; // w2
  int v14; // w9

  v6 = this;
  if ( (byte_2077244 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelPoint>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Clear());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077244 = 1;
  }
  if ( progress == nullptr )
    goto LABEL_13;
  careerEvidence = progress->fields.careerEvidence;
  if ( careerEvidence == nullptr )
    goto LABEL_13;
  size = careerEvidence->fields._size;
  v9 = careerEvidence->fields._version + 1;
  careerEvidence->fields._size = 0;
  careerEvidence->fields._version = v9;
  if ( size >= 1 )
    System.Array$$Clear((System_Array_o *)careerEvidence->fields._items, 0, size, nullptr);
  v10 = StringLiteral_1;
  progress->fields.careerWitness = (System_String_o *)StringLiteral_1;
  p_careerWitness = &progress->fields.careerWitness;
  sub_CB6AC8(p_careerWitness, v10);
  v12 = p_careerWitness[2];
  if ( v12 == nullptr )
    goto LABEL_13;
  klass = (int32_t)v12[1].klass;
  v14 = HIDWORD(v12[1].klass) + 1;
  LODWORD(v12[1].klass) = 0;
  HIDWORD(v12[1].klass) = v14;
  if ( klass >= 1 )
    System.Array$$Clear(*(System_Array_o **)&v12->fields, 0, klass, nullptr);
  if ( p == nullptr || (this = (Cordon_Domain_GameWorld_o *)v6->fields.careerRituals) == nullptr )
LABEL_13:
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, ValueTuple<object, object, double, double, int>>$$Remove(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
    (Il2CppObject *)p->fields.id,
    (const MethodInfo_1368DC4 *)Method$System.Collections.Generic.Dictionary<string, ValueTuple<string, string, double, double, int>>.Remove());
}

