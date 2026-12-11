// Function: JoinNoviceSquad
// Signature: private void JoinNoviceSquad(Player p) { }
// Resolved:  0x00FCDB0C (via va)
// Source:    RVA 0xFCDB0C, Offset 0xFC9B0C, VA 0xFCDB0C

void Cordon.Domain.GameWorld$$JoinNoviceSquad(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  System_String_o *IsNullOrEmpty; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *noviceSquads; // x21
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__1370_0; // x22
  Cordon_Domain_GameWorld___c_o *v12; // x23
  System_Func_NoviceSquad__bool__o **p__9__1370_0; // x0
  Cordon_Domain_NoviceSquad_o *v14; // x21
  const MethodInfo *v15; // x1
  System_String_o *id; // x1
  Cordon_Domain_WorldState_o *v17; // x8
  System_Object_array *fields; // x8
  _QWORD *v19; // x9
  __int64 klass_low; // x10
  Il2CppClass **v21; // x8
  System_Object_array *v22; // x8
  Il2CppObject *v23; // x1
  _QWORD *v24; // x9
  __int64 v25; // x10
  Il2CppClass **v26; // x8
  System_String_o *v27; // x1
  const MethodInfo *v28; // x2
  Cordon_Domain_GameWorld_o *v29; // x0
  const MethodInfo *v30; // x2
  System_String_o *v31; // x0
  const MethodInfo *v32; // x2
  System_String_o *v33; // x22
  long double v34; // q0
  const MethodInfo *v35; // x2
  Cordon_Domain_Player_o *Player; // x1
  const MethodInfo *v37; // x2
  __int64 v38; // [xsp+8h] [xbp-68h]
  System_Collections_Generic_List_Enumerator_T__o *v39; // [xsp+10h] [xbp-60h]
  System_Collections_Generic_List_Enumerator_T__o v40; // [xsp+18h] [xbp-58h] BYREF

  v4 = this;
  if ( (byte_207730B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<NoviceSquad>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<string>.get_Current());
    sub_CB6B1C(&System.Func<NoviceSquad, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NoviceSquad>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.GetEnumerator());
    sub_CB6B1C(&Cordon.Domain.NoviceSquad_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<JoinNoviceSquad>b__1370_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_11370);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1186);
    byte_207730B = 1;
  }
  memset(&v40, 0, sizeof(v40));
  IsNullOrEmpty = (System_String_o *)Cordon.Domain.GameWorld$$Novice(this, p, method);
  if ( ((unsigned __int8)IsNullOrEmpty & 1) != 0 )
  {
    if ( p != nullptr )
    {
      IsNullOrEmpty = (System_String_o *)System.String$$IsNullOrEmpty(p->fields.noviceSquadId, nullptr);
      if ( ((unsigned __int8)IsNullOrEmpty & 1) == 0 )
        return;
      State = v4->fields.State;
      if ( State != nullptr )
      {
        noviceSquads = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.noviceSquads;
        v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
          v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v9->static_fields;
        _9__1370_0 = (System_Func_TSource__bool__o *)static_fields->__9__1370_0;
        if ( _9__1370_0 == nullptr )
        {
          if ( *(&v9->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v6);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v12 = static_fields->__9;
          _9__1370_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NoviceSquad, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__1370_0,
            v12,
            `Method$Cordon.Domain.GameWorld.<>c.<JoinNoviceSquad>b__1370_0()`,
            0);
          p__9__1370_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1370_0;
          *p__9__1370_0 = (System_Func_NoviceSquad__bool__o *)_9__1370_0;
          sub_CB6AC8(p__9__1370_0, _9__1370_0);
        }
        v14 = (Cordon_Domain_NoviceSquad_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                               noviceSquads,
                                               _9__1370_0,
                                               (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<NoviceSquad>());
        if ( v14 == nullptr )
        {
          v14 = (Cordon_Domain_NoviceSquad_o *)sub_CB6D70(Cordon.Domain.NoviceSquad_TypeInfo);
          Cordon.Domain.NoviceSquad$$.ctor(v14, nullptr);
          IsNullOrEmpty = Cordon.Domain.GameWorld$$NextId(v4, v15);
          if ( v14 == nullptr )
            goto LABEL_35;
          v14->fields.id = IsNullOrEmpty;
          sub_CB6AC8(&v14->fields, IsNullOrEmpty);
          id = p->fields.id;
          v14->fields.senior = id;
          sub_CB6AC8(&v14->fields.senior, id);
          v17 = v4->fields.State;
          if ( v17 == nullptr )
            goto LABEL_35;
          IsNullOrEmpty = (System_String_o *)v17->fields.noviceSquads;
          if ( IsNullOrEmpty == nullptr )
            goto LABEL_35;
          fields = (System_Object_array *)IsNullOrEmpty->fields;
          v19 = Method$System.Collections.Generic.List<NoviceSquad>.Add();
          ++HIDWORD(IsNullOrEmpty[1].klass);
          if ( fields == nullptr )
            goto LABEL_35;
          klass_low = SLODWORD(IsNullOrEmpty[1].klass);
          if ( (unsigned int)klass_low >= LODWORD(fields->max_length) )
          {
            System.Collections.Generic.List<object>$$AddWithResize(
              (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
              (Il2CppObject *)v14,
              *(const MethodInfo_1574508 **)(*(_QWORD *)(v19[4] + 192LL) + 112LL));
          }
          else
          {
            v21 = &fields->obj.klass + klass_low;
            LODWORD(IsNullOrEmpty[1].klass) = klass_low + 1;
            v21[4] = (Il2CppClass *)v14;
            sub_CB6AC8(v21 + 4, v14);
          }
        }
        IsNullOrEmpty = (System_String_o *)v14->fields.members;
        if ( IsNullOrEmpty != nullptr )
        {
          v22 = (System_Object_array *)IsNullOrEmpty->fields;
          v23 = (Il2CppObject *)p->fields.id;
          v24 = Method$System.Collections.Generic.List<string>.Add();
          ++HIDWORD(IsNullOrEmpty[1].klass);
          if ( v22 != nullptr )
          {
            v25 = SLODWORD(IsNullOrEmpty[1].klass);
            if ( (unsigned int)v25 >= LODWORD(v22->max_length) )
            {
              System.Collections.Generic.List<object>$$AddWithResize(
                (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                v23,
                *(const MethodInfo_1574508 **)(*(_QWORD *)(v24[4] + 192LL) + 112LL));
            }
            else
            {
              v26 = &v22->obj.klass + v25;
              LODWORD(IsNullOrEmpty[1].klass) = v25 + 1;
              v26[4] = (Il2CppClass *)v23;
              sub_CB6AC8(v26 + 4, v23);
            }
            v27 = v14->fields.id;
            p->fields.noviceSquadId = v27;
            sub_CB6AC8(&p->fields.noviceSquadId, v27);
            Cordon.Domain.GameWorld$$StampFactionActivity(v4, p, v28);
            v31 = Cordon.Domain.GameWorld$$NoviceGroupName(v29, v14, v30);
            v33 = System.String$$Concat_26013608(
                    (System_String_o *)StringLiteral_11370,
                    v31,
                    (System_String_o *)StringLiteral_1186,
                    nullptr);
            if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v34);
            Cordon.Domain.GameWorld$$Log(p, v33, v32);
            IsNullOrEmpty = (System_String_o *)v14->fields.members;
            if ( IsNullOrEmpty != nullptr )
            {
              System.Collections.Generic.List<object>$$GetEnumerator(
                &v40,
                (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<string>.GetEnumerator());
              v38 = 0;
              v39 = &v40;
              while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                        &v40,
                        (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<string>.MoveNext()) )
              {
                Player = Cordon.Domain.GameWorld$$FindPlayer(v4, (System_String_o *)v40.fields._current, v35);
                if ( Player != nullptr )
                  Cordon.Domain.GameWorld$$EnsureFounderCampfire(v4, Player, v37);
              }
              System.Collections.Generic.List.Enumerator<object>$$Dispose(
                &v40,
                (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<string>.Dispose());
              return;
            }
          }
        }
      }
    }
LABEL_35:
    sub_CB6D80(IsNullOrEmpty);
  }
}

