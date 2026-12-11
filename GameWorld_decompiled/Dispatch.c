// Function: Dispatch
// Signature: private Result Dispatch(Player p, Command c) { }
// Resolved:  0x00FCEA74 (via va)
// Source:    RVA 0xFCEA74, Offset 0xFCAA74, VA 0xFCEA74

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$Dispatch(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass150_0_o *v7; // x23
  Cordon_Domain_GameWorld_o *v8; // x0
  Cordon_Domain_Command_o **p_c; // x21
  Cordon_Domain_Bag_o *bag; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x22
  System_Func_TSource__bool__o *v12; // x24
  __int64 *v13; // x8
  __int64 *v14; // x9
  Cordon_Domain_Command_o *v15; // x8
  const MethodInfo *v16; // x2
  long double v17; // q0
  float x; // s8
  float z; // s9
  System_String_o *kind; // x22
  uint32_t v21; // w0
  const MethodInfo *v22; // x3
  const MethodInfo *v24; // x4
  const MethodInfo *v25; // x3
  const MethodInfo *v26; // x3
  const MethodInfo *v27; // x3
  const MethodInfo *v28; // x4
  const MethodInfo *v29; // x3
  const MethodInfo *v30; // x3
  const MethodInfo *v31; // x3
  const MethodInfo *v32; // x1
  const MethodInfo *v33; // x3
  const MethodInfo *v34; // x3
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x3
  const MethodInfo *v37; // x3
  const MethodInfo *v38; // x3
  Cordon_Domain_Command_o *v39; // x8
  System_String_o *target; // x21
  bool v41; // w0
  const MethodInfo *v42; // x4
  const MethodInfo *v43; // x2
  const MethodInfo *v44; // x3
  const MethodInfo *v45; // x2
  const MethodInfo *v46; // x3
  const MethodInfo *v47; // x5
  Cordon_Domain_Command_o *v48; // x8
  System_String_o *v49; // x2
  System_String_o *v50; // x3
  Cordon_Domain_GameWorld_o *v51; // x0
  Cordon_Domain_Player_o *v52; // x1
  bool v53; // w4
  __int64 *v54; // x8
  const MethodInfo *v55; // x2
  const MethodInfo *v56; // x3
  const MethodInfo *v57; // x4
  const MethodInfo *v58; // x3
  const MethodInfo *v59; // x2
  const MethodInfo *v60; // x3
  bool v61; // w0
  const MethodInfo *v62; // x3
  Cordon_Domain_Command_o *v63; // x2
  const MethodInfo *v64; // x3
  const MethodInfo *v65; // x3
  const MethodInfo *v66; // x4
  const MethodInfo *v67; // x3
  const MethodInfo *v68; // x3
  const MethodInfo *v69; // x3
  const MethodInfo *v70; // x4
  const MethodInfo *v71; // x3
  const MethodInfo *v72; // x3
  __int64 v73; // x1
  _BOOL4 weaponHolstered; // w8
  System_String_o **v75; // x8
  const MethodInfo *v76; // x3
  const MethodInfo *v77; // x5
  Cordon_Domain_GameWorld_o *v78; // x0
  Cordon_Domain_Player_o *v79; // x1
  System_String_o *v80; // x2
  bool v81; // w4
  System_String_o *option; // x3
  const MethodInfo *v83; // x3
  const MethodInfo *v84; // x3
  const MethodInfo *v85; // x4
  const MethodInfo *v86; // x4
  const MethodInfo *v87; // x3
  const MethodInfo *v88; // x3
  Cordon_Domain_Command_o *v89; // x8
  const MethodInfo *v90; // x3
  const MethodInfo *v91; // x3
  const MethodInfo *v92; // x3
  const MethodInfo *v93; // x4
  const MethodInfo *v94; // x4
  const MethodInfo *v95; // x4
  const MethodInfo *v96; // x4
  int32_t count; // w2
  Cordon_Domain_GameWorld_o *v98; // x0
  Cordon_Domain_Player_o *v99; // x1
  bool v100; // w3
  const MethodInfo *v101; // x3
  const MethodInfo *v102; // x3
  const MethodInfo *v103; // x3
  const MethodInfo *v104; // x3
  const MethodInfo *v105; // x3
  const MethodInfo *v106; // x4
  const MethodInfo *v107; // x3
  const MethodInfo *v108; // x3
  const MethodInfo *v109; // x3
  const MethodInfo *v110; // x3
  const MethodInfo *v111; // x3
  const MethodInfo *v112; // x4
  const MethodInfo *v113; // x3
  const MethodInfo *v114; // x3
  const MethodInfo *v115; // x3
  const MethodInfo *v116; // x3
  const MethodInfo *v117; // x5
  Cordon_Domain_Command_o *v118; // x8
  const MethodInfo *v119; // x3
  const MethodInfo *v120; // x3
  const MethodInfo *v121; // x3
  const MethodInfo *v122; // x3
  const MethodInfo *v123; // x3
  const MethodInfo *v124; // x3
  const MethodInfo *v125; // x4
  Cordon_Domain_Command_o *v126; // x2
  Cordon_Domain_GameWorld_o *v127; // x0
  Cordon_Domain_Player_o *v128; // x1
  bool v129; // w3
  const MethodInfo *v130; // x3
  const MethodInfo *v131; // x3
  const MethodInfo *v132; // x2
  __int64 *v133; // x8
  const MethodInfo *v134; // x3
  Cordon_Domain_Command_o *v135; // x8
  System_String_o *v136; // x21
  System_String_o *item; // x22
  bool v138; // w0
  const MethodInfo *v139; // x5
  const MethodInfo *v140; // x3
  Cordon_Domain_Command_o *v141; // x8
  Cordon_Domain_GameWorld_o *v142; // x0
  Cordon_Domain_Player_o *v143; // x1
  System_String_o *v144; // x2
  System_String_o *v145; // x3
  int32_t v146; // w4
  System_String_o *v147; // x6
  bool v148; // w5
  System_String_o *text; // x7
  const MethodInfo *v150; // x4
  long double v151; // q0
  float v152; // s3
  float v153; // s4
  float v154; // s5
  float32x2_t v155; // d8
  System_String_o *v156; // x0
  System_String_o *v157; // x1
  const MethodInfo *v158; // x3
  Cordon_Domain_Command_o *v159; // x8
  System_String_o *v160; // x23
  int32_t v161; // w22
  const MethodInfo *v162; // x6
  const MethodInfo *v163; // x5
  const MethodInfo *v164; // x2
  const MethodInfo *v165; // x3
  const MethodInfo *v166; // x3
  const MethodInfo *v167; // x4
  const MethodInfo *v168; // x3
  const MethodInfo *v169; // x3
  const MethodInfo *v170; // x4
  const MethodInfo *v171; // x4
  Cordon_Domain_GameWorld_o *v172; // x0
  Cordon_Domain_Player_o *v173; // x1
  Cordon_Domain_Command_o *v174; // x2
  const MethodInfo *v175; // x3
  const MethodInfo *v176; // x3
  const MethodInfo *v177; // x3
  const MethodInfo *v178; // x3
  const MethodInfo *v179; // x3
  const MethodInfo *v180; // x3
  const MethodInfo *v181; // x3
  const MethodInfo *v182; // x1
  const MethodInfo *v183; // x3
  Cordon_Domain_Command_o *v184; // x2
  const MethodInfo *v185; // x3
  const MethodInfo *v186; // x2
  const MethodInfo *v187; // x3
  const MethodInfo *v188; // x5
  const MethodInfo *v189; // x3
  const MethodInfo *v190; // x3
  const MethodInfo *v191; // x4
  Cordon_Domain_Command_o *v192; // x8
  System_String_o *v193; // x21
  bool v194; // w0
  const MethodInfo *v195; // x4
  const MethodInfo *v196; // x4
  const MethodInfo *v197; // x3
  const MethodInfo *v198; // x5
  const MethodInfo *v199; // x3
  const MethodInfo *v200; // x3
  const MethodInfo *v201; // x3
  const MethodInfo *v202; // x2
  bool v203; // w0
  bool v204; // w3
  const MethodInfo *v205; // x3
  const MethodInfo *v206; // x3
  const MethodInfo *v207; // x2
  const MethodInfo *v208; // x3
  const MethodInfo *v209; // x3
  const MethodInfo *v210; // x3
  const MethodInfo *v211; // x2
  const MethodInfo *v212; // x3
  const MethodInfo *v213; // x3
  const MethodInfo *v214; // x3
  const MethodInfo *v215; // x3
  Cordon_Domain_Command_o *v216; // x8
  const MethodInfo *v217; // x3
  const MethodInfo *v218; // x4
  const MethodInfo *v219; // x3
  const MethodInfo *v220; // x3
  const MethodInfo *v221; // x3
  const MethodInfo *v222; // x3
  const MethodInfo *v223; // x3
  const MethodInfo *v224; // x2
  const MethodInfo *v225; // x3
  const MethodInfo *v226; // x3
  const MethodInfo *v227; // x3
  const MethodInfo *v228; // x4
  Cordon_Domain_Command_o *v229; // x2
  Cordon_Domain_GameWorld_o *v230; // x0
  Cordon_Domain_Player_o *v231; // x1
  bool v232; // w3
  const MethodInfo *v233; // x3
  const MethodInfo *v234; // x3
  const MethodInfo *v235; // x2
  const MethodInfo *v236; // x3
  const MethodInfo *v237; // x3
  const MethodInfo *v238; // x3
  const MethodInfo *v239; // x3
  const MethodInfo *v240; // x3
  const MethodInfo *v241; // x3
  const MethodInfo *v242; // x3
  const MethodInfo *v243; // x4
  const MethodInfo *v244; // x3
  const MethodInfo *v245; // x3
  const MethodInfo *v246; // x3
  const MethodInfo *v247; // x2
  const MethodInfo *v248; // x3
  const MethodInfo *v249; // x3
  Cordon_Domain_Command_o *v250; // x8
  System_String_o *v251; // x22
  int32_t v252; // w21
  bool v253; // w0
  const MethodInfo *v254; // x5
  float v257; // s3
  Cordon_Domain_Command_o *v260; // x8
  Cordon_Domain_Command_o *v261; // x8
  bool aim; // w9
  Cordon_Domain_WorldState_o *State; // x10
  Cordon_Domain_Command_o *v264; // x8
  _BOOL4 crouch; // w9
  _BOOL4 run; // w10
  bool v267; // zf
  Cordon_Domain_WorldState_o *v268; // x10
  bool v269; // w11
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  float v271; // s8
  const MethodInfo *v272; // x2
  float v273; // s0
  float v274; // s0
  float stamina; // s1
  const MethodInfo *v276; // [xsp+0h] [xbp-70h]
  MethodInfo methoda; // [xsp+8h] [xbp-68h] BYREF
  Cordon_Domain_Point_o v278; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o v279; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v280; // 0:s0.4,4:s1.4,8:s2.4

  if ( (byte_2076FD7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass150_0.<Dispatch>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass150_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10159);
    sub_CB6B1C(&StringLiteral_7908);
    sub_CB6B1C(&StringLiteral_8758);
    sub_CB6B1C(&StringLiteral_10157);
    sub_CB6B1C(&StringLiteral_6936);
    sub_CB6B1C(&StringLiteral_10139);
    sub_CB6B1C(&StringLiteral_7866);
    sub_CB6B1C(&StringLiteral_6835);
    sub_CB6B1C(&StringLiteral_9229);
    sub_CB6B1C(&StringLiteral_7223);
    sub_CB6B1C(&StringLiteral_6853);
    sub_CB6B1C(&StringLiteral_7126);
    sub_CB6B1C(&StringLiteral_10421);
    sub_CB6B1C(&StringLiteral_9602);
    sub_CB6B1C(&StringLiteral_7857);
    sub_CB6B1C(&StringLiteral_8786);
    sub_CB6B1C(&StringLiteral_7862);
    sub_CB6B1C(&StringLiteral_7873);
    sub_CB6B1C(&StringLiteral_8788);
    sub_CB6B1C(&StringLiteral_10281);
    sub_CB6B1C(&StringLiteral_6854);
    sub_CB6B1C(&StringLiteral_7874);
    sub_CB6B1C(&StringLiteral_7582);
    sub_CB6B1C(&StringLiteral_8787);
    sub_CB6B1C(&StringLiteral_6577);
    sub_CB6B1C(&StringLiteral_7872);
    sub_CB6B1C(&StringLiteral_8760);
    sub_CB6B1C(&StringLiteral_7861);
    sub_CB6B1C(&StringLiteral_9629);
    sub_CB6B1C(&StringLiteral_7183);
    sub_CB6B1C(&StringLiteral_8632);
    sub_CB6B1C(&StringLiteral_10142);
    sub_CB6B1C(&StringLiteral_10135);
    sub_CB6B1C(&StringLiteral_6781);
    sub_CB6B1C(&StringLiteral_6908);
    sub_CB6B1C(&StringLiteral_10158);
    sub_CB6B1C(&StringLiteral_8447);
    sub_CB6B1C(&StringLiteral_7877);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_9430);
    sub_CB6B1C(&StringLiteral_7625);
    sub_CB6B1C(&StringLiteral_9234);
    sub_CB6B1C(&StringLiteral_10481);
    sub_CB6B1C(&StringLiteral_7912);
    sub_CB6B1C(&StringLiteral_8761);
    sub_CB6B1C(&StringLiteral_6798);
    sub_CB6B1C(&StringLiteral_9393);
    sub_CB6B1C(&StringLiteral_7879);
    sub_CB6B1C(&StringLiteral_10419);
    sub_CB6B1C(&StringLiteral_6935);
    sub_CB6B1C(&StringLiteral_8762);
    sub_CB6B1C(&StringLiteral_7863);
    sub_CB6B1C(&StringLiteral_9531);
    sub_CB6B1C(&StringLiteral_7281);
    sub_CB6B1C(&StringLiteral_7280);
    sub_CB6B1C(&StringLiteral_6852);
    sub_CB6B1C(&StringLiteral_6937);
    sub_CB6B1C(&StringLiteral_9428);
    sub_CB6B1C(&StringLiteral_7096);
    sub_CB6B1C(&StringLiteral_10130);
    sub_CB6B1C(&StringLiteral_6924);
    sub_CB6B1C(&StringLiteral_8992);
    sub_CB6B1C(&StringLiteral_10138);
    sub_CB6B1C(&StringLiteral_9707);
    sub_CB6B1C(&StringLiteral_10131);
    sub_CB6B1C(&StringLiteral_11447);
    sub_CB6B1C(&StringLiteral_7254);
    sub_CB6B1C(&StringLiteral_9840);
    sub_CB6B1C(&StringLiteral_7127);
    sub_CB6B1C(&StringLiteral_9523);
    sub_CB6B1C(&StringLiteral_9529);
    sub_CB6B1C(&StringLiteral_10292);
    sub_CB6B1C(&StringLiteral_12399);
    sub_CB6B1C(&StringLiteral_10418);
    sub_CB6B1C(&StringLiteral_9046);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_7228);
    sub_CB6B1C(&StringLiteral_9527);
    sub_CB6B1C(&StringLiteral_10141);
    sub_CB6B1C(&StringLiteral_15426);
    sub_CB6B1C(&StringLiteral_6760);
    sub_CB6B1C(&StringLiteral_7854);
    sub_CB6B1C(&StringLiteral_10146);
    sub_CB6B1C(&StringLiteral_9706);
    sub_CB6B1C(&StringLiteral_3598);
    sub_CB6B1C(&StringLiteral_8544);
    sub_CB6B1C(&StringLiteral_8296);
    sub_CB6B1C(&StringLiteral_7868);
    sub_CB6B1C(&StringLiteral_6922);
    sub_CB6B1C(&StringLiteral_10188);
    sub_CB6B1C(&StringLiteral_12994);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_7855);
    sub_CB6B1C(&StringLiteral_9625);
    sub_CB6B1C(&StringLiteral_6925);
    sub_CB6B1C(&StringLiteral_10420);
    sub_CB6B1C(&StringLiteral_9366);
    sub_CB6B1C(&StringLiteral_6938);
    sub_CB6B1C(&StringLiteral_8763);
    sub_CB6B1C(&StringLiteral_10483);
    sub_CB6B1C(&StringLiteral_9144);
    sub_CB6B1C(&StringLiteral_8785);
    sub_CB6B1C(&StringLiteral_13497);
    sub_CB6B1C(&StringLiteral_8782);
    sub_CB6B1C(&StringLiteral_10482);
    sub_CB6B1C(&StringLiteral_10308);
    sub_CB6B1C(&StringLiteral_9143);
    sub_CB6B1C(&StringLiteral_10123);
    sub_CB6B1C(&StringLiteral_8295);
    sub_CB6B1C(&StringLiteral_10132);
    sub_CB6B1C(&StringLiteral_10485);
    sub_CB6B1C(&StringLiteral_7876);
    sub_CB6B1C(&StringLiteral_9676);
    sub_CB6B1C(&StringLiteral_9939);
    sub_CB6B1C(&StringLiteral_6953);
    sub_CB6B1C(&StringLiteral_10144);
    sub_CB6B1C(&StringLiteral_10243);
    sub_CB6B1C(&StringLiteral_7867);
    sub_CB6B1C(&StringLiteral_7865);
    sub_CB6B1C(&StringLiteral_8755);
    sub_CB6B1C(&StringLiteral_8754);
    sub_CB6B1C(&StringLiteral_10145);
    sub_CB6B1C(&StringLiteral_7878);
    sub_CB6B1C(&StringLiteral_9532);
    sub_CB6B1C(&StringLiteral_8634);
    sub_CB6B1C(&StringLiteral_10478);
    sub_CB6B1C(&StringLiteral_8784);
    sub_CB6B1C(&StringLiteral_7535);
    sub_CB6B1C(&StringLiteral_8756);
    sub_CB6B1C(&StringLiteral_7640);
    sub_CB6B1C(&StringLiteral_9626);
    sub_CB6B1C(&StringLiteral_12910);
    sub_CB6B1C(&StringLiteral_9522);
    sub_CB6B1C(&StringLiteral_10484);
    sub_CB6B1C(&StringLiteral_8757);
    sub_CB6B1C(&StringLiteral_8294);
    sub_CB6B1C(&StringLiteral_6804);
    sub_CB6B1C(&StringLiteral_10137);
    sub_CB6B1C(&StringLiteral_7023);
    sub_CB6B1C(&StringLiteral_7642);
    sub_CB6B1C(&StringLiteral_6923);
    sub_CB6B1C(&StringLiteral_9528);
    sub_CB6B1C(&StringLiteral_7767);
    sub_CB6B1C(&StringLiteral_9374);
    sub_CB6B1C(&StringLiteral_10472);
    sub_CB6B1C(&StringLiteral_9521);
    sub_CB6B1C(&StringLiteral_10285);
    sub_CB6B1C(&StringLiteral_9232);
    sub_CB6B1C(&StringLiteral_8783);
    sub_CB6B1C(&StringLiteral_7856);
    sub_CB6B1C(&StringLiteral_10129);
    sub_CB6B1C(&StringLiteral_6802);
    sub_CB6B1C(&StringLiteral_9530);
    sub_CB6B1C(&StringLiteral_7871);
    sub_CB6B1C(&StringLiteral_15000);
    sub_CB6B1C(&StringLiteral_9439);
    sub_CB6B1C(&StringLiteral_10479);
    sub_CB6B1C(&StringLiteral_10140);
    sub_CB6B1C(&StringLiteral_6907);
    sub_CB6B1C(&StringLiteral_7579);
    sub_CB6B1C(&StringLiteral_9526);
    sub_CB6B1C(&StringLiteral_10480);
    sub_CB6B1C(&StringLiteral_10006);
    sub_CB6B1C(&StringLiteral_6851);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_10143);
    sub_CB6B1C(&StringLiteral_7123);
    sub_CB6B1C(&StringLiteral_8150);
    sub_CB6B1C(&StringLiteral_6921);
    sub_CB6B1C(&StringLiteral_9230);
    sub_CB6B1C(&StringLiteral_9607);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_7875);
    sub_CB6B1C(&StringLiteral_9524);
    sub_CB6B1C(&StringLiteral_10309);
    sub_CB6B1C(&StringLiteral_6578);
    sub_CB6B1C(&StringLiteral_9372);
    sub_CB6B1C(&StringLiteral_10656);
    sub_CB6B1C(&StringLiteral_9231);
    sub_CB6B1C(&StringLiteral_10133);
    sub_CB6B1C(&StringLiteral_12495);
    sub_CB6B1C(&StringLiteral_9525);
    sub_CB6B1C(&StringLiteral_13481);
    sub_CB6B1C(&StringLiteral_10136);
    sub_CB6B1C(&StringLiteral_8848);
    sub_CB6B1C(&StringLiteral_12532);
    sub_CB6B1C(&StringLiteral_7601);
    sub_CB6B1C(&StringLiteral_8727);
    sub_CB6B1C(&StringLiteral_7279);
    sub_CB6B1C(&StringLiteral_10050);
    sub_CB6B1C(&StringLiteral_9241);
    sub_CB6B1C(&StringLiteral_8759);
    sub_CB6B1C(&StringLiteral_9392);
    sub_CB6B1C(&StringLiteral_6679);
    sub_CB6B1C(&StringLiteral_10324);
    sub_CB6B1C(&StringLiteral_6849);
    sub_CB6B1C(&StringLiteral_10415);
    sub_CB6B1C(&StringLiteral_9233);
    sub_CB6B1C(&StringLiteral_6850);
    sub_CB6B1C(&StringLiteral_7864);
    byte_2076FD7 = 1;
  }
  LODWORD(methoda.invoker_method) = 0;
  methoda.virtualMethodPointer = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass150_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass150_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass150_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_785;
  v7->fields.c = c;
  p_c = &v7->fields.c;
  sub_CB6AC8(&v7->fields, c);
  if ( v7->fields.c == nullptr )
    goto LABEL_785;
  v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                      v7->fields.c->fields.kind,
                                      (System_String_o *)StringLiteral_7640,
                                      nullptr);
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    if ( p == nullptr )
      goto LABEL_785;
    bag = p->fields.bag;
    if ( bag == nullptr )
      goto LABEL_785;
    items = (System_Collections_Generic_IEnumerable_TSource__o *)bag->fields.items;
    v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v12,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass150_0.<Dispatch>b__0()`,
      0);
    v8 = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                        items,
                                        v12,
                                        (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Stack>());
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
      v13 = &StringLiteral_7183;
      v14 = &StringLiteral_12399;
LABEL_738:
      v156 = (System_String_o *)*v13;
      v157 = (System_String_o *)*v14;
      return Cordon.Domain.Result$$Fail(v156, v157, nullptr);
    }
  }
  if ( *p_c == nullptr )
    goto LABEL_785;
  v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                      (*p_c)->fields.kind,
                                      (System_String_o *)StringLiteral_7123,
                                      nullptr);
  v15 = *p_c;
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    if ( v15 == nullptr )
      goto LABEL_785;
    v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                        v15->fields.kind,
                                        (System_String_o *)StringLiteral_7228,
                                        nullptr);
    v15 = *p_c;
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
      if ( v15 == nullptr )
        goto LABEL_785;
      v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                          v15->fields.kind,
                                          (System_String_o *)StringLiteral_10324,
                                          nullptr);
      v15 = *p_c;
      if ( ((unsigned __int8)v8 & 1) != 0 )
      {
        if ( v15 == nullptr )
          goto LABEL_785;
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            v15->fields.kind,
                                            (System_String_o *)StringLiteral_8848,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
        {
          if ( *p_c == nullptr )
            goto LABEL_785;
          x = (*p_c)->fields.x;
          v8 = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
          *(float *)&v17 = fabsf(x);
          if ( *(float *)&v17 <= 0.01f )
          {
            if ( *p_c == nullptr )
              goto LABEL_785;
            v8 = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
            z = (*p_c)->fields.z;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v17);
            if ( fabsf(z) <= 0.01f )
            {
              v15 = *p_c;
              if ( *p_c == nullptr )
                goto LABEL_785;
              if ( !v15->fields.jump && !v15->fields.aim && !v15->fields.crouch )
                goto LABEL_32;
            }
          }
        }
        Cordon.Domain.GameWorld$$CancelCampPose(this, p, v16);
        v15 = *p_c;
      }
    }
  }
  if ( v15 == nullptr )
    goto LABEL_785;
LABEL_32:
  kind = v15->fields.kind;
  v21 = `<PrivateImplementationDetails>$$ComputeStringHash_17723480`(kind, nullptr);
  if ( v21 <= 0x715FB338 )
  {
    if ( v21 <= 0x3A52F61A )
    {
      if ( v21 <= 0x20CCC7E8 )
      {
        if ( v21 <= 0x1154A1A8 )
        {
          if ( v21 <= 0x7A0240C )
          {
            if ( v21 <= 0x1B050C6 )
            {
              if ( v21 != 16583218 )
              {
                if ( v21 == 28332230
                  && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10415, nullptr) )
                {
                  return Cordon.Domain.GameWorld$$SetWarehouseAccess(this, p, *p_c, v22);
                }
                goto LABEL_737;
              }
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_8762,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$ReceiveMerchantCargo(this, p, (*p_c)->fields.target, v109);
                goto LABEL_785;
              }
LABEL_737:
              v13 = &StringLiteral_10281;
              v14 = &StringLiteral_12994;
              goto LABEL_738;
            }
            switch ( v21 )
            {
              case 0x228DA4Bu:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_7862,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) == 0 )
                  goto LABEL_737;
                if ( p == nullptr )
                  goto LABEL_785;
                if ( System.String$$op_Inequality(p->fields.ladderId, (System_String_o *)StringLiteral_1, nullptr) )
                {
LABEL_658:
                  v13 = &StringLiteral_8544;
                  v14 = &StringLiteral_15000;
                  goto LABEL_738;
                }
                v174 = *p_c;
                v172 = this;
                v173 = p;
                goto LABEL_763;
              case 0x7413653u:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_9527,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) == 0 )
                  goto LABEL_737;
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$CancelSelection(this, p, (*p_c)->fields.target, v168);
                goto LABEL_785;
              case 0x7A0240Cu:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_6924,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                {
                  if ( *p_c != nullptr )
                    return Cordon.Domain.GameWorld$$BankRespond(
                             this,
                             p,
                             (*p_c)->fields.target,
                             (*p_c)->fields.option,
                             v66);
                  goto LABEL_785;
                }
                goto LABEL_737;
              default:
                goto LABEL_737;
            }
          }
          if ( v21 <= 0xF335A25 )
          {
            if ( v21 == 215834284 )
            {
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_8783,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$CancelMilitaryOrder(this, p, (*p_c)->fields.target, v131);
            }
            else
            {
              if ( v21 != 255023653 )
                goto LABEL_737;
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_9430,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c == nullptr )
                goto LABEL_785;
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  (*p_c)->fields.option,
                                                  (System_String_o *)StringLiteral_6577,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
              {
                if ( *p_c == nullptr )
                  goto LABEL_785;
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    (*p_c)->fields.option,
                                                    (System_String_o *)StringLiteral_9366,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) == 0 )
                {
                  v156 = (System_String_o *)StringLiteral_9057;
                  v157 = (System_String_o *)StringLiteral_11447;
                  return Cordon.Domain.Result$$Fail(v156, v157, nullptr);
                }
              }
              v39 = *p_c;
              if ( *p_c != nullptr )
              {
                target = v39->fields.target;
                v41 = System.String$$op_Equality(v39->fields.option, (System_String_o *)StringLiteral_6577, nullptr);
                return Cordon.Domain.GameWorld$$Respond(this, p, target, v41, v42);
              }
            }
            goto LABEL_785;
          }
          switch ( v21 )
          {
            case 0xFA5E923u:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_6923,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c == nullptr )
                goto LABEL_785;
              count = (*p_c)->fields.count;
              v98 = this;
              v99 = p;
              v100 = true;
              return Cordon.Domain.GameWorld$$BankTransfer(v98, v99, count, v100, v96);
            case 0x10EB35ADu:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8787, nullptr) )
                return Cordon.Domain.GameWorld$$IssueMilitaryOrder(this, p, *p_c, v189);
              goto LABEL_737;
            case 0x1154A1A8u:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7875,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              v89 = *p_c;
              if ( *p_c == nullptr )
                goto LABEL_785;
              v80 = v89->fields.target;
              option = v89->fields.option;
              v78 = this;
              v79 = p;
              v81 = false;
              return Cordon.Domain.GameWorld$$RespondRecruitment(v78, v79, v80, option, v81, v77);
            default:
              goto LABEL_737;
          }
        }
        if ( v21 <= 0x14305FCF )
        {
          if ( v21 > 0x121257C0 )
          {
            switch ( v21 )
            {
              case 0x12D03066u:
                if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10159, nullptr) )
                  return Cordon.Domain.GameWorld$$TransferPlayerMoney(this, p, *p_c, v226);
                goto LABEL_737;
              case 0x13886493u:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_7767,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) == 0 )
                  goto LABEL_737;
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$Equip(this, p, (*p_c)->fields.item, v179);
                break;
              case 0x14305FCFu:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_10145,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                {
                  if ( *p_c != nullptr )
                    return Cordon.Domain.GameWorld$$FinishTradeResearch(this, p, (*p_c)->fields.target, v76);
                  goto LABEL_785;
                }
                goto LABEL_737;
              default:
                goto LABEL_737;
            }
          }
          else
          {
            if ( v21 != 299342687 )
            {
              if ( v21 == 303192000 )
              {
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_8757,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                {
                  if ( *p_c != nullptr )
                    return Cordon.Domain.GameWorld$$CancelMerchantSale(this, p, (*p_c)->fields.target, v31);
                  goto LABEL_785;
                }
              }
              goto LABEL_737;
            }
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9241,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$SetProfileAvatar(v8, p, (*p_c)->fields.item, v119);
          }
          goto LABEL_785;
        }
        if ( v21 > 0x1C454D9A )
        {
          switch ( v21 )
          {
            case 0x1CC5865Cu:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6935, nullptr) )
                return Cordon.Domain.GameWorld$$OperateBaseDoor(this, p, *p_c, v244);
              goto LABEL_737;
            case 0x1EDB0B7Du:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8758, nullptr) )
                return Cordon.Domain.GameWorld$$ExportArtifact(this, p, *p_c, v200);
              goto LABEL_737;
            case 0x20CCC7E8u:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_9230,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$CancelProduction(this, p, (*p_c)->fields.target, v101);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        if ( v21 == 373632112 )
        {
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6850, nullptr) )
            return Cordon.Domain.GameWorld$$AuctionBrowse(this, p, v211);
          goto LABEL_737;
        }
        if ( v21 != 407568404 )
        {
          if ( v21 == 474303898 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9529, nullptr) )
            return Cordon.Domain.GameWorld$$RequestSelection(this, p, *p_c, v56);
          goto LABEL_737;
        }
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            kind,
                                            (System_String_o *)StringLiteral_8848,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        if ( *p_c != nullptr )
        {
          v155.n64_u64[0] = *(unsigned __int64 *)&(*p_c)->fields.x;
          v8 = (Cordon_Domain_GameWorld_o *)System.Math_TypeInfo;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v151);
          if ( sqrtf(vaddv_f32(vmul_f32(v155, v155))) > 1.001f )
          {
            v156 = (System_String_o *)StringLiteral_8848;
            v157 = (System_String_o *)StringLiteral_12910;
            return Cordon.Domain.Result$$Fail(v156, v157, nullptr);
          }
          if ( *p_c != nullptr )
          {
            Cordon.Domain.ShotVector$$.ctor(
              *(Cordon_Domain_ShotVector_o *)&(*p_c)->fields.aimX,
              v152,
              v153,
              v154,
              (const MethodInfo *)&methoda.virtualMethodPointer);
            v8 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ShotVector$$get_Finite(
                                                v279,
                                                (const MethodInfo *)&methoda.virtualMethodPointer);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              v280.fields.x = Cordon.Domain.ShotVector$$get_Length(
                                v280,
                                (const MethodInfo *)&methoda.virtualMethodPointer);
              v280.fields.y = 0.99f;
              if ( v280.fields.x > 0.99f
                && Cordon.Domain.ShotVector$$get_Length(v280, (const MethodInfo *)&methoda.virtualMethodPointer) < 1.01f )
              {
                v260 = *p_c;
                if ( *p_c == nullptr || p == nullptr )
                  goto LABEL_785;
                *(_QWORD *)&p->fields.lookX = *(_QWORD *)&v260->fields.aimX;
                p->fields.lookZ = v260->fields.aimZ;
              }
            }
            v261 = *p_c;
            if ( *p_c == nullptr )
              goto LABEL_785;
            aim = v261->fields.aim;
            if ( aim )
            {
              if ( p == nullptr )
                goto LABEL_785;
              if ( !p->fields.aiming )
              {
                State = this->fields.State;
                if ( State == nullptr )
                  goto LABEL_785;
                p->fields.aimStartedAt = State->fields.time;
              }
            }
            else if ( p == nullptr )
            {
              goto LABEL_785;
            }
            v278 = *(Cordon_Domain_Point_o *)&v261->fields.x;
            p->fields.aiming = aim;
            methoda.methodPointer = nullptr;
            Cordon.Domain.Point$$.ctor(v278, v280.fields.z, v257, &methoda);
            p->fields.move = (Cordon_Domain_Point_o)methoda.methodPointer;
            v264 = *p_c;
            if ( *p_c != nullptr )
            {
              crouch = v264->fields.crouch;
              run = v264->fields.run;
              p->fields.crouched = crouch;
              v267 = crouch || !run;
              v268 = this->fields.State;
              v269 = !v267;
              p->fields.running = v269;
              if ( v268 != nullptr )
              {
                p->fields.lastMoveAt = v268->fields.time;
                if ( !crouch && v264->fields.jump && p->fields.jumpRemaining <= 0.0 )
                {
                  PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne;
                  if ( PreviewPlayerAirborne == nullptr
                    || (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
                          PreviewPlayerAirborne->fields.method_code,
                          p,
                          PreviewPlayerAirborne->fields.method)
                      & 1) == 0 )
                  {
                    v271 = Cordon.Domain.Inventory$$Weight(p->fields.bag, this->fields.Catalog, nullptr);
                    v273 = Cordon.Domain.GameWorld$$SprintLimit(this, p, v272);
                    v274 = Cordon.Domain.StaminaRules$$JumpCost(v271, v273, nullptr);
                    stamina = p->fields.stamina;
                    if ( stamina >= v274 )
                    {
                      p->fields.jumpRemaining = 0.7f;
                      p->fields.stamina = stamina - v274;
                    }
                  }
                }
                return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_1, nullptr);
              }
            }
          }
        }
LABEL_785:
        sub_CB6D80(v8);
      }
      if ( v21 <= 0x2A243874 )
      {
        switch ( v21 )
        {
          case 0x21B4C28Fu:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9393, nullptr) )
              return Cordon.Domain.GameWorld$$PremiumRepairAll(this, p, *p_c, v113);
            goto LABEL_737;
          case 0x2370AC7Cu:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9231,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$CollectProduction(this, p, (*p_c)->fields.target, v27);
              goto LABEL_785;
            }
            goto LABEL_737;
          case 0x23792F8Fu:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10136,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$AcceptTradeOrderCourier(this, p, (*p_c)->fields.target, v222);
            break;
          case 0x23E03ACDu:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10137,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$CancelTradeOrder(this, p, (*p_c)->fields.target, v175);
            break;
          case 0x25402399u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7601,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$Propose(this, p, (*p_c)->fields.target, (*p_c)->fields.option, v70);
              goto LABEL_785;
            }
            goto LABEL_737;
          case 0x25BA7302u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6804,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            v135 = *p_c;
            if ( *p_c != nullptr )
            {
              v136 = v135->fields.target;
              item = v135->fields.item;
              v138 = System.String$$op_Equality(v135->fields.option, (System_String_o *)StringLiteral_7326, nullptr);
              return Cordon.Domain.GameWorld$$RechargeArtifact(this, p, v136, item, v138, v139);
            }
            break;
          case 0x273A38B8u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6908,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$InspectBanditStash(this, p, (*p_c)->fields.target, v46);
              goto LABEL_785;
            }
            goto LABEL_737;
          case 0x27EEA188u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7866,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$DonateFaction(this, p, (*p_c)->fields.count, v240);
            break;
          case 0x29520BB4u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9392,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$Repair(this, p, (*p_c)->fields.target, (*p_c)->fields.item, v196);
            break;
          case 0x2A243874u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7876,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$UpgradeFactionSpecialization(
                         this,
                         p,
                         (*p_c)->fields.target,
                         (*p_c)->fields.item,
                         v93);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
        goto LABEL_785;
      }
      if ( v21 > 0x2DBDFB21 )
      {
        if ( v21 <= 0x30802524 )
        {
          if ( v21 == 776018606 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10292, nullptr) )
              return Cordon.Domain.GameWorld$$Unstuck(this, p, *p_c, v215);
          }
          else if ( v21 == 781427666 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9525, nullptr) )
              return Cordon.Domain.GameWorld$$ScienceStartExpedition(this, p, v164);
          }
          else if ( v21 == 813704484
                 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10144, nullptr) )
          {
            return Cordon.Domain.GameWorld$$CreateTradeResearch(this, p, *p_c, v60);
          }
          goto LABEL_737;
        }
        switch ( v21 )
        {
          case 0x315FB08Du:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9531, nullptr) )
              return Cordon.Domain.GameWorld$$ScienceTurnIn(this, p, v247);
            goto LABEL_737;
          case 0x3415239Au:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7864,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( p == nullptr )
              goto LABEL_785;
            if ( System.String$$op_Inequality(p->fields.ladderId, (System_String_o *)StringLiteral_1, nullptr) )
              goto LABEL_658;
            v203 = System.String$$op_Equality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr);
            v174 = nullptr;
            if ( v203 )
              v174 = *p_c;
            v172 = this;
            v173 = p;
            v204 = true;
            return Cordon.Domain.GameWorld$$PlaceFactionBase(v172, v173, v174, v204, v171);
          case 0x3A52F61Au:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10243,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$UnequipWeapon(v8, p, (*p_c)->fields.item, v105);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      if ( v21 <= 0x2B6A58D2 )
      {
        if ( v21 != 711166867 )
        {
          if ( v21 == 728389842 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10285, nullptr) )
            return Cordon.Domain.GameWorld$$Unload(this, p, v35);
          goto LABEL_737;
        }
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            kind,
                                            (System_String_o *)StringLiteral_10131,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        if ( *p_c != nullptr )
          return Cordon.Domain.GameWorld$$TradeBrowse(this, p, (*p_c)->fields.target, v123);
        goto LABEL_785;
      }
      switch ( v21 )
      {
        case 0x2B972575u:
          if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10132, nullptr) )
            goto LABEL_737;
          v126 = *p_c;
          v127 = this;
          v128 = p;
          v129 = false;
          return Cordon.Domain.GameWorld$$BuyTradeCounter(v127, v128, v126, v129, v125);
        case 0x2D5461B9u:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10483, nullptr) )
            return Cordon.Domain.GameWorld$$QuoteDirectWorkshop(this, p, *p_c, v185);
          goto LABEL_737;
        case 0x2DBDFB21u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_6578,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$AcceptQuest(this, p, (*p_c)->fields.target, nullptr, v85);
            goto LABEL_785;
          }
          goto LABEL_737;
        default:
          goto LABEL_737;
      }
    }
    if ( v21 <= 0x5791C4F4 )
    {
      if ( v21 <= 0x4BF39659 )
      {
        if ( v21 <= 0x415E92FB )
        {
          if ( v21 > 0x3F97176E )
          {
            switch ( v21 )
            {
              case 0x3FE8DA3Eu:
                if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8295, nullptr) )
                  return Cordon.Domain.GameWorld$$PublishIntel(this, p, *p_c, v220);
                goto LABEL_737;
              case 0x40801266u:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_10129,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) == 0 )
                  goto LABEL_737;
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$AcceptTradeStockSale(
                           this,
                           p,
                           (*p_c)->fields.target,
                           (*p_c)->fields.option,
                           v170);
                break;
              case 0x415E92FBu:
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_8784,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                {
                  if ( *p_c != nullptr )
                    return Cordon.Domain.GameWorld$$RequestMilitaryCheck(this, p, (*p_c)->fields.target, v68);
                  goto LABEL_785;
                }
                goto LABEL_737;
              default:
                goto LABEL_737;
            }
          }
          else
          {
            if ( v21 != 1048957517 )
            {
              if ( v21 == 1066866542
                && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10482, nullptr) )
              {
                return Cordon.Domain.GameWorld$$BuyWorkshopParts(this, p, *p_c, v25);
              }
              goto LABEL_737;
            }
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9939,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$SwitchWeapon(this, p, (*p_c)->fields.option, v111);
          }
          goto LABEL_785;
        }
        if ( v21 > 0x48E3583F )
        {
          switch ( v21 )
          {
            case 0x49F34A1Du:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6849, nullptr) )
                return Cordon.Domain.GameWorld$$AuctionBid(this, p, *p_c, v238);
              goto LABEL_737;
            case 0x4AD72E15u:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7279,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$GiveFlash(this, p, (*p_c)->fields.item, (*p_c)->fields.target, v191);
              goto LABEL_785;
            case 0x4BF39659u:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_6921,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$BankApply(this, p, (*p_c)->fields.target, v91);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        if ( v21 != 1099574871 )
        {
          if ( v21 == 1222858815 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9232, nullptr) )
            return Cordon.Domain.GameWorld$$DeliverProduction(this, p, *p_c, v44);
          goto LABEL_737;
        }
        v133 = &StringLiteral_8447;
LABEL_691:
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(kind, (System_String_o *)*v133, nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        if ( *p_c != nullptr )
          return Cordon.Domain.GameWorld$$JoinFaction(this, p, (*p_c)->fields.target, v234);
        goto LABEL_785;
      }
      if ( v21 <= 0x51341C61 )
      {
        if ( v21 <= 0x4CDEECCA )
        {
          if ( v21 != 1275790734 )
          {
            if ( v21 == 1289678026 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10481, nullptr) )
              return Cordon.Domain.GameWorld$$OfferWorkshop(this, p, *p_c, v33);
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_6852,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$AuctionClaim(this, p, (*p_c)->fields.target, v121);
          goto LABEL_785;
        }
        if ( v21 != 1317225132 )
        {
          if ( v21 != 1332684319 )
          {
            if ( v21 == 1362369633 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9144, nullptr) )
              return Cordon.Domain.GameWorld$$TransferPersonalStash(this, p, *p_c, v83);
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_10308,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$Upgrade(this, p, (*p_c)->fields.target, v181);
          goto LABEL_785;
        }
        if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8759, nullptr) )
          goto LABEL_737;
        v229 = *p_c;
        v230 = this;
        v231 = p;
        v232 = true;
        return Cordon.Domain.GameWorld$$OfferMerchantJob(v230, v231, v229, v232, v228);
      }
      if ( v21 <= 0x531D9393 )
      {
        if ( v21 == 1375427684 )
        {
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7854, nullptr) )
            return Cordon.Domain.GameWorld$$StartFacilityBatch(this, p, *p_c, v213);
          goto LABEL_737;
        }
        if ( v21 != 1386357382 )
        {
          if ( v21 == 1394447251 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6781, nullptr) )
            return Cordon.Domain.GameWorld$$ResetArmorModifications(this, p, *p_c, v58);
          goto LABEL_737;
        }
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            kind,
                                            (System_String_o *)StringLiteral_7877,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        v159 = *p_c;
        if ( *p_c != nullptr )
        {
          v160 = v159->fields.item;
          v161 = v159->fields.count;
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              v159->fields.option,
                                              (System_String_o *)StringLiteral_10006,
                                              nullptr);
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$FactionWarehouse(
                     this,
                     p,
                     v160,
                     v161,
                     (unsigned __int8)v8 & 1,
                     (*p_c)->fields.target,
                     v162);
        }
        goto LABEL_785;
      }
      switch ( v21 )
      {
        case 0x53AC4E2Eu:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_10480,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$CollectWorkshop(this, p, (*p_c)->fields.target, v245);
          goto LABEL_785;
        case 0x571C6290u:
          v54 = &StringLiteral_7254;
LABEL_609:
          if ( System.String$$op_Equality(kind, (System_String_o *)*v54, nullptr) )
          {
            v13 = &StringLiteral_6868;
            v14 = &StringLiteral_12495;
            goto LABEL_738;
          }
          goto LABEL_737;
        case 0x5791C4F4u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_10324,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$UseWithSocialPresentation(this, p, (*p_c)->fields.item, v103);
            goto LABEL_785;
          }
          goto LABEL_737;
        default:
          goto LABEL_737;
      }
    }
    if ( v21 > 0x64DB531D )
    {
      if ( v21 > 0x6A6B8C7B )
      {
        if ( v21 > 0x6DF8043F )
        {
          if ( v21 == 1854534901 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10484, nullptr) )
              return Cordon.Domain.GameWorld$$RequestWorkshop(this, p, *p_c, v249);
            goto LABEL_737;
          }
          if ( v21 != 1890381167 )
          {
            if ( v21 == 1902097208 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10420, nullptr) )
              return Cordon.Domain.GameWorld$$IssueWarehouseRequest(this, p, *p_c, v107);
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7582,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$HoldDetector(this, p, (*p_c)->fields.option, v206);
        }
        else
        {
          if ( v21 == 1797599639 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9233, nullptr) )
              return Cordon.Domain.GameWorld$$RequestProduction(this, p, *p_c, v217);
            goto LABEL_737;
          }
          if ( v21 != 1801018562 )
          {
            if ( v21 == 1844970559 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10050, nullptr) )
              return Cordon.Domain.GameWorld$$TesterRespawn(this, p, *p_c, v64);
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9234,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$StartProduction(this, p, (*p_c)->fields.target, v166);
        }
        goto LABEL_785;
      }
      switch ( v21 )
      {
        case 0x65D5776Bu:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7096,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c == nullptr )
            goto LABEL_785;
          v8 = (Cordon_Domain_GameWorld_o *)(*p_c)->fields.target;
          if ( v8 == nullptr )
            goto LABEL_785;
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$StartsWith_26007228(
                                              (System_String_o *)v8,
                                              (System_String_o *)StringLiteral_10123,
                                              4,
                                              nullptr);
          v126 = *p_c;
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            v127 = this;
            v128 = p;
            v129 = true;
            return Cordon.Domain.GameWorld$$BuyTradeCounter(v127, v128, v126, v129, v125);
          }
          if ( v126 == nullptr )
            goto LABEL_785;
          v145 = v126->fields.item;
          v142 = this;
          v147 = v126->fields.option;
          text = v126->fields.text;
          v143 = p;
          v146 = v126->fields.count;
          v148 = true;
          v144 = v126->fields.target;
          break;
        case 0x666BCB44u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_10478,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$AcceptWorkshop(this, p, (*p_c)->fields.target, v37);
            goto LABEL_785;
          }
          goto LABEL_737;
        case 0x67CA1A16u:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10485, nullptr) )
            return Cordon.Domain.GameWorld$$TrainWorkshop(this, p, v235);
          goto LABEL_737;
        case 0x67F68952u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_10141,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$ReadyTradeOrder(this, p, (*p_c)->fields.target, v187);
          goto LABEL_785;
        case 0x6A6B8C7Bu:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8992,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$TransferNoviceSenior(this, p, (*p_c)->fields.target, v87);
            goto LABEL_785;
          }
          goto LABEL_737;
        default:
          goto LABEL_737;
      }
    }
    else
    {
      switch ( v21 )
      {
        case 0x598060D5u:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10419, nullptr) )
            return Cordon.Domain.GameWorld$$CreateWarehouseRequest(this, p, *p_c, v115);
          goto LABEL_737;
        case 0x5A00B1E2u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8756,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$CancelMerchantJob(this, p, (*p_c)->fields.target, v29);
            goto LABEL_785;
          }
          goto LABEL_737;
        case 0x5A788CCCu:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6907, nullptr) )
            return Cordon.Domain.GameWorld$$AcceptBanditStash(this, p, v224);
          goto LABEL_737;
        case 0x5A94C7A0u:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9374, nullptr) )
            return Cordon.Domain.GameWorld$$BeginReload(this, p, *p_c, v177);
          goto LABEL_737;
        case 0x5BBDA097u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7908,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$ClaimFinanceCash(this, p, (*p_c)->fields.count, v72);
            goto LABEL_785;
          }
          goto LABEL_737;
        case 0x5C1DE9DDu:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8296,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$WithdrawIntel(this, p, (*p_c)->fields.target, v209);
          goto LABEL_785;
        case 0x5E5B9905u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9607,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          v141 = *p_c;
          if ( *p_c == nullptr )
            goto LABEL_785;
          v142 = this;
          v143 = p;
          v144 = v141->fields.target;
          v145 = v141->fields.item;
          v146 = v141->fields.count;
          v147 = v141->fields.option;
          v148 = false;
          text = (System_String_o *)StringLiteral_1;
          break;
        case 0x5E7ED051u:
          v54 = &StringLiteral_10158;
          goto LABEL_609;
        case 0x61199B91u:
          if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7874, nullptr) )
            return Cordon.Domain.GameWorld$$ClaimFactionAward(this, p, *p_c, v242);
          goto LABEL_737;
        case 0x633483B4u:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9532,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$ScienceWrite(
                     this,
                     p,
                     (*p_c)->fields.item,
                     (*p_c)->fields.count,
                     (*p_c)->fields.text,
                     v198);
          goto LABEL_785;
        case 0x64DB531Du:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7855,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$RepairFacility(this, p, (*p_c)->fields.target, (*p_c)->fields.count, v95);
            goto LABEL_785;
          }
          goto LABEL_737;
        default:
          goto LABEL_737;
      }
    }
    return Cordon.Domain.GameWorld$$Trade(v142, v143, v144, v145, v146, v148, v147, text, v276);
  }
  if ( v21 > 0xA64D5CAD )
  {
    if ( v21 > 0xE0120CA6 )
    {
      if ( v21 > 0xF034C9BD )
      {
        if ( v21 > 0xFA705070 )
        {
          if ( v21 > 0xFC734DB8 )
          {
            if ( v21 == -55145289 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10309, nullptr) )
              {
                v13 = &StringLiteral_10472;
                v14 = &StringLiteral_15426;
                goto LABEL_738;
              }
            }
            else if ( v21 == -24767536 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7642, nullptr) )
                return Cordon.Domain.GameWorld$$DropEquipped(this, p, v207);
            }
            else if ( v21 == -22130614
                   && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9528, nullptr) )
            {
              return Cordon.Domain.GameWorld$$FinishSelection(this, p, *p_c, v108);
            }
            goto LABEL_737;
          }
          switch ( v21 )
          {
            case 0xFA75E0B3:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7281,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$WriteFlash(this, p, (*p_c)->fields.item, (*p_c)->fields.option, v218);
              break;
            case 0xFAF449D4:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7857,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$UpgradeFacility(
                         this,
                         p,
                         (*p_c)->fields.target,
                         (*p_c)->fields.count,
                         v167);
              break;
            case 0xFC734DB8:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7280,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$ReadFlash(this, p, (*p_c)->fields.item, v65);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        else
        {
          if ( v21 <= 0xF2B4ADE0 )
          {
            if ( v21 == -242717899 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8294, nullptr) )
                return Cordon.Domain.GameWorld$$BuyIntel(this, p, *p_c, v130);
            }
            else if ( v21 == -223040032
                   && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10130, nullptr) )
            {
              return Cordon.Domain.GameWorld$$ChangeTradeBlacklist(this, p, *p_c, v38);
            }
            goto LABEL_737;
          }
          switch ( v21 )
          {
            case 0xF3ECA9A3:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_9143,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$PackPersonalStash(this, p, (*p_c)->fields.target, v236);
              break;
            case 0xFA591666:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_7868,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
                goto LABEL_737;
              if ( p != nullptr && *p_c != nullptr )
                return Cordon.Domain.GameWorld$$Recruit(this, p, p->fields.faction, (*p_c)->fields.target, true, v188);
              break;
            case 0xFA705070:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_9526,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$ScienceScan(this, p, (*p_c)->fields.target, v88);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        goto LABEL_785;
      }
      if ( v21 > 0xE9F2B3B8 )
      {
        if ( v21 <= 0xED7CDD8C )
        {
          if ( v21 == -335416495 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10146, nullptr) )
              return Cordon.Domain.GameWorld$$TradeStockTransfer(this, p, *p_c, v210);
          }
          else if ( v21 == -328955186 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9629, nullptr) )
              return Cordon.Domain.GameWorld$$PostFactionService(this, p, *p_c, nullptr, v150);
          }
          else if ( v21 == -310583924
                 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9372, nullptr) )
          {
            return Cordon.Domain.GameWorld$$Reload(this, p, v55);
          }
          goto LABEL_737;
        }
        switch ( v21 )
        {
          case 0xEE11C37F:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6760,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$SelectAppearance(
                       this,
                       p,
                       (*p_c)->fields.item,
                       (*p_c)->fields.target,
                       v243);
            goto LABEL_785;
          case 0xEF43C0DE:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10142, nullptr) )
              return Cordon.Domain.GameWorld$$PublishTradePrice(this, p, *p_c, v199);
            goto LABEL_737;
          case 0xF034C9BD:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6925,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c == nullptr )
              goto LABEL_785;
            count = (*p_c)->fields.count;
            v98 = this;
            v99 = p;
            v100 = false;
            return Cordon.Domain.GameWorld$$BankTransfer(v98, v99, count, v100, v96);
          default:
            goto LABEL_737;
        }
      }
      switch ( v21 )
      {
        case 0xE1EF4EB7:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8632,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c == nullptr )
            goto LABEL_785;
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              (*p_c)->fields.option,
                                              (System_String_o *)StringLiteral_6679,
                                              nullptr);
          v118 = *p_c;
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( v118 != nullptr )
              return Cordon.Domain.GameWorld$$LootAll(this, p, v118->fields.target, v116);
            goto LABEL_785;
          }
          if ( v118 == nullptr )
            goto LABEL_785;
          return Cordon.Domain.GameWorld$$Loot(
                   this,
                   p,
                   v118->fields.target,
                   v118->fields.item,
                   v118->fields.count,
                   v117);
        case 0xE620068A:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9523,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) != 0 )
          {
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$ScienceCalibrate(this, p, (*p_c)->fields.item, v30);
            goto LABEL_785;
          }
          goto LABEL_737;
        case 0xE7BB3C94:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8788,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$ReportMilitaryOrder(this, p, (*p_c)->fields.target, v225);
          goto LABEL_785;
        case 0xE9D158A3:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9522,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$ScienceBuy(this, p, (*p_c)->fields.item, v178);
          goto LABEL_785;
        case 0xE9F2B3B8:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8150,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c == nullptr )
            goto LABEL_785;
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              (*p_c)->fields.option,
                                              (System_String_o *)StringLiteral_9046,
                                              nullptr);
          if ( p == nullptr )
            goto LABEL_785;
          p->fields.weaponHolstered = (unsigned __int8)v8 & 1;
          if ( ((unsigned __int8)v8 & 1) == 0 )
            p->fields.detectorOn = false;
          p->fields.aiming = false;
          p->fields.reloadUntil = 0.0;
          v73 = StringLiteral_1;
          p->fields.reloadWeapon = (System_String_o *)StringLiteral_1;
          sub_CB6AC8(&p->fields.reloadWeapon, v73);
          weaponHolstered = p->fields.weaponHolstered;
          p->fields.chargeStartedAt = -100.0;
          if ( weaponHolstered )
            v75 = (System_String_o **)&StringLiteral_13497;
          else
            v75 = (System_String_o **)&StringLiteral_13481;
          return Cordon.Domain.Result$$Good(*v75, nullptr);
        default:
          goto LABEL_737;
      }
    }
    else
    {
      if ( v21 <= 0xC9012D02 )
      {
        if ( v21 <= 0xB4159670 )
        {
          if ( v21 <= 0xAA9EE99A )
          {
            if ( v21 != -1448768116 )
            {
              if ( v21 == -1432426086 )
              {
                v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                    kind,
                                                    (System_String_o *)StringLiteral_10143,
                                                    nullptr);
                if ( ((unsigned __int8)v8 & 1) != 0 )
                {
                  if ( *p_c != nullptr )
                    return Cordon.Domain.GameWorld$$CancelTradeResearch(this, p, (*p_c)->fields.target, v26);
                  goto LABEL_785;
                }
              }
              goto LABEL_737;
            }
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7640,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$Drop(this, p, (*p_c)->fields.item, (*p_c)->fields.count, v112);
            goto LABEL_785;
          }
          if ( v21 == -1362409933 )
          {
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10418,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$CancelWarehouseRequest(this, p, (*p_c)->fields.target, v221);
            goto LABEL_785;
          }
          if ( v21 != -1353197175 )
          {
            if ( v21 == -1273653648 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9676, nullptr) )
              return Cordon.Domain.GameWorld$$ShootRay(this, p, *p_c, v69);
            goto LABEL_737;
          }
          if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7863, nullptr) )
            goto LABEL_737;
          v172 = this;
          v173 = p;
          v174 = nullptr;
LABEL_763:
          v204 = false;
          return Cordon.Domain.GameWorld$$PlaceFactionBase(v172, v173, v174, v204, v171);
        }
        if ( v21 <= 0xBEC025BE )
        {
          if ( v21 == -1108146768 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6936, nullptr) )
              return Cordon.Domain.GameWorld$$RemoveBaseDoor(this, p, *p_c, v134);
          }
          else if ( v21 == -1094703682
                 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7871, nullptr) )
          {
            return Cordon.Domain.GameWorld$$LeaveFaction(this, p, v45);
          }
          goto LABEL_737;
        }
        switch ( v21 )
        {
          case 0xC0CA2371:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7223, nullptr) )
              return Cordon.Domain.GameWorld$$BeginCharge(this, p, *p_c, v239);
            goto LABEL_737;
          case 0xC4DA0D0F:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_8785,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c == nullptr )
              goto LABEL_785;
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                (*p_c)->fields.option,
                                                (System_String_o *)StringLiteral_6577,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
            {
              if ( *p_c == nullptr )
                goto LABEL_785;
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  (*p_c)->fields.option,
                                                  (System_String_o *)StringLiteral_7535,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) == 0 )
              {
                v13 = &StringLiteral_9057;
                v14 = &StringLiteral_3598;
                goto LABEL_738;
              }
            }
            v192 = *p_c;
            if ( *p_c != nullptr )
            {
              v193 = v192->fields.target;
              v194 = System.String$$op_Equality(v192->fields.option, (System_String_o *)StringLiteral_6577, nullptr);
              return Cordon.Domain.GameWorld$$RespondMilitaryCheck(this, p, v193, v194, v195);
            }
            goto LABEL_785;
          case 0xC9012D02:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10140,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$IssueTradeOrder(this, p, (*p_c)->fields.target, v92);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      if ( v21 > 0xCEB89436 )
      {
        if ( v21 > 0xD748FD1D )
        {
          switch ( v21 )
          {
            case 0xD849FCF6:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8761, nullptr) )
                return Cordon.Domain.GameWorld$$OfferMerchantSale(this, p, *p_c, v246);
              goto LABEL_737;
            case 0xDC7214C8:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8786, nullptr) )
                return Cordon.Domain.GameWorld$$SetMilitaryCheckpoint(this, p, v202);
              goto LABEL_737;
            case 0xE0120CA6:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_8782,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$AcceptMilitaryOrder(this, p, (*p_c)->fields.target, v104);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        if ( v21 == -826511706 )
        {
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7879,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$OpenFactionWarehouse(this, p, (*p_c)->fields.target, v214);
        }
        else
        {
          if ( v21 != -791228830 )
          {
            if ( v21 == -683082467 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6922, nullptr) )
              return Cordon.Domain.GameWorld$$BankBrowse(this, p, v59);
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_8755,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$AcceptMerchantSale(
                     this,
                     p,
                     (*p_c)->fields.target,
                     (*p_c)->fields.option,
                     (*p_c)->fields.text,
                     v163);
        }
        goto LABEL_785;
      }
      if ( v21 <= 0xC9F4C79B )
      {
        if ( v21 != -910970608 )
        {
          if ( v21 == -906704997 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9521, nullptr) )
            return Cordon.Domain.GameWorld$$ScienceAnalyze(this, p, *p_c, v34);
          goto LABEL_737;
        }
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            kind,
                                            (System_String_o *)StringLiteral_6851,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        if ( *p_c != nullptr )
          return Cordon.Domain.GameWorld$$AuctionCancel(this, p, (*p_c)->fields.target, v122);
        goto LABEL_785;
      }
      if ( v21 == -832893509 )
      {
        if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10139, nullptr) )
          return Cordon.Domain.GameWorld$$CreateTradeOrder(this, p, *p_c, v233);
        goto LABEL_737;
      }
      if ( v21 != -828973754 )
      {
        if ( v21 == -826764234 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6853, nullptr) )
          return Cordon.Domain.GameWorld$$AuctionCreate(this, p, *p_c, v84);
        goto LABEL_737;
      }
      if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7023, nullptr) )
        goto LABEL_737;
      v8 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v182);
      v184 = *p_c;
      if ( ((unsigned __int8)v8 & 1) != 0 )
        return Cordon.Domain.GameWorld$$LaunchBolt(this, p, v184, v183);
      if ( v184 == nullptr )
        goto LABEL_785;
      return Cordon.Domain.GameWorld$$ThrowBolt(this, p, v184->fields.target, v183);
    }
  }
  else
  {
    if ( v21 > 0x8FD6EFFE )
    {
      if ( v21 > 0x9D564B87 )
      {
        if ( v21 <= 0xA1406CC3 )
        {
          if ( v21 <= 0x9DB929A1 )
          {
            if ( v21 == -1650285632 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7856, nullptr) )
                return Cordon.Domain.GameWorld$$RitualEmission(this, p, *p_c, v124);
            }
            else if ( v21 == -1648809567
                   && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10656, nullptr) )
            {
              return Cordon.Domain.GameWorld$$PostZoneContract(this, p, *p_c, v36);
            }
            goto LABEL_737;
          }
          switch ( v21 )
          {
            case 0x9F56CD7D:
              v133 = &StringLiteral_7861;
              goto LABEL_691;
            case 0x9F77283F:
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9428, nullptr) )
                return Cordon.Domain.GameWorld$$Respawn(this, p, v186);
              goto LABEL_737;
            case 0xA1406CC3:
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_6854,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$AuctionRespond(
                           this,
                           p,
                           (*p_c)->fields.target,
                           (*p_c)->fields.option,
                           v86);
                goto LABEL_785;
              }
              goto LABEL_737;
            default:
              goto LABEL_737;
          }
        }
        switch ( v21 )
        {
          case 0xA2282CB4:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7579,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            v216 = *p_c;
            if ( *p_c == nullptr )
              goto LABEL_785;
            v49 = v216->fields.target;
            v50 = v216->fields.option;
            v51 = this;
            v52 = p;
            v53 = false;
            break;
          case 0xA24BF9AB:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7228, nullptr) )
              return Cordon.Domain.GameWorld$$SendChat(this, p, *p_c, v165);
            goto LABEL_737;
          case 0xA3295F98:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6937,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c == nullptr )
              goto LABEL_785;
            v61 = System.String$$op_Equality((*p_c)->fields.item, (System_String_o *)StringLiteral_7625, nullptr);
            v63 = *p_c;
            if ( v61 )
              return Cordon.Domain.GameWorld$$PlaceBaseDoor(this, p, v63, v62);
            else
              return Cordon.Domain.GameWorld$$PlaceBaseFixture(this, p, v63, v62);
          case 0xA506BADE:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10138, nullptr) )
              return Cordon.Domain.GameWorld$$AssignTradeOrderCourier(this, p, *p_c, v248);
            goto LABEL_737;
          case 0xA606BEA6:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9626,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$CancelFactionService(this, p, (*p_c)->fields.target, v205);
            goto LABEL_785;
          case 0xA64D5CAD:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7872,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$AssignFactionPost(
                         this,
                         p,
                         (*p_c)->fields.target,
                         (*p_c)->fields.option,
                         v106);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      else
      {
        if ( v21 <= 0x985DA751 )
        {
          if ( v21 <= 0x927CE4DC )
          {
            if ( v21 == -1846014596 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10135, nullptr) )
                return Cordon.Domain.GameWorld$$BuyFactionSupply(this, p, *p_c, v114);
              goto LABEL_737;
            }
            if ( v21 == -1837308708 )
            {
              v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                  kind,
                                                  (System_String_o *)StringLiteral_8634,
                                                  nullptr);
              if ( ((unsigned __int8)v8 & 1) != 0 )
              {
                if ( *p_c != nullptr )
                  return Cordon.Domain.GameWorld$$LootMerchantCash(
                           this,
                           p,
                           (*p_c)->fields.target,
                           (*p_c)->fields.count,
                           v28);
                goto LABEL_785;
              }
            }
            goto LABEL_737;
          }
          if ( v21 != -1823690628 )
          {
            if ( v21 == -1818290759 )
            {
              if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6938, nullptr) )
                return Cordon.Domain.GameWorld$$RemoveConstruction(this, p, *p_c, v176);
            }
            else if ( v21 == -1738692783
                   && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10133, nullptr) )
            {
              return Cordon.Domain.GameWorld$$TradeDeposit(this, p, *p_c, v71);
            }
            goto LABEL_737;
          }
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7127,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$CancelTreaty(this, p, (*p_c)->fields.target, v223);
          goto LABEL_785;
        }
        switch ( v21 )
        {
          case 0x98F3134A:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9229, nullptr) )
              return Cordon.Domain.GameWorld$$AcceptProduction(this, p, *p_c, v208);
            goto LABEL_737;
          case 0x9C6C0ACE:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10479,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$CancelWorkshop(this, p, (*p_c)->fields.target, v140);
            goto LABEL_785;
          case 0x9CA3695A:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6835,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            v48 = *p_c;
            if ( *p_c == nullptr )
              goto LABEL_785;
            v49 = v48->fields.target;
            v50 = v48->fields.item;
            v51 = this;
            v52 = p;
            v53 = true;
            break;
          case 0x9CF60B3E:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_6802, nullptr) )
              return Cordon.Domain.GameWorld$$ActivateArtifact(this, p, *p_c, v241);
            goto LABEL_737;
          case 0x9D115BD9:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9706, nullptr) )
              return Cordon.Domain.GameWorld$$ResetPersonalTalents(this, p, *p_c, v197);
            goto LABEL_737;
          case 0x9D564B87:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9602,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$SelectAmmo(this, p, (*p_c)->fields.target, (*p_c)->fields.item, v94);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      return Cordon.Domain.GameWorld$$ChangeAddon(v51, v52, v49, v50, v53, v47);
    }
    if ( v21 <= 0x7EAB9823 )
    {
      if ( v21 > 0x7B3C83BD )
      {
        if ( v21 <= 0x7BBFF062 )
        {
          if ( v21 == 2070222467 )
          {
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7867, nullptr) )
              return Cordon.Domain.GameWorld$$ExpandFaction(this, p, v132);
          }
          else if ( v21 == 2076176482
                 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7878, nullptr) )
          {
            return Cordon.Domain.GameWorld$$CloseFactionWarehouse(this, p, v43);
          }
          goto LABEL_737;
        }
        switch ( v21 )
        {
          case 0x7D6CB32Bu:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7126, nullptr) )
              return Cordon.Domain.GameWorld$$CancelQuest(this, p, *p_c, v237);
            goto LABEL_737;
          case 0x7E6F50A8u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10421,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$UpgradeWarehouse(this, p, (*p_c)->fields.count, v190);
            break;
          case 0x7EAB9823u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6798,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$TakeArtifact(this, p, (*p_c)->fields.target, v90);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      else
      {
        switch ( v21 )
        {
          case 0x756D0E30u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_8754,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$AcceptMerchantJob(this, p, (*p_c)->fields.target, v110);
            break;
          case 0x762FDA41u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_7873,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$SetFactionRank(
                         this,
                         p,
                         (*p_c)->fields.target,
                         (*p_c)->fields.count,
                         v24);
              goto LABEL_785;
            }
            goto LABEL_737;
          case 0x77D5CDC7u:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9530,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$StartSelection(this, p, (*p_c)->fields.target, v219);
            break;
          case 0x79CA637Bu:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8727, nullptr) )
              return Cordon.Domain.GameWorld$$Melee(this, p, *p_c, v169);
            goto LABEL_737;
          case 0x7B3C83BDu:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_10188,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$TurnInQuest(this, p, (*p_c)->fields.target, v67);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      goto LABEL_785;
    }
    if ( v21 > 0x882B6A9D )
    {
      if ( v21 <= 0x8A6E22D0 )
      {
        switch ( v21 )
        {
          case 0x88D8117C:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_9625,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) == 0 )
              goto LABEL_737;
            if ( *p_c != nullptr )
              return Cordon.Domain.GameWorld$$AcceptFactionService(this, p, (*p_c)->fields.target, v212);
            goto LABEL_785;
          case 0x896C4EA0:
            if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10157, nullptr) )
              return Cordon.Domain.GameWorld$$TransferAmmo(this, p, *p_c, v158);
            goto LABEL_737;
          case 0x8A6E22D0:
            v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                                kind,
                                                (System_String_o *)StringLiteral_6953,
                                                nullptr);
            if ( ((unsigned __int8)v8 & 1) != 0 )
            {
              if ( *p_c != nullptr )
                return Cordon.Domain.GameWorld$$ChangeBelt(this, p, (*p_c)->fields.item, (*p_c)->fields.option, v57);
              goto LABEL_785;
            }
            goto LABEL_737;
          default:
            goto LABEL_737;
        }
      }
      if ( v21 != -1966381050 )
      {
        if ( v21 != -1901390119 )
        {
          if ( v21 == -1881739266 && System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8763, nullptr) )
            return Cordon.Domain.GameWorld$$BuyMerchantSupply(this, p, *p_c, v102);
          goto LABEL_737;
        }
        v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            kind,
                                            (System_String_o *)StringLiteral_7912,
                                            nullptr);
        if ( ((unsigned __int8)v8 & 1) == 0 )
          goto LABEL_737;
        if ( *p_c != nullptr )
          return Cordon.Domain.GameWorld$$Fire(this, p, (*p_c)->fields.target, v201);
        goto LABEL_785;
      }
      if ( !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_8760, nullptr) )
        goto LABEL_737;
      v229 = *p_c;
      v230 = this;
      v231 = p;
      v232 = false;
      return Cordon.Domain.GameWorld$$OfferMerchantJob(v230, v231, v229, v232, v228);
    }
    if ( v21 > 0x8328F582 )
    {
      switch ( v21 )
      {
        case 0x849A4509:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9524,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$ScienceCraft(this, p, (*p_c)->fields.item, v227);
          goto LABEL_785;
        case 0x86258D86:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_9707,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c != nullptr )
            return Cordon.Domain.GameWorld$$UpgradeSkill(this, p, (*p_c)->fields.item, v180);
          goto LABEL_785;
        case 0x882B6A9D:
          v8 = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                              kind,
                                              (System_String_o *)StringLiteral_7865,
                                              nullptr);
          if ( ((unsigned __int8)v8 & 1) == 0 )
            goto LABEL_737;
          if ( *p_c == nullptr )
            goto LABEL_785;
          v78 = this;
          v79 = p;
          v80 = (*p_c)->fields.target;
          v81 = true;
          option = (System_String_o *)StringLiteral_1;
          return Cordon.Domain.GameWorld$$RespondRecruitment(v78, v79, v80, option, v81, v77);
        default:
          goto LABEL_737;
      }
    }
    if ( v21 == -2135728287 )
    {
      if ( System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7123, nullptr) )
        return Cordon.Domain.GameWorld$$SetCampPose(this, p, *p_c, v120);
      goto LABEL_737;
    }
    if ( v21 != -2094467710 || !System.String$$op_Equality(kind, (System_String_o *)StringLiteral_9840, nullptr) )
      goto LABEL_737;
    v8 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v32);
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
      v13 = &StringLiteral_9439;
      v14 = &StringLiteral_12532;
      goto LABEL_738;
    }
    v250 = *p_c;
    if ( *p_c == nullptr )
      goto LABEL_785;
    v251 = v250->fields.item;
    v252 = v250->fields.count;
    v253 = System.String$$op_Equality(v250->fields.option, (System_String_o *)StringLiteral_10006, nullptr);
    return Cordon.Domain.GameWorld$$Stash(this, p, v251, v252, v253, v254);
  }
}

